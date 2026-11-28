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

s32 func_003C1A50(s32, M2C_UNK);                    /* extern */
void *func_003C1C00(s32, M2C_UNK);                  /* extern */
s32 func_003CF9F0(s32, M2C_UNK, void **);           /* extern */
extern void *D_006335A0;

void func_00127D48(void *arg0) {
    s32 temp_17;
    void *temp_3;
    void *temp_4;

    temp_17 = arg0 + 0x24;
    M2C_FIELD(arg0, s32 *, 0x98) = func_003C1A50(temp_17, 0xE16929F9);
    M2C_FIELD(arg0, void **, 0x64) = func_003C1C00(temp_17, 0x2448D5F6);
    M2C_FIELD(arg0, void **, 0x68) = func_003C1C00(temp_17, 0x5C40214B);
    M2C_FIELD(arg0, void **, 0x6C) = func_003C1C00(temp_17, 0x7281C0F6);
    M2C_FIELD(arg0, void **, 0x70) = func_003C1C00(temp_17, 0x846586AC);
    M2C_FIELD(arg0, void **, 0x74) = func_003C1C00(temp_17, 0xAF45C791);
    M2C_FIELD(arg0, void **, 0x78) = func_003C1C00(temp_17, 0xA8065CA6);
    M2C_FIELD(arg0, void **, 0x7C) = func_003C1C00(temp_17, 0x86587A77);
    M2C_FIELD(arg0, void **, 0x80) = func_003C1C00(temp_17, 0x0EBE4754);
    M2C_FIELD(arg0, void **, 0x84) = func_003C1C00(temp_17, 0x16222C10);
    M2C_FIELD(arg0, void **, 0x88) = func_003C1C00(temp_17, 0x8BBA24B9);
    M2C_FIELD(arg0, void **, 0x8C) = func_003C1C00(temp_17, 0x8C205B71);
    M2C_FIELD(arg0, void **, 0x94) = func_003C1C00(temp_17, 0x2C4793E1);
    M2C_FIELD(arg0, void **, 0x90) = func_003C1C00(temp_17, 0xB88AD9C4);
    temp_3 = M2C_FIELD(arg0, void **, 0x80);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x400);
    temp_4 = M2C_FIELD(arg0, void **, 0x88);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x400);
    M2C_FIELD(arg0, s32 *, 0xA0) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xB21B730A, &D_006335A0);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}
