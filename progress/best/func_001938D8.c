typedef struct {
    s32 type;               /* 0x00 */
    u8 pad4[0xE8];
    u32 mode;               /* 0xEC */
} Obj20;

typedef struct {
    u8 pad0[0x20];
    Obj20 *obj;             /* 0x20 */
} Ent;

typedef struct {
    s16 delta;
    s16 index;
    Ent *(*pfn)(void *self);
} VEntry;

typedef struct {
    u8 pad0[0x4C];
    VEntry *vtbl;           /* 0x4C */
    u8 pad50[0xDA8 - 0x50];
    s32 row;                /* 0xDA8 */
} Actor;

typedef struct {
    u8 pad0[0x10];
    u16 val;                /* 0x10 */
} Counter;

extern s32 D_0062BEA0[][7];
extern s32 D_0057A6E4;
extern f32 D_00552D20;

s32 func_004BD510(s32 h);
s32 func_00379C30(char *path, s32 *a, s32 *b, s32 h, s32 n);
s32 func_001928D0(s32 a);
void func_004BD548(s32 h, s32 v);
char *strcpy(char *dst, const char *src);

s32 func_001939E0(Ent *e)
{
    Obj20 *o;

    if (e == NULL) {
        return 0;
    }
    o = e->obj;
    if (o->type != 5) {
        return 0;
    }
    switch (o->mode) {
    case 0:
    case 26:
        return 2;
    case 1:
        return 1;
    case 2:
        return 4;
    case 4:
        return 3;
    case 5:
    case 6:
    case 27:
        return 6;
    case 11:
    case 12:
        return 5;
    }
    return 0;
}

s32 func_00193970(Actor *a)
{
    s32 row;
    VEntry *v;

    if (a == NULL) {
        return 0;
    }
    row = a->row;
    v = &a->vtbl[30];
    return D_0062BEA0[row][func_001939E0(v->pfn((u8 *)a + v->delta))];
}

s32 func_001938D8(void)
{
    char path[0x200];
    s32 x;
    s32 y;
    s32 old;

    strcpy(path, "Scores.txt");
    old = func_004BD510(D_0057A6E4);
    if (func_00379C30(path, &x, &y, D_0057A6E4, 0x13) == 0) {
        return 0;
    }
    if (func_001928D0(x) == 0) {
        return 0;
    }
    func_004BD548(D_0057A6E4, old);
    return 1;
}

void func_001938B8(Counter *c)
{
    c->val += (s32)D_00552D20;
}
