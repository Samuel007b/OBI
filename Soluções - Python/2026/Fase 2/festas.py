# OBI 2026 - Fase 2 - Níveis Mirim e Júnior
# Questão: Festas de Aniversário

Da = int(input())
Ma = int(input())
Db = int(input())
Mb = int(input())
if Ma>Mb:
    print("B")
elif Ma<Mb:
    print("A")
else:
    if Da>Db:
        print("B")
    elif Da<Db:
        print("A")