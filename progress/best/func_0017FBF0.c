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

s32 func_0017FCF8(s32, s32 *);                      /* extern */
s32 func_00181880();                                /* extern */
M2C_UNK func_00228B80(void *);                      /* extern */
M2C_UNK ovl_netgui_a_func_0017B1A8(s32, s32);       /* extern */

void func_0017FBF0(void *arg0, s32 *arg1) {
    s32 temp_16;
    s32 temp_2;
    void *temp_16_2;
    void *temp_17;
    void *temp_2_2;

    temp_16 = *arg1;
    temp_2 = func_0017FCF8(temp_16, arg1);
    if (temp_2 != -1) {
        switch (temp_16) {                          /* irregular */
        case 0:
            temp_17 = (temp_2 * 0x90) + M2C_FIELD(arg0, s32 *, 0);
            temp_16_2 = M2C_FIELD(temp_17, void **, 0);
            if ((temp_16_2 != NULL) && (M2C_FIELD(temp_16_2, s32 *, 8) & 0x400) && (func_00181880() == 0)) {
                func_00228B80(temp_16_2);
            }
            M2C_FIELD(temp_17, s16 *, 0x82) = 0;
            M2C_FIELD(temp_17, void **, 0) = NULL;
            break;
        case 1:
            ovl_netgui_a_func_0017B1A8(M2C_FIELD(arg0, s32 *, 4) + (temp_2 * 0xB0), temp_2);
            break;
        case 7:
            temp_2_2 = (temp_2 * 0xC) + M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_2_2, s8 *, 9) = 0;
            M2C_FIELD(temp_2_2, s32 *, 0) = 0;
            M2C_FIELD(temp_2_2, s32 *, 4) = 0;
            M2C_FIELD(temp_2_2, s8 *, 8) = 0;
            break;
        }
    }
}
