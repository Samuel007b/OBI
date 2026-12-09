# OBI 2025 - Fase 3 - Nível 1
# Questão: Diagonal

N = int(input())
predios = list(map(int, input().split()))
sons = [0]
for i in range(len(predios)-1, -1, -1):
    if predios[i]>=1:
        som = 1
        for j in range(i-1, -1, -1):
            if predios[j]>=(i-j+1):
                som+=1
        sons.append(som)
print(max(sons))