# OBI 2025 - Fase 3 - Níveis 2 e Sênior
# Questão: Escadaria

N = int(input())
escadaria = list(map(int, input().split()))
espacos = []
cont = 0
for escada in escadaria:
    if escada == -1:
        cont -= 1
    elif cont < 0:
        espacos.extend([cont, escada])
        cont = 0
    else:
        espacos.append(escada)
        cont = 0
if cont < 0:
    espacos.append(cont)
reconstrucao = []
for i in range(len(espacos)):
    if i==0 and espacos[i] < 0:
        for j in range(abs(espacos[i]), 0, -1):
            reconstrucao.append(espacos[i+1]+j)
    elif i==len(espacos)-1 and espacos[i] < 0:
        for j in range(abs(espacos[i])):
            reconstrucao.append(espacos[i-1]+1+j)
    elif espacos[i]>0:
        reconstrucao.append(espacos[i])
    else:
        if espacos[i-1] < espacos[i+1]:
            for j in range(espacos[i+1]-espacos[i-1]):
                reconstrucao.append(espacos[i-1]+1+j)
                if (espacos[i-1]+1+j) == espacos[i+1] or j == abs(espacos[i])-1:
                    break
            pedaco = [espacos[i+1]]
            if (abs(espacos[i])-(espacos[i+1]-espacos[i-1])) > 0:
                for j in range(int((abs(espacos[i])-(espacos[i+1]-espacos[i-1]))/2)):
                    pedaco.append(pedaco[len(pedaco)-1]+1)
                pedaco.pop(0)
                reconstrucao.extend(pedaco)
                if((abs(espacos[i])-(espacos[i+1]-espacos[i-1]))%2==1):
                    if len(pedaco) == 0:
                        reconstrucao.append(espacos[i+1]+1)
                    else:
                        reconstrucao.append(pedaco[len(pedaco)-1]+1)
                reconstrucao.extend(pedaco[::-1])
        elif espacos[i-1] > espacos[i+1]:
            subida = []
            for j in range(espacos[i-1]-espacos[i+1]):
                subida.append(espacos[i+1]+1+j)
                if (espacos[i+1]+1+j) == espacos[i-1] or j == abs(espacos[i])-1:
                    break
            pedaco = [espacos[i-1]]
            if (abs(espacos[i])-(espacos[i-1]-espacos[i+1])) > 0:
                for j in range(int((abs(espacos[i])-(espacos[i-1]-espacos[i+1]))/2)):
                    pedaco.append(pedaco[len(pedaco)-1]+1)
                pedaco.pop(0)
                reconstrucao.extend(pedaco)
                if((abs(espacos[i])-(espacos[i-1]-espacos[i+1]))%2==1):
                    if len(pedaco) == 0:
                        reconstrucao.append(espacos[i-1]+1)
                    else:
                        reconstrucao.append(pedaco[len(pedaco)-1]+1)
                reconstrucao.extend(pedaco[::-1])
            reconstrucao.extend(subida[::-1])
        else:
            pedaco = []
            for j in range(int(abs(espacos[i])/2)):
                pedaco.append(espacos[i-1]+1+j)
            reconstrucao.extend(pedaco)
            if(abs(espacos[i])%2==1):
                reconstrucao.append(espacos[i-1]+1+int(abs(espacos[i])/2))
            reconstrucao.extend(pedaco[::-1])
print(*reconstrucao)