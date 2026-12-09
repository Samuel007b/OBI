# OBI 2026 - Fase 2 - Níveis Mirim, 1 e Sênior
# Questão: Adivinha o Número

A = int(input())
B = int(input())
P = int(input())
if abs(A-P) < abs(B-P):
    print("A")
elif abs(A-P) > abs(B-P):
    print("B")
else:
    print("E")