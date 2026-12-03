M, H = map(int, input().split(":"))
minute_angle = 6.0 * M
hour_angle = 30 * (H % 12) + 0.5 * M

print(round(hour_angle, 2), round(minute_angle, 2))