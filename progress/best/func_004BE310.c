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

M2C_UNK func_004BE170(M2C_UNK *);                   /* extern */
M2C_UNK func_004BE1C0(M2C_UNK *);                   /* extern */
M2C_UNK func_004BE308(void *, void *);              /* extern */
M2C_UNK func_004BE450(void *);                      /* extern */
M2C_UNK func_004BE4A0(void *, s32);                 /* extern */
M2C_UNK func_004BE750(void *, M2C_UNK *);           /* extern */
M2C_UNK func_004BE7C8(void *);                      /* extern */
s32 func_004C7960(void *);                          /* extern */
M2C_UNK func_004D5560(M2C_UNK);                     /* extern */
extern s32 D_0057B348;
extern s32 D_0057B34C;
extern void *D_0057B350;
extern s32 D_0057B354;
extern s32 D_0057B358;
extern s32 D_0057B364;
extern M2C_UNK D_006182D8;

void func_004BE310(void *arg0) {
    s32 temp_19;
    s32 var_2;
    void *temp_16;

    M2C_FIELD(arg0, s8 *, 0x228) = 0;
    if (*M2C_FIELD(arg0, s32 **, 0x444) == 0x0DEADA50) {
        var_2 = 1;
    } else {
        var_2 = D_0057B364;
    }
    if (var_2 == 0) {
        temp_19 = D_0057B358;
        if (temp_19 == 1) {
            temp_16 = arg0 + 0x228;
            func_004BE1C0(&D_006182D8);
            func_004BE7C8(arg0);
            D_0057B350 = temp_16;
            D_0057B354 = func_004C7960(temp_16);
            func_004BE308(arg0, temp_16);
            D_0057B348 = temp_19;
            func_004D5560(0);
            M2C_BREAK(0);
            func_004BE4A0(arg0, D_0057B34C);
        } else {
            func_004BE170(&D_006182D8);
            func_004BE750(arg0, &D_006182D8);
            func_004BE7C8(arg0);
            func_004BE450(arg0);
        }
    } else {
        func_004BE750(arg0, &D_006182D8);
        func_004BE7C8(arg0);
        func_004BE308(arg0, arg0 + 0x228);
    }
    *(s64 *)0x120000E0 = 0;
}
