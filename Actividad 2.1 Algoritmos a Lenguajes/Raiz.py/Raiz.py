#Nombre: Felipe Marin Rocco 
#ID: 00609549
#Carrera: TI

print("Ingrese el primer valor: ")
val1 = int(input())
print("Ingrese el segundo valor: ")
val2 = int(input())

r2 = (val1 * val2 / 2)^(1/2)
r3 = ((val1 ** 2 / val2 **3) / 4 * 3)^(1/3)

print("La raíz cuadrada del producto de los dos valores dividido entre 2 es: ", r2)
print("La raíz cúbica del resultado de dividir el cuadrado del primer valor entre el cubo del segundo valor, y luego dividir entre 4 y multiplicar por 3 es: ", r3)