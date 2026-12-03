t = int(input())
for _ in range(t):
    n = int(input())
    xs = []
    ys = []
    for _ in range(n):
        x, y = map(int, input().split())
        xs.append(x)
        ys.append(y)

    if n <= 2:
        print(n)
        continue

    sx = sorted(xs)
    sy = sorted(ys)
    # dua terkecil dan dua terbesar untuk tiap sumbu
    mnx1, mnx2, mxx1, mxx2 = sx[0], sx[1], sx[-1], sx[-2]
    mny1, mny2, mxy1, mxy2 = sy[0], sy[1], sy[-1], sy[-2]

    ans = (mxx1 - mnx1 + 1) * (mxy1 - mny1 + 1)
    for i in range(n):
        x, y = xs[i], ys[i]
        lo = mnx2 if x == mnx1 else mnx1
        hi = mxx2 if x == mxx1 else mxx1
        w = hi - lo + 1
        lo = mny2 if y == mny1 else mny1
        hi = mxy2 if y == mxy1 else mxy1
        h = hi - lo + 1
        area = w * h
        if area == n - 1:
            area = min((w + 1) * h, w * (h + 1))
        ans = min(ans, area)
    print(ans)