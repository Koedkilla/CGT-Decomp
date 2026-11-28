typedef char *va_list_t;
#define VA_START(ap, last) ((ap) = (va_list_t)__builtin_next_arg(last))

void func_001A7F00(void);
s32 func_001AEBE8(void);
void func_001AEC38(void);
s32 func_001A7190(void (*)(void), void *, s32, char *, va_list_t);

void func_001A8090(char *fmt, ...) {
    va_list_t ap;
    s32 count;
    s32 state;

    count = 0;
    state = func_001AEBE8();
    VA_START(ap, fmt);
    func_001A7190(func_001A7F00, &count, -1, fmt, ap);
    if (state != 0) {
        func_001AEC38();
    }
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
} Ent12;

void func_001A8568(s32 id) {
    if (id < 0) {
        (*(Ent12 **)0xF7F764)[id & 0x7FFFFFFF].x0 = 0;
    } else {
        (*(Ent12 **)0xF7F76C)[id].x0 = 0;
    }
}

void func_001A85B8(s32, s32, s32, s32, s32, s32, s32);

void func_001A86F0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_001A85B8(a0, 0, a1, a2, a3, a4, a5);
}

void func_001A8730(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_001A85B8(a0, 1, a1, a2, a3, a4, a5);
}
