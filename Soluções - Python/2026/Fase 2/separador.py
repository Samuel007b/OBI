# OBI 2026 - Fase 2 - Níveis 1, 2 e Sênior
# Questão: Separador de Produtos

N, F = map(int, input().split())
pesos = list(map(int, input().split()))
filas = [[] for _ in range(F)]
somas = [0]*F
for peso in pesos:
    i = somas.index(min(somas))
    filas[i].append(peso)
    somas[i] += peso
for fila in filas:
    print(*fila)