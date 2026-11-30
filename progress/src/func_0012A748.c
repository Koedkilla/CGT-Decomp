typedef struct { s32 unk0[7]; } Elem;
typedef struct { Elem *data; s32 capacity; s32 min; s32 count; s32 grow; } Vec;

void *func_0013C320(void *, u32);
void func_0013E348(s32 idx);
void func_0012A6F0(void);
s32 func_0013C418(s32 id);
void func_001350C8(s32 a, s32 b, s32 c, s32 d, void (*cb)(void), s32 e);
void func_0013EC70(void);
void func_0013EC30(void);
s32 func_0013B738(void);
s32 func_0013D0E0(void);
void func_0013D108(void);
s32 func_00137020(void);
s32 func_00134C98(void);
s32 func_0012A800(void);
void func_0012A820(void);

void func_00126B78(Vec *vec) {
    s32 newcap = vec->capacity - vec->grow * 2;

    if (vec->capacity - vec->grow * 3 >= vec->count && newcap >= vec->min) {
        vec->capacity = newcap;
        vec->data = func_0013C320(vec->data, newcap * sizeof(Elem));
    }
}

void func_0012A748(s32 idx) {
    if (idx >= 0) {
        if (idx < 2) {
            func_0013E348(idx);
        }
    }
}

void func_0012A768(s32 arg0, long arg1) {
    s32 cmd = arg1;
    s32 h;

    switch (cmd) {
    case 0:
        h = func_0013C418(0x11);
        func_001350C8(1, 500, 250, h, func_0012A6F0, 0);
        break;
    case 1:
        func_0013EC70();
        break;
    case 2:
        func_0013EC30();
        break;
    }
}

void func_0012A9C8(void) {
    s32 ok;

    if (func_0013B738() != 0) {
        return;
    }
    if (func_0013D0E0() & 0x10) {
        func_0013D108();
    }
    ok = func_00137020() == 0;
    if (ok && func_00134C98() != 0) {
        ok = 0;
    }
    if (ok && func_0012A800() != 0) {
        ok = 0;
    }
    if (ok) {
        func_0012A820();
    }
}
