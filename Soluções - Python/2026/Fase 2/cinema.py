# OBI 2026 - Fase 2 - Níveis Júnior, 1, 2 e Sênior
# Questão: Cinema à Distância

N, M, C = map(int, input().split())
clientes = list(map(int, input().split()))
sessoes = list(map(int, input().split()))
filmes = [0]*M
for cliente in clientes:
    for i in range(M):
        if sessoes[i] >= cliente and filmes[i] < C:
            filmes[i] += 1
            break
print(*filmes)