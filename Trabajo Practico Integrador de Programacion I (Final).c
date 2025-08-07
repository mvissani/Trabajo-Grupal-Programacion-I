// TRABAJO PRACTICO INTEGRADOR - PROGRAMACION I.
// PARTICIPANTES: CAMPAGNARO THIAGO, GUZMAN IGNACIO LEONEL, SOTO JOSE LUIS Y VISSANI MARTINA.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int validarDNI(char dni[])
{
    int largo = strlen(dni);

    if (largo < 7 || largo > 8)
    {
        printf("DNI invalido. Debe tener entre 7 y 8 digitos.\n");
        return 0;
    }

    for (int j = 0; j < largo; j++)
    {
        if (dni[j] < '0' || dni[j] > '9')
        {
            printf("DNI invalido. Debe contener solo numeros.\n");
            return 0;
        }
    }

    int dniNumero;
    sscanf(dni, "%d", &dniNumero);
    int inicio = dniNumero / 1000000;

    if (!(inicio == 5 || inicio == 6 || (inicio >= 10 && inicio <= 60)))
    {
        printf("DNI invalido. Debe comenzar con 5, 6, o entre 10 y 60.\n");
        return 0;
    }
    return 1;
}

void ordenarPorApellidoNombre(
    int n,
    char apellido[240][50],
    char nombre[240][50],
    char dni[240][10],
    char codigo[240][4],
    int edad[240])
{
    int menor;
    char tempApellido[50], tempNombre[50], tempDni[10], tempCodigo[4];
    int tempEdad;

    for (int i = 0; i < n - 1; i++)
    {
        menor = i;

        for (int j = i + 1; j < n; j++)
        {
            int compara = strcmp(apellido[j], apellido[menor]);
            if (compara < 0)
            {
                menor = j;
            }
            else if (compara == 0)
            {
                if (strcmp(nombre[j], nombre[menor]) < 0)
                {
                    menor = j;
                }
            }
        }

        if (menor != i)
        {

            strcpy(tempApellido, apellido[i]);
            strcpy(apellido[i], apellido[menor]);
            strcpy(apellido[menor], tempApellido);

            strcpy(tempNombre, nombre[i]);
            strcpy(nombre[i], nombre[menor]);
            strcpy(nombre[menor], tempNombre);

            strcpy(tempDni, dni[i]);
            strcpy(dni[i], dni[menor]);
            strcpy(dni[menor], tempDni);

            tempEdad = edad[i];
            edad[i] = edad[menor];
            edad[menor] = tempEdad;

            strcpy(tempCodigo, codigo[i]);
            strcpy(codigo[i], codigo[menor]);
            strcpy(codigo[menor], tempCodigo);
        }
    }
}

void ordenarPorCodigo(
    int n,
    char apellido[240][50],
    char nombre[240][50],
    char dni[240][10],
    char codigo[240][4],
    int edad[240])
{
    int menor;
    char tempApellido[50], tempNombre[50], tempDni[10], tempCodigo[4];
    int tempEdad;

    for (int i = 0; i < n - 1; i++)
    {
        menor = i;

        for (int j = i + 1; j < n; j++)
        {
            int compCodigo = strcmp(codigo[j], codigo[menor]);

            if (compCodigo < 0)
            {
                menor = j;
            }
            else if (compCodigo == 0)
            {
                int compApellido = strcmp(apellido[j], apellido[menor]);

                if (compApellido < 0)
                {
                    menor = j;
                }
                else if (compApellido == 0)
                {
                    if (strcmp(nombre[j], nombre[menor]) < 0)
                    {
                        menor = j;
                    }
                }
            }
        }

        if (menor != i)
        {
            // Intercambio de apellido
            strcpy(tempApellido, apellido[i]);
            strcpy(apellido[i], apellido[menor]);
            strcpy(apellido[menor], tempApellido);

            // Intercambio de nombre
            strcpy(tempNombre, nombre[i]);
            strcpy(nombre[i], nombre[menor]);
            strcpy(nombre[menor], tempNombre);

            // Intercambio de DNI
            strcpy(tempDni, dni[i]);
            strcpy(dni[i], dni[menor]);
            strcpy(dni[menor], tempDni);

            // Intercambio de edad
            tempEdad = edad[i];
            edad[i] = edad[menor];
            edad[menor] = tempEdad;

            // Intercambio de código
            strcpy(tempCodigo, codigo[i]);
            strcpy(codigo[i], codigo[menor]);
            strcpy(codigo[menor], tempCodigo);
        }
    }
}

void buscarPorDni(
    char apellido[240][50],
    char nombre[240][50],
    char dni[240][10],
    char nombresDestinos[4][30],
    char codigosDestinosTexto[4][4],
    char codigo[240][4],
    float importeFinal[240],
    int n)
{
    char dniBuscado[10];

    printf("Ingrese DNI del pasajero a buscar: ");
    scanf("%s", dniBuscado);
    printf("\n");

    int posicionEncontrada = -1;

    for (int i = 0; i < n; i++)
    {
        if (strcmp(dni[i], dniBuscado) == 0)
        {
            posicionEncontrada = i;

            printf("\n-------------------------------------------------------------");
            printf("Datos del Pasajero Encontrado:\n");
            printf("Apellido y Nombre: %s %s\n", apellido[i], nombre[i]);

            int indiceDestino = -1;

            for (int j = 0; j < 4; j++)
            {
                if (strcmp(codigo[i], codigosDestinosTexto[j]) == 0)
                {
                    indiceDestino = j;
                }
            }
            if (indiceDestino != -1)
            {
                printf("Destino: %s\n", nombresDestinos[indiceDestino]);
            }
            printf("Importe a pagar: $ %.2f\n", importeFinal[i]);
            printf("-------------------------------------------------------------\n");
        }
    }

    if (posicionEncontrada == -1)
    {
        printf("Pasajero no encontrado.\n");
    }
}

void mostrarEstadisticas(
    int n,
    char codigo[240][4],
    char codigosDestinosTexto[4][4],
    int edad[240],
    char nombresDestinos[4][30])
{
    int cantidadPorDestino[4] = {0, 0, 0, 0};
    int menoresDe5 = 0;
    int totalPasajeros = n;
    float porcentajePorDestino;
    float porcentajeMenoresDe5;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (strcmp(codigo[i], codigosDestinosTexto[j]) == 0)
            {
                cantidadPorDestino[j]++;
                break;
            }
        }
        if (edad[i] < 5)
        {
            menoresDe5++;
        }
    }

    for (int i = 0; i < 4; i++)
    {
        if (totalPasajeros > 0)
        {
            porcentajePorDestino = ((float)cantidadPorDestino[i] / totalPasajeros) * 100;
        }
        else
        {
            porcentajePorDestino = 0;
        }
        printf("El porcentaje de pasajeros que viajan a %s es %.2f%%.\n", nombresDestinos[i], porcentajePorDestino);
    }
    if (totalPasajeros > 0)
    {
        porcentajeMenoresDe5 = ((float)menoresDe5 / totalPasajeros) * 100;
    }
    else
    {
        porcentajeMenoresDe5 = 0;
    }
    printf("El porcentaje de pasajeros menores de 5 anios es %.2f%%.\n", porcentajeMenoresDe5);

    int maxVisitantes = 0;
    for (int i = 0; i < 4; i++)
    {
        if (cantidadPorDestino[i] > maxVisitantes)
        {
            maxVisitantes = cantidadPorDestino[i];
        }
    }
    printf("El/Los destino/s mas solicitado/s por los pasajeros fue/fueron: ");
    int contadorDestinosMax = 0;
    for (int i = 0; i < 4; i++)
    {
        if (cantidadPorDestino[i] == maxVisitantes && maxVisitantes > 0)
        {
            contadorDestinosMax++;
        }
    }
    int destinosImpresos = 0;
    for (int i = 0; i < 4; i++)
    {
        if (cantidadPorDestino[i] == maxVisitantes && maxVisitantes > 0)
        {
            if (destinosImpresos > 0)
            {
                if (destinosImpresos == contadorDestinosMax - 1)
                {
                    printf(" y ");
                }
                else
                {
                    printf(", ");
                }
            }
            printf("%s", nombresDestinos[i]);
            destinosImpresos++;
        }
    }
    printf(".\n");
}

int main(void)
{
    int n;
    int opcion;
    int codigosDestinos;
    int destinoValido = 0;
    char codigosDestinosTexto[4][4] = {"BRA", "MDQ", "MZA", "BRC"};
    char nombresDestinos[4][30] = {"Brasil", "Mar del Plata", "Mendoza", "Bariloche"};
    float precios[4] = {25000.0, 14000.0, 19000.0, 23000.0};
    int capacidades[4] = {0, 0, 0, 0};
    float preciosInd[4] = {0, 0, 0, 0};

    char codigo[240][4];
    char dni[240][10];
    char apellido[240][50];
    char nombre[240][50];
    int edad[240];
    int pagaTarjeta[240];
    float importeFinal[240];

    do
    {
        printf("Ingrese la cantidad de pasajeros a cargar: ");
        scanf("%d", &n);

        if (n <= 0 || n > 240)
        {
            printf("Ingrese una cantidad valida.\n");
        }
    } while (n <= 0 || n > 240);

    for (int i = 0; i < n; i++)
    {
        printf("\n Cargar datos del pasajero: %d\n", i + 1);

        do
        {
            printf("-----------------------DESTINO-----------------------\n");
            printf("1- BRA\n");
            printf("2- MDQ\n");
            printf("3- MZA\n");
            printf("4- BRC\n");
            printf("-----------------------------------------------------\n");
            
            printf("Ingrese el codigo de su destino: ");
            scanf("%d", &codigosDestinos);
        } while (codigosDestinos < 1 || codigosDestinos > 4);

        if (capacidades[codigosDestinos - 1] < 60)
        {
            strcpy(codigo[i], codigosDestinosTexto[codigosDestinos - 1]);
            capacidades[codigosDestinos - 1]++;
            destinoValido = codigosDestinos - 1;
        }
        else
        {
            printf("Ese destino ya alcanzo el maximo de 60 pasajeros. Elija otro.\n");
            i--;
            continue;
        }
        do
        {
            printf("Ingrese el DNI: ");
            scanf("%s", dni[i]);
        } while (!validarDNI(dni[i]));

        printf("Ingrese el apellido: ");
        scanf("%s", apellido[i]);

        printf("Ingrese el nombre: ");
        scanf("%s", nombre[i]);

        do
        {
            printf("Ingrese la edad: ");
            scanf("%d", &edad[i]);
        } while (edad[i] < 0);

        if (edad[i] < 5)
        {
            importeFinal[i] = 2000.0;
        }
        else
        {
            do
            {
                printf("Paga con tarjeta? (1- Si / 0- No): ");
                scanf("%d", &pagaTarjeta[i]);

                if (pagaTarjeta[i] < 0 || pagaTarjeta[i] > 1)
                {
                    printf("Ingrese una opcion valida.\n");
                }
            } while (pagaTarjeta[i] < 0 || pagaTarjeta[i] > 1);

            float base = precios[destinoValido];

            if (pagaTarjeta[i] == 1)
            {
                importeFinal[i] = base * 1.05;
            }
            else
            {
                importeFinal[i] = base;
            }
        }
        preciosInd[destinoValido] += importeFinal[i];
    }
    do
    {
        printf("\n");
        printf("-----------------------------MENU-----------------------------\n");
        printf("1- Mostrar lista ordenada por Apellido y Nombre\n");
        printf("2- Mostrar lista ordenada por Destino y Apellido-Nombre\n");
        printf("3- Mostrar lista de Destinos\n");
        printf("4- Buscar por DNI\n");
        printf("5- Mostrar estadisticas\n");
        printf("6- Salir\n");
        printf("--------------------------------------------------------------\n");
        
        printf("Ingrese una opcion: ");
        scanf("%d", &opcion);

        printf("\n");
        switch (opcion)
        {
        case 1:
            ordenarPorApellidoNombre(n, apellido, nombre, dni, codigo, edad);

            for (int i = 0; i < n; i++)
            {
                int indice = -1;
                for (int k = 0; k < 4; k++)
                {
                    if (strcmp(codigo[i], codigosDestinosTexto[k]) == 0)
                    {
                        indice = k;
                        break;
                    }
                }

                printf("Apellido  y Nombre: %s %s\n", apellido[i], nombre[i]);
                printf("DNI: %s\n", dni[i]);
                printf("Edad: %d\n", edad[i]);
                printf("Destino: %s \n", nombresDestinos[indice]);
                printf("\n");
            }
            break;

        case 2:
            ordenarPorCodigo(n, apellido, nombre, dni, codigo, edad);

            for (int i = 0; i < n; i++)
            {
                printf("Destino: %s \n", codigo[i]);
                printf("Apellido y Nombre: %s %s\n", apellido[i], nombre[i]);
                printf("DNI: %s\n", dni[i]);
                printf("Edad: %d\n", edad[i]);
                printf("\n");
            }

            break;

        case 3:

            printf("-------------------------LISTA DE DESTINOS-------------------------\n");
            float totalRecaudado = 0;
            for (int i = 0; i < 4; i++)
            {
                printf("Codigo de destino: %s \n", codigosDestinosTexto[i]);
                printf("La cantidad de pasajeros: %d\n", capacidades[i]);
                printf("Importe total del destino es: %f\n", preciosInd[i]);
                printf("\n");
                totalRecaudado = totalRecaudado + importeFinal[i];
            }
            printf("-------------------------------------------------------------------\n");
            
            printf("El total recaudado es: %f\n", totalRecaudado);

            break;

        case 4:

            buscarPorDni(apellido, nombre, dni, nombresDestinos, codigosDestinosTexto, codigo, importeFinal, n);

            break;

        case 5:

            mostrarEstadisticas(n, codigo, codigosDestinosTexto, edad, nombresDestinos);

            break;

        case 6:
            printf("Saliendo del sistema...\n");
            break;

        default:
            printf("Opcion invalida. Intente de nuevo.\n");
        }
    } while (opcion != 6);

    system("pause");
    return 0;
}
