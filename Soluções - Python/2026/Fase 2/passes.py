# OBI 2026 - Fase 2 - Níveis Mirim, Júnior, 1 e 2
# Questão: Passes

N = int(input())
passes = list(map(int, input().split()))
passes1 = 0
passes2 = 0
for i in range(len(passes)-1):
    if passes[i]>0 and passes[i+1]>0 and passes[i]!=passes[i+1]:
        passes1 += 1
    elif passes[i]<0 and passes[i+1]<0 and passes[i]!=passes[i+1]:
        passes2 += 1
print(f"{passes1}\n{passes2}")