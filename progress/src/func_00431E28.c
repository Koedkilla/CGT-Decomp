/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_004CA1E8(void *);                      /* extern */

void func_00431E28(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_4 != NULL) {
        func_004CA1E8(M2C_FIELD(temp_4, void **, 0));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0) = NULL;
        func_004CA1E8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 4));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 4) = NULL;
        func_004CA1E8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 8));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 8) = NULL;
        func_004CA1E8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xC));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xC) = NULL;
        func_004CA1E8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x10));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x10) = NULL;
        func_004CA1E8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x14));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x14) = NULL;
        func_004CA1E8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xC8));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xC8) = NULL;
        func_004CA1E8(M2C_FIELD(arg0, void **, 0xC));
        M2C_FIELD(arg0, void **, 0xC) = NULL;
    }
}
