/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern void *D_00551FD4;
extern M2C_UNK func_00171E68;

void func_00171EF8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_3;

    if (D_00551FD4 != NULL) {
        temp_3 = M2C_FIELD(D_00551FD4, void **, 0x3C);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, s32, s32, void *), 0x14)(D_00551FD4 + M2C_FIELD(temp_3, s16 *, 0x10), arg0, arg1, arg2, D_00551FD4);
        temp_2 = M2C_FIELD(D_00551FD4, void **, 0x3C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x54)(D_00551FD4 + M2C_FIELD(temp_2, s16 *, 0x50), D_00551FD4);
        M2C_FIELD(D_00551FD4, s32 *, 4) = 1;
        M2C_FIELD(D_00551FD4, s32 *, 0x28) = 3;
        M2C_FIELD(D_00551FD4, M2C_UNK **, 8) = &func_00171E68;
        M2C_FIELD(D_00551FD4, s32 *, 0xC) = 0;
        M2C_FIELD(D_00551FD4, s32 *, 0x24) = 0;
    }
}
