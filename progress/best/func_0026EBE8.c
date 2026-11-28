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

M2C_UNK func_00265778(void *, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_00266100(void *);                      /* extern */
M2C_UNK func_003BD638(void *, s32);                 /* extern */
M2C_UNK func_003BD640(void *, void *);              /* extern */
M2C_UNK func_003C8388(void *);                      /* extern */
M2C_UNK func_003C83E8(void *);                      /* extern */
M2C_UNK func_00468128();                            /* extern */
M2C_UNK func_00468160(s32, s32, s32, s32, s32, s32); /* extern */
extern s32 D_0055EE30;
extern s32 D_0055EE34;
extern s32 D_0055EE38;
extern void *D_0055EE3C;

void func_0026EBE8(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 sp0;
    u32 var_18;
    void **var_19;
    void *temp_17;
    void *temp_2;

    var_18 = 0;
    sp0 = arg1 & 0xFF;
    if (M2C_FIELD(arg0, u32 *, 0xAC) != 0) {
        var_19 = arg0 + 0x9C;
        do {
            M2C_FIELD(arg0, u32 *, 0x90) = var_18;
            temp_2 = *var_19;
            M2C_FIELD(arg0, void **, 0x94) = temp_2;
            temp_17 = M2C_FIELD(temp_2, void **, 8);
            if (temp_17 != NULL) {
                D_0055EE30 = M2C_FIELD(arg0, s32 *, 0xFC);
                D_0055EE34 = M2C_FIELD(arg0, s32 *, 0x100);
                D_0055EE38 = M2C_FIELD(arg0, s32 *, 0x104);
                D_0055EE3C = arg0 + 0x110;
                func_00468160(M2C_FIELD(arg0, s32 *, 0x150), M2C_FIELD(arg0, s32 *, 0x154), M2C_FIELD(arg0, s32 *, 0x158), M2C_FIELD(arg0, s32 *, 0x15C), M2C_FIELD(arg0, s32 *, 0x160), M2C_FIELD(arg0, s32 *, 0x164));
                func_003BD640(arg0, temp_17);
                func_003BD638(arg0, M2C_FIELD(temp_17, s32 *, 0xB4));
                func_00266100(arg0);
                func_003C8388(arg0);
                func_00265778(arg0, sp0, fparg0, fparg1, fparg2, fparg3);
                func_003C83E8(arg0);
                D_0055EE30 = 0;
                D_0055EE34 = 0;
                D_0055EE38 = 0;
                D_0055EE3C = NULL;
                func_00468128();
            }
            var_18 += 1;
            var_19 += 4;
        } while (var_18 < (u32) M2C_FIELD(arg0, u32 *, 0xAC));
    }
}
