typedef struct { s32 unk0[7]; } Elem;
typedef struct {
    Elem *data;     /* 0x0 */
    s32 capacity;   /* 0x4 */
    s32 min;        /* 0x8 */
    s32 count;      /* 0xC */
    s32 grow;       /* 0x10 */
} Vec;              /* 0x14 */

typedef struct {
    s32 used;
    u8 pad4[0xB0];
} Slot;             /* 0xB4 */

extern s32 D_00325040[];
extern s32 D_00325044[];
extern Slot D_00F48C40[];
extern Vec D_00F542C0[];
extern s32 D_00F542E8[];

void *func_0013C320(void *, u32);
void func_00125DE8(s32);
void func_00126E30(Vec *);

void func_00126100(void)
{
    s32 i;

    for (i = 0; i < 0x100; i++) {
        if (D_00F48C40[i].used != 0) {
            func_00125DE8(i);
        }
    }
}

void func_00126158(s32 flags)
{
    D_00325040[0] = 0;
    D_00325044[0] = 0;
    if (!(flags & 1)) {
        D_00325044[0] = 4;
    }
    if (flags & 0x10) {
        D_00325044[0] |= 2;
    }
}

void func_00126B78(Vec *vec)
{
    s32 newcap = vec->capacity - vec->grow * 2;

    if (vec->capacity - vec->grow * 3 >= vec->count && newcap >= vec->min) {
        vec->capacity = newcap;
        vec->data = func_0013C320(vec->data, newcap * sizeof(Elem));
    }
}

void func_00127630(s32 idx)
{
    func_00126E30(&D_00F542C0[idx]);
    D_00F542E8[0] = 0;
}
