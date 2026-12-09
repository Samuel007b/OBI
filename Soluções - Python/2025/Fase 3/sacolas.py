# OBI 2025 - Fase 3 - Nível Júnior
# Questão: Sacolas

N, S = map(int, input().split())
carnes = list(map(int, input().split()))
sacolas = 1
sacAtual = 0
for carne in carnes:
    if carne<=(S-sacAtual):
        sacAtual+=carne
    else:
        sacolas+=1
        sacAtual=carne
print(sacolas)