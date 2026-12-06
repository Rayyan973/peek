width, height = 256, 256

with open("gradient_p6.ppm", "wb") as f:
    f.write(f"P6\n{width} {height}\n255\n".encode("ascii"))
    for y in range(height):
        for x in range(width):
            r = int((x / width) * 255)
            g = int((y / height) * 255)
            b = 128
            f.write(bytes([r, g, b]))
