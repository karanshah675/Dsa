SIZE_RANK = {"compact": 1, "standard": 2, "large": 3}


def create_parking_lot():
    return [
        {"id": "S1", "zone": "A", "distance": 10, "size": "compact", "ev": False, "occupied": False},
        {"id": "S2", "zone": "A", "distance": 15, "size": "standard", "ev": True, "occupied": False},
        {"id": "S3", "zone": "B", "distance": 25, "size": "standard", "ev": False, "occupied": False},
        {"id": "S4", "zone": "B", "distance": 30, "size": "large", "ev": False, "occupied": False},
        {"id": "S5", "zone": "C", "distance": 45, "size": "large", "ev": True, "occupied": False},
    ]


def calculate_cost(slot, vehicle_size, needs_ev):
    # Reject slot if vehicle is bigger than the slot
    if SIZE_RANK[vehicle_size] > SIZE_RANK[slot["size"]]:
        return None

    cost = float(slot["distance"])

    # Small penalty if putting a compact car in a larger slot (saves big slots for SUVs/vans)
    size_diff = SIZE_RANK[slot["size"]] - SIZE_RANK[vehicle_size]
    cost += size_diff * 4

    # EV preference logic
    if needs_ev and slot["ev"]:
        cost -= 12  # Reward matching EV charger
    elif needs_ev and not slot["ev"]:
        cost += 20  # Penalize slot without charger if EV needs charging

    return cost


def park_vehicle(lot, plate, vehicle_size="standard", needs_ev=False):
    best_slot = None
    best_cost = float("inf")

    for slot in lot:
        if slot["occupied"]:
            continue

        cost = calculate_cost(slot, vehicle_size, needs_ev)
        if cost is not None and cost < best_cost:
            best_cost = cost
            best_slot = slot

    if best_slot is None:
        print(f"[FULL] No suitable slot available for {plate} ({vehicle_size}).")
        return None

    best_slot["occupied"] = True
    best_slot["vehicle"] = plate
    print(
        f"[PARKED] {plate} -> Slot {best_slot['id']} "
        f"(Zone {best_slot['zone']}, {best_slot['distance']}m, score={best_cost:.1f})"
    )
    return best_slot["id"]


def leave_vehicle(lot, plate):
    for slot in lot:
        if slot.get("occupied") and slot.get("vehicle") == plate:
            slot["occupied"] = False
            slot.pop("vehicle", None)
            print(f"[LEFT] {plate} vacated Slot {slot['id']}.")
            return True
    print(f"[NOT FOUND] Vehicle {plate} is not currently parked.")
    return False


def show_status(lot):
    free_count = sum(1 for s in lot if not s["occupied"])
    print(f"\n--- Parking Status ({free_count}/{len(lot)} free) ---")
    for s in lot:
        status = f"Occupied by {s['vehicle']}" if s["occupied"] else "Free"
        ev_tag = " [EV]" if s["ev"] else ""
        print(f"  {s['id']} | {s['size']:8s} | {s['distance']:2d}m{ev_tag:5s} | {status}")
    print()


if __name__ == "__main__":
    parking_lot = create_parking_lot()

    park_vehicle(parking_lot, "GJ03-AB-1101", vehicle_size="compact", needs_ev=False)
    park_vehicle(parking_lot, "GJ03-CD-2202", vehicle_size="standard", needs_ev=True)
    park_vehicle(parking_lot, "GJ03-EF-3303", vehicle_size="large", needs_ev=False)

    show_status(parking_lot)

    leave_vehicle(parking_lot, "GJ03-CD-2202")
    park_vehicle(parking_lot, "GJ03-GH-4404", vehicle_size="standard", needs_ev=True)

    show_status(parking_lot)