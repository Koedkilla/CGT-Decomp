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

M2C_UNK func_0010A580();                            /* extern */
M2C_UNK func_001714E0();                            /* extern */
M2C_UNK func_001FC428();                            /* extern */
M2C_UNK func_003035F8(void *);                      /* extern */
M2C_UNK func_00315C30(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00367848(M2C_UNK);                     /* extern */
M2C_UNK func_003E8CE8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00428E08();                            /* extern */
M2C_UNK func_004BD678(M2C_UNK);                     /* extern */
extern s32 D_0055F930;
extern void *D_0055F980;
extern s32 D_00629040;
extern M2C_UNK D_00631938;

void func_00171C10(void) {
    s32 temp_4;

    func_004BD678(0);
    func_003E8CE8(D_0055F930, 1);
    func_00367848(0);
    D_00629040 = 0;
    func_00428E08();
    func_0010A580();
    func_001714E0();
    func_003035F8(D_0055F980);
    M2C_FIELD(&D_00631938, s32 *, 0) = 1;
    M2C_FIELD(&D_00631938, s32 *, 8) = 0;
    M2C_FIELD(&D_00631938, s32 *, 4) = 0;
    temp_4 = M2C_FIELD(D_0055F980, s32 *, 0x200);
    if (temp_4 != 0) {
        func_00315C30(temp_4, M2C_FIELD(D_0055F980, s32 *, 0xD4), 0x4B, 0x4C, 4);
    }
    func_001FC428();
}
