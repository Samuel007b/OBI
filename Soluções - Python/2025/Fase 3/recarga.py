# OBI 2025 - Fase 3 - Nível 1
# Questão: Recarga

N, M = map(int, input().split())
rodovias = []
for i in range(M):
    rodovias.append(list(map(int, input().split())))
K = int(input())
recargas = list(map(int, input().split()))

# corrigir