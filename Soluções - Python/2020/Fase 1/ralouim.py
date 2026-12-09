# OBI 2020 - Fase 1 - Nível 2 (Turno B)
# Questão: Ralouim

N = int(input())
tendas = []
for i in range(N):
    tendas.append(list(map(int, input().split())))
visitas = []
posX = 0
posY = 0
maior = []
for i in range(len(tendas)):
    maior.append(((abs(tendas[i][0]))**2+(abs(tendas[i][1]))**2)**0.5)
maxDist = max(maior)+1
while True:
    minDist = 0
    tenda = -1
    for i in range(len(tendas)):
        dist = ((abs(tendas[i][0]-posX))**2+(abs(tendas[i][1]-posY))**2)**0.5
        if dist<maxDist and dist>minDist:
            minDist = dist
            tenda = i
    if tenda == -1:
        break
    else:
        visitas.append(tendas[tenda])
        maxDist = ((abs(tendas[tenda][0]-posX))**2+(abs(tendas[tenda][1]-posY))**2)**0.5
        posX = tendas[tenda][0]
        posY = tendas[tenda][1]
print(len(visitas))

# corrigir