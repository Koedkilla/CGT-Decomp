/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0042AEF8();                            /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */
M2C_UNK gs_chat_004505a0(void *);                   /* extern */
M2C_UNK gs_chat_00450de0(void *);                   /* extern */
M2C_UNK gs_chat_00450ff8(void *, M2C_UNK *);        /* extern */
M2C_UNK gs_chat_0045d0b8(void *);                   /* extern */
M2C_UNK gs_chat_0045f4a8(void *);                   /* extern */
M2C_UNK gs_chat_004624a8(void *);                   /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_006124A8;
extern M2C_UNK D_00612690;

void gs_chat_0044e268(void *arg0) {
    M2C_UNK (*temp_2)(void *, M2C_UNK *, s32);
    void *temp_16;

    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0x3E3, &D_00612408);
    }
    gs_chat_004624a8(arg0);
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK *, s32), 0x7FC);
        if (temp_2 != NULL) {
            temp_2(arg0, &D_006124A8, M2C_FIELD(arg0, s32 *, 0x808));
        }
    }
    temp_16 = arg0 + 0x1C;
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        gs_chat_00450ff8(temp_16, &D_00612690);
        gs_chat_00450de0(temp_16);
    }
    gs_chat_0045f4a8(arg0);
    gs_chat_0045d0b8(arg0);
    gs_chat_004505a0(arg0 + 0x1C);
    func_004CA1E8(arg0);
    func_0042AEF8();
}
