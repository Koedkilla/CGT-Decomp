typedef struct Hook4C {
    s32 unk0;
    s32 unk4;
} Hook4C;

extern s32 (*D_00F76E24[])(void);
extern void (*D_00F76E20[])(void);
extern Hook4C *(*D_00F76E4C[])(void);

void func_0016B0F0(void *w, void *field, s32 flag);
void func_00193AE0(s32);

void func_00173718(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

s32 func_00172B88(void) {
    if (D_00F76E24[0] != NULL) {
        return D_00F76E24[0]();
    }
    return 0;
}

void func_00172B60(void) {
    if (D_00F76E20[0] != NULL) {
        D_00F76E20[0]();
    }
}

static inline Hook4C *Hook4C_Get(void) {
    if (D_00F76E4C[0] != NULL) {
        return D_00F76E4C[0]();
    }
    return NULL;
}

void func_00172B20(void) {
    Hook4C *p = Hook4C_Get();

    if (p != NULL) {
        func_00193AE0(p->unk4);
    }
}
