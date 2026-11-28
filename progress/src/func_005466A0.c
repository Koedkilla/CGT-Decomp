/* identical to func_00546370 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u32 align; /* 0x1C */
} Pool;

typedef struct {
    s32 unk0;
} Elem4;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Elem12;

u8 *func_004BD800(u32 size, s32 arg);
void func_004BD8B8(void *raw);
void func_00546028(Elem4 *);
void func_00546668(Elem12 *);

void func_00545F38(Pool *pool, u32 n, Elem4 **pp)
{
    u8 *raw;

    if (*pp != NULL) {
        raw = (u8 *)*pp - *((u8 *)*pp - 1);
        while (n--) {
            (*pp)++;
        }
        if (raw != NULL) {
            func_004BD8B8(raw);
        }
        *pp = NULL;
    }
}

void func_00546040(Pool *pool, u32 n, Elem4 **pp, s32 arg)
{
    u8 *raw;
    u32 align;
    u32 rem;
    u32 off;
    Elem4 *p;

    raw = func_004BD800(n * sizeof(Elem4) + pool->align, arg);
    align = pool->align;
    rem = (u32)raw % align;
    p = (Elem4 *)(raw + (align - rem));
    off = rem ? rem : align;
    *((u8 *)p - 1) = off;
    *pp = p;
    while (n--) {
        func_00546028(p);
        p++;
    }
}

void func_00546248(Pool *pool, u32 n, Elem12 **pp)
{
    u8 *raw;

    if (*pp != NULL) {
        raw = (u8 *)*pp - *((u8 *)*pp - 1);
        while (n--) {
            (*pp)++;
        }
        if (raw != NULL) {
            func_004BD8B8(raw);
        }
        *pp = NULL;
    }
}

void func_005466A0(Pool *pool, u32 n, Elem12 **pp, s32 arg)
{
    u8 *raw;
    u32 align;
    u32 rem;
    u32 off;
    Elem12 *p;

    raw = func_004BD800(n * sizeof(Elem12) + pool->align, arg);
    align = pool->align;
    rem = (u32)raw % align;
    p = (Elem12 *)(raw + (align - rem));
    off = rem ? rem : align;
    *((u8 *)p - 1) = off;
    *pp = p;
    while (n--) {
        func_00546668(p);
        p++;
    }
}
