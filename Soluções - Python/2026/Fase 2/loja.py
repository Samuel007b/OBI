# OBI 2026 - Fase 2 - Níveis 2 e Sênior
# Questão: Loja Virtual

def main():
    N, M = map(int, input().split())
    P = []
    for _ in range(N):
        row = list(map(int, input().split()))
        P.append(row)
    right = [[1] * M for _ in range(N)]
    for i in range(N):
        right[i][M-1] = 1
        for j in range(M-2, -1, -1):
            if P[i][j] < P[i][j+1]:
                right[i][j] = right[i][j+1] + 1
            else:
                right[i][j] = 1
    rwb = [[0] * M for _ in range(N)]
    for i in range(N-1):
        for j in range(M):
            r = right[i][j]
            limit = P[i+1][j]
            lo, hi, best = 1, r, 0
            while lo <= hi:
                mid = (lo + hi) // 2
                if P[i][j + mid - 1] < limit:
                    best = mid
                    lo = mid + 1
                else:
                    hi = mid - 1
            rwb[i][j] = best
    ans = 1
    for c in range(M):
        stack = []
        def process(h, w):
            nonlocal ans
            acc_w = 0
            while stack and stack[-1][0] >= h:
                sh, sw = stack.pop()
                acc_w += sw
                if sh > h:
                    ans = max(ans, sh * acc_w)
            acc_w += w
            if h > 0:
                stack.append([h, acc_w])
                ans = max(ans, h * acc_w)
        for i in range(N):
            process(right[i][c], 1)
            process(rwb[i][c], 0)
        process(0, 0)
    print(ans)
main()