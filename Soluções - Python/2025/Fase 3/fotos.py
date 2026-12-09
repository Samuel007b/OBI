# OBI 2025 - Fase 3 - Níveis Júnior e Sênior
# Questão: Fotos de Relíquias

N = int(input())
secoes = list(map(int, input().split()))
cont = 0
resumo = []
for secao in secoes:
    if secao==1:
        resumo.extend([cont+1, -1])
        cont=0
    else:
        cont+=1
resumo.append(cont+1)
modos = 0
for i in range(len(resumo)):
    if resumo[i]==-1:
        modos+=(resumo[i-1]*resumo[i+1])
print(modos)