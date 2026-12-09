# OBI 2025 - Fase 3 - Nível 1
# Questão: Redes de Descanso

N = int(input())
arvores = list(map(int, input().split()))
redes = 0
disp = []
for arvore in arvores:
    if arvore in disp:
        redes += 1
        disp.remove(arvore)
    else:
        disp.append(arvore)
print(redes)