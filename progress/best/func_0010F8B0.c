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

M2C_UNK func_0010D068(void *);                      /* extern */
M2C_UNK func_0010D2B8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0010D360(void *, M2C_UNK);             /* extern */
M2C_UNK func_0010D5A0(void *);                      /* extern */
M2C_UNK func_0010D638(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0010F550(void *);                      /* extern */
extern M2C_UNK func_0037FCF8;

void func_0010F8B0(void *arg0) {
    s32 temp_16;
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_3 == 0x11) {
        M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(M2C_UNK), 0x24)(1);
        M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s8 *, 1) = 1;
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        func_0010D638(arg0, 0xA, 2);
        func_0010D360(arg0, 1);
    } else if (temp_3 == 0x10) {
        temp_16 = M2C_FIELD(arg0, s32 *, 0xF8) - M2C_FIELD(arg0, s32 *, 0xF0);
        switch (temp_16) {                          /* irregular */
        case 0:
            func_0010D5A0(arg0);
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
            break;
        case 1:
            func_0010D068(arg0);
            M2C_FIELD(arg0, s32 *, 0x48) = 2;
            break;
        case 3:
            func_0010D2B8(arg0, 1);
            M2C_FIELD(arg0, s32 *, 0x48) = temp_16;
            break;
        }
    } else {
        func_0010F550(arg0);
        func_0010D360(arg0, 1);
    }
}
