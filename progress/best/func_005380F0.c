typedef struct Elem6C {
    u8 data[0x6C];
} Elem6C;

typedef struct Pool6C {
    s32 capacity;
    s32 used;
    s32 overflow;
    s32 heap;
    Elem6C *base;
    s32 unk14;
    s32 mode;
    u32 align;
    s32 unk20;
} Pool6C;

void *func_004BD7E0(s32 size, s32 heap);
void *func_004BD800(u32 size, s32 tag);

static inline void *Pool6C_AlignedAlloc(Pool6C *p)
{
    u8 *raw;
    u8 *mem;
    u32 align;
    u32 rem;

    raw = func_004BD800(p->align + 0x6C, 0x63);
    align = p->align;
    rem = (u32)raw % align;
    mem = raw + (align - rem);
    if (rem != 0) {
        align = rem;
    }
    mem[-1] = align;
    return mem;
}

void *func_005380F0(Pool6C *p)
{
    void *result;

    if (p->mode == 1) {
        if (p->align == 0) {
            result = func_004BD7E0(0x6C, p->heap);
        } else {
            u32 i;
            result = Pool6C_AlignedAlloc(p);
            i = 0;
            do {
                i--;
            } while (i != 0xFFFFFFFF);
        }
        p->unk20++;
    } else if (p->used < p->capacity && p->unk14 == 0) {
        result = &p->base[p->used++];
    } else {
        if (p->align == 0) {
            result = func_004BD7E0(0x6C, p->heap);
        } else {
            u32 i;
            result = Pool6C_AlignedAlloc(p);
            i = 0;
            do {
                i--;
            } while (i != 0xFFFFFFFF);
        }
        p->overflow++;
    }
    return result;
}
