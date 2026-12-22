# OBI 2026 - Fase 2 - Níveis 2 e Sênior
# Questão: Loja Virtual

def checaSub(min_i, max_i, min_j, max_j):
    for i in range(min_i, max_i+1, 1):
        for j in range(min_j, max_j+1, 1):
            if j<max_j and P[i][j]>=P[i][j+1]: return 1
            elif j==max_j and i<max_i and P[i][j]>=P[i+1][min_j]: return 1
    return (max_i-min_i+1)*(max_j-min_j+1)
def maiorSub(a, b):
    for i in range(N):
        for j in range(M):
            if i+a<N and j+b<M:
                num = checaSub(i, i+a, j, j+b)
                if num>1: return num
    return 1
N, M = map(int, input().split())
P = []
for i in range(N):
    p = list(map(int, input().split()))
    P.append(p)
selecoes = []
for i in range(N):
    for j in range(M):
        if i==0 and j==0: continue
        selecoes.append(maiorSub(i, j))
print(max(selecoes))