Consigna: 

La empresa de turismo “ViajeMagico” cuenta con 4 destinos turísticos y N pasajeros entre todos los destinos, de los cuales se conoce el destino seleccionado, DNI del pasajero, Apellido y Nombre, edad.

Al iniciarse el sistema se debe realizar la carga manual de pasajeros. El sistema debe pedirle al usuario que ingrese la cantidad de N pasajeros que contrataron viajes y luego le pedirá al usuario que ingrese los datos de los mismos.

Los destinos que tiene activos la agencia son:

--------------------------------------------------------
  Código Destino |   Destino     | Importe por pasajero
--------------------------------------------------------
    BRA          | Brasil        |        $25.000
--------------------------------------------------------
    MDQ          | Mar del Plata |        $14.000
--------------------------------------------------------
    MZA          | Mendoza       |        $19.000
--------------------------------------------------------
    BRC          | Bariloche     |        $23.000
--------------------------------------------------------

Los niños menores de 5 años abonan un seguro únicamente de $ 2.000,00 para cualquier destino.

Si el pasajero abona con tarjeta de crédito al importe por pasajero se le hace un recargo del 5%.

Cada destino tiene una capacidad máxima de 60 pasajeros.

Una vez finalizada ésta carga, mostrar la siguiente opción de menú que debe repetirse hasta tanto el usuario presione la opción para salir:
1. Mostrar lista de pasajeros ordenada por Apellido y Nombre.
2. Mostrar lista de pasajeros ordenada por Código Destino y Apellido - Nombre.
3. Mostrar lista de Destinos.
4. Buscar por pasajero.
5. Mostrar estadísticas.
6. Salir.

Carga manual de Pasajeros: los datos a ingresar son:
•DNI
•Apellido
•Nombre
•Edad
•Código destino seleccionado

El DNI de cada pasajero se debe validar mediante una función.
Si el DNI es inválido debe mostrarse error y volver a pedir que lo ingrese. 
El DNI tiene que ser un número entero, debe contener entre 7 y 8 dígitos y debe comenzar con 5, 6, y desde 10 hasta 60.

Mostrar lista de pasajeros ordenada por Apellido y Nombre: los datos a mostrar son:
•Apellido y Nombre
•DNI
•Edad
•Destino seleccionado

Mostrar lista de pasajeros ordenada por Código Destino y Apellido-Nombre: los datos a mostrar son:
•Código Destino 
•Apellido y Nombre 
•DNI 
•Edad

Mostrar lista de Destinos: el sistema debe mostrar:
•Código Destino 
•Cantidad pasajeros del destino 
•Importe Total Cobrado del Destino.

Al final del listado anterior, informar el Importe total de todos los destinos.

Buscar por pasajero: el usuario ingresa un DNI (validando dicho DNI con la misma función utilizada en la carga de pasajeros), el sistema muestra los datos del pasajero encontrado con el destino seleccionado y el importe que debe abonar. 
Si el sistema no encuentra al pasajero debe informar “No existe pasajero con ese DNI.”

Mostrar Estadísticas: el sistema calculara las siguientes estadísticas:
a. Por cada destino porcentaje de pasajeros
b. Destino más solicitado
c. Porcentaje de menores de 5 años de cada destino

Salir: Finaliza el programa y se muestra un mensaje de agradecimiento.
