def angle_to_coord(angle_deg):
    coord = round((angle_deg - 45) / 9)
    return max(-5, min(5, coord))  # clamp

for ang in [0,10,20,30,40,50,60,70,80,90]:
    print(f"angle={ang:3d} -> coord={angle_to_coord(ang)}")
