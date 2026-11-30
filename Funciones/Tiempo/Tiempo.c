#include <stdio.h>

#include "Funciones/Tiempo/Tiempo_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"

static int esBisiesto(int anio) {

    if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) {
        return 1;
    }

    return 0;

}

static int diasDelMes(int mes, int anio) {

    int diasPorMes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (mes < 1 || mes > 12) {
        return 0;
    }
    if (mes == 2 && esBisiesto(anio)) {
        return 29;
    }

    return diasPorMes[mes - 1];

}

static int fechaADias(Fecha f) {
    
    int total = 0;

    for (int a = 2020; a < f.anio; a++) {
        if (esBisiesto(a)) {
            total += 366;
        } else {
            total += 365;
}
    }

    for (int m = 1; m < f.mes; m++) {
        total += diasDelMes(m, f.anio);
    }

    total += f.dia;

    return total;
}

static Fecha diasAFecha(int totalDias) {
    Fecha f;
    f.anio = 2020;

    if (totalDias < 1) {
        totalDias = 1;
    }

    while (1) {
        int diasAnio = esBisiesto(f.anio) ? 366 : 365;
        if (totalDias > diasAnio) {
            totalDias -= diasAnio;
            f.anio++;
        } else {
            break;
        }
    }

    f.mes = 1;
    while (f.mes <= 12) {
        int dim = diasDelMes(f.mes, f.anio);
        if (totalDias > dim) {
            totalDias -= dim;
            f.mes++;
        } else {
            break;
        }
    }

    f.dia = totalDias;
    return f;
}

int esFechaValida(Fecha fecha) {

    if (fecha.anio < 2020 || fecha.anio > 2100) {
        return 0;
    }

    int maxDias = diasDelMes(fecha.mes, fecha.anio);

    if (maxDias == 0) {
        return 0;
    }

    if (fecha.dia < 1 || fecha.dia > maxDias) {
        return 0;

    }
    return 1;
}

int diasEntreFechas(Fecha fechaInicial, Fecha fechaFinal) {
    
    if (!esFechaValida(fechaInicial) || !esFechaValida(fechaFinal)) {
        return 0;
    }

    return fechaADias(fechaFinal) - fechaADias(fechaInicial);

}

Fecha sumarDiasFecha(Fecha fecha, int dias) {
    
    if (!esFechaValida(fecha)) {
        return fecha;
    }

    int nuevaCuenta = fechaADias(fecha) + dias;

    if (nuevaCuenta < 1) {
        nuevaCuenta = 1;
    }

    return diasAFecha(nuevaCuenta);

}

int mismoMesAnio(Fecha a, Fecha b) {

    if (a.mes == b.mes && a.anio == b.anio) {
        return 1;
    }

    return 0;

}

void imprimirFecha(Fecha fecha) {

    printf("%02d/%02d/%04d", fecha.dia, fecha.mes, fecha.anio);

}

Fecha leerFecha(const char *mensaje) {

    Fecha f;

    int valida = 0;

    printf("%s\n", mensaje);

    do {

        f.dia = leerEntero("  Dia (1-31): ", 1, 31);
        f.mes = leerEntero("  Mes (1-12): ", 1, 12);
        f.anio = leerEntero("  Anio (2020-2100): ", 2020, 2100);

        if (esFechaValida(f)) {
            valida = 1;
        } else {
            printf("  Error: fecha invalida en el calendario. Intente de nuevo.\n");
        }

    } while (!valida);

    return f;
}