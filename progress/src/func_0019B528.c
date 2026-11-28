/* identical to func_0019B480 (matched), with its names changed by decompdecomp */
typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;
typedef struct { u8 pad[0x4978]; VtEntry *vtbl; } GameObj;
extern GameObj *D_0055F9CC[];
extern s32 D_0062C480[];

typedef struct { f32 f[8]; } __attribute__((aligned(16))) Buf19B4B0;

void func_004B45A0(Buf19B4B0 *);
void func_004B4670(Buf19B4B0 *, void *);
void func_004B4608(Buf19B4B0 *, s32);

void func_0019B448(s32 arg0)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[25];

    ((void (*)(void *, s32))e->pfn)((u8 *)g + e->delta, arg0);
}

void func_0019B528(void)
{
    GameObj *g = D_0055F9CC[0];

    ((void (*)(void *))g->vtbl[75].pfn)((u8 *)g + g->vtbl[75].delta);
}

void func_0019B4B0(void *arg0, void *arg1)
{
    if (arg0 != NULL && arg1 != NULL) {
        Buf19B4B0 tmp;
        GameObj *g;
        VtEntry *e;

        func_004B45A0(&tmp);
        func_004B4670(&tmp, arg1);
        g = D_0055F9CC[0];
        e = &g->vtbl[44];
        ((void (*)(void *, void **, Buf19B4B0 *))e->pfn)((u8 *)g + e->delta, &arg0, &tmp);
        func_004B4608(&tmp, 2);
    }
}

void func_0019B558(u16 arg0, s32 arg1)
{
    GameObj *g = D_0055F9CC[0];

    ((void (*)(void *, s32, u16, s32, s32))g->vtbl[74].pfn)((u8 *)g + g->vtbl[74].delta, D_0062C480[0], arg0, arg1, 1);
}
