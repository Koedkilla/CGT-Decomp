typedef struct Pool538 {
    s32 capacity;
    s32 used;
    s32 heapAllocs;
    s32 heap;
    u8 *base;
    s32 unk14;
    s32 mode;
    u32 align;
    s32 unk20;
} Pool538;

extern s32 D_0057A6E0[];
void *func_005387C8(Pool538 *p);
void *func_004BD7E0(s32 size, s32 heap);
void *func_004BD800(u32 size, s32 tag);

void *func_00538940(Pool538 *p)
{
    u8 *raw;
    u8 *mem;
    u32 align;
    u32 rem;
    u32 i;

    if (D_0057A6E0[0] != 0) {
        return func_005387C8(p);
    }
    if (p->align == 0) {
        return func_004BD7E0(0x130, p->heap);
    }
    raw = func_004BD800(p->align + 0x130, 0x63);
    align = p->align;
    rem = (u32)raw % align;
    mem = raw + (align - rem);
    if (rem != 0) {
        align = rem;
    }
    mem[-1] = align;
    i = 0;
    do {
        i--;
    } while (i != 0xFFFFFFFF);
    return mem;
}
