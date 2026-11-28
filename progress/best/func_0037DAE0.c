/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00385768(M2C_UNK *);                   /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0054C9A8(void *);                      /* extern */
extern M2C_UNK D_005E03A8;
extern M2C_UNK D_0064A718;

void func_0037DAE0(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_00385768(&D_0064A718);
        M2C_FIELD(&D_0064A718, M2C_UNK **, 0x214) = &D_005E03A8;
        func_004C7374(&D_0064A718 + 0x654, 0, 0xAC);
        func_004C7374(&D_0064A718 + 0x700, 0, 0xAC);
        func_0054C9A8(&D_0064A718 + 0x868);
        func_0054C9A8(&D_0064A718 + 0x870);
        func_0054C9A8(&D_0064A718 + 0x878);
        M2C_FIELD(&D_0064A718, s32 *, 0xB8) = 0;
        M2C_FIELD(&D_0064A718, s32 *, 0x2A0) = -1;
        M2C_FIELD(&D_0064A718, s32 *, 0x7CC) = 0;
        M2C_FIELD(&D_0064A718, s32 *, 0x860) = 0;
        M2C_FIELD(&D_0064A718, s32 *, 0x7C4) = 0;
        M2C_FIELD(&D_0064A718, s32 *, 0x62C) = 0;
        M2C_FIELD(&D_0064A718, s32 *, 0x21C) = 0;
        M2C_FIELD(&D_0064A718, s32 *, 0x218) = 0;
        M2C_FIELD(&D_0064A718, s32 *, 0xB0) = 0;
    }
}
