# OBI 2025 - Fase 3 - Níveis Júnior e 1
# Questão: Empregos de Júlio

N, K = map(int, input().split())
jornais = list(map(int, input().split()))
shopping = list(map(int, input().split()))
salario = 0
shopDays = 0
for i in range(N):
    if shopDays == K:
        if jornais[i] > shopping[i]*2:
            salario += jornais[i]
        else:
            salario += shopping[i]*2
    elif jornais[i] > shopping[i]:
        salario += jornais[i]
    else:
        salario += shopping[i]
        shopDays += 1
print(salario)

# corrigir