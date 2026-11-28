/* identical to func_005402C0 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00289F30(void *);                      /* extern */
void *func_003C5D70(M2C_UNK, M2C_UNK);              /* extern */
extern M2C_UNK D_005DC428;
extern M2C_UNK D_005DC440;

void *func_00543380(void) {
    void *temp_2;

    temp_2 = func_003C5D70(0x6C, 4);
    func_00289F30(temp_2);
    M2C_FIELD(temp_2, M2C_UNK **, 0x34) = &D_005DC428;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &D_005DC440;
    return temp_2;
}
