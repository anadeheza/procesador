#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

// Tamaños de memoria
#define DATA_MEM_SIZE 65536    // 64K Bytes
#define PROG_MEM_SIZE 64       // 64 Palabras

// Mapa de registros 
#define R_T0  0
#define R_T3  3
#define R_S0  4
#define R_S5  9
#define R_RD  10
#define R_GP  11
#define R_SP  12
#define R_FP  13
#define R_A0  14
#define R_A1  15

// Estructura de la CPU
typedef struct {
    unsigned int pc;          // contador (program counter)
    unsigned int psw;         // estatus (program status word)
    uint16_t regs[16];        // 16 registros de 16 bits
} CPU;

// Vectores de memoria globales
uint8_t data_memory[DATA_MEM_SIZE];         // datos (Bytes)
unsigned int program_memory[PROG_MEM_SIZE]; // programa (palabras)

