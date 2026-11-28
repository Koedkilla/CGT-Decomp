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

M2C_UNK func_002B00B8(void *);                      /* extern */
M2C_UNK func_002B5388();                            /* extern */
M2C_UNK func_002B63D8(void *, void *);              /* extern */
M2C_UNK func_002B6978(void *);                      /* extern */
M2C_UNK func_002B6E58(s32);                         /* extern */
extern void **D_0055E1AC;
extern M2C_UNK func_002A4E50;

void func_002B5E78(void *arg0, void *arg1) {
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_002B63D8(arg1, arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_3 == NULL) {

    } else {
        M2C_FIELD(temp_3, void ***, 0x50) = (void **) M2C_FIELD(arg0, void ***, 0x50);
    }
    *M2C_FIELD(arg0, void ***, 0x50) = M2C_FIELD(arg0, void **, 0x4C);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_3_2 != NULL) {
        M2C_FIELD(temp_3_2, void ***, 0x14) = temp_2;
    } else {
        M2C_FIELD(arg1, void ***, 0x10) = temp_2;
    }
    *M2C_FIELD(arg0, void ***, 0x14) = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(arg0, s32 *, 0x30) - 1;
    M2C_FIELD(arg0, s32 *, 0x30) = temp_2_2;
    if (temp_2_2 == 0) {
        func_002B00B8(arg0);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x54);
    if (temp_3_3 == NULL) {
        D_0055E1AC = M2C_FIELD(arg0, void ***, 0x58);
    } else {
        M2C_FIELD(temp_3_3, void ***, 0x58) = (void **) M2C_FIELD(arg0, void ***, 0x58);
    }
    *M2C_FIELD(arg0, void ***, 0x58) = M2C_FIELD(arg0, void **, 0x54);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_4 != 0) {
        func_002B6E58(temp_4);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x8C) != 0) && (M2C_FIELD(arg1, s32 *, 0xC0) != &func_002A4E50)) {
        func_002B6978(arg0);
    }
    temp_2_3 = M2C_FIELD(arg0, s32 *, 0x30) - 1;
    M2C_FIELD(arg0, s32 *, 0x30) = temp_2_3;
    if (temp_2_3 == 0) {
        func_002B00B8(arg0);
    }
    func_002B5388();
}
