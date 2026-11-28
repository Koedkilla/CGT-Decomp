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

M2C_UNK func_00101698(s32, void *, s32);            /* extern */
M2C_UNK func_001F0700(void *);                      /* extern */
M2C_UNK func_0022BC50(void *);                      /* extern */
M2C_UNK func_003184C0(void *, s32);                 /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern s32 D_00552068;

void func_001A00D8(s32 arg0, s32 arg1) {
    s32 temp_17;
    void *temp_2;
    void *temp_3;

    temp_17 = arg1 & 0xFF;
    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        func_003184C0(temp_2, temp_17);
        func_00101698(D_00552068, temp_2, temp_17);
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) {
            func_0022BC50(temp_2);
            if ((M2C_FIELD(temp_2, s32 *, 0) == 1) && (temp_17 == 0)) {
                M2C_FIELD(temp_2, s32 *, 0x248) = (s32) (M2C_FIELD(temp_2, s32 *, 0x248) | 0x400000);
                func_001F0700(temp_2);
            }
        }
    }
}
