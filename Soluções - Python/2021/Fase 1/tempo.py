# OBI 2021 - Fase 1 - Níveis 1, 2 e Sênior
# Questão: Tempo de Resposta

N = int(input())
registro = []
amigo = []
periodo = []
tempo = 0
amigos = []
for i in range(N):
    reg = input()
    caractere = reg[0]
    num = int(reg[2:])
    match caractere:
        case 'R' | 'E':
            registro.append(caractere)
            amigo.append(num)
            periodo.append(tempo)
            if num not in amigos:
                amigos.append(num)
        case 'T':
            tempo += num-2
    tempo +=1
amigos.sort()
for i in range(len(amigos)):
    tempos = []
    for a in range(len(registro)):
        if (amigo[a]==amigos[i]):
            tempos.append(periodo[a])
    if (len(tempos)%2==0):
        soma = 0
        for b in range(0, len(tempos), 2):
            soma += tempos[b+1]-tempos[b]
        print(f"{amigos[i]} {soma}")
    else:
        print(f"{amigos[i]} -1")