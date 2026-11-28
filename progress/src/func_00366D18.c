/* Movie player memory bookkeeping (game's own code, segment cod). g++ 2.95 virtual calls are written out by hand:
 * a vtable entry is { s16 delta; s16 index; void *pfn; } (8 bytes). */
typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct MoviePlayer {
    u8 pad0[0x34];
    s32 unk34;              /* 0x34 */
    u8 pad38[0xAC - 0x38];
    void *allocs[0x20];     /* 0xAC */
    s32 mostAllocs;         /* 0x12C */
} MoviePlayer;

typedef struct {
    u8 pad0[0x3C];
    VtblEntry *vtbl;        /* 0x3C */
} Heap;

extern Heap *D_00551FD4;    /* heap object, NULL before it exists */
extern s32 D_005622C4;      /* bump pointer used until then */
extern char D_00605850[];   /* "req size=%d aligned=%d returned=%p\n" */

s32 func_004C8D88(char *, ...);     /* printf */

/* aligned allocation: through the heap object's virtual function 11 when it exists, else from the bump pointer */
void *func_00366D18(s32 align, s32 size) {
    void *ret;

    if (D_00551FD4 != NULL) {
        ret = ((void *(*)(void *, s32, s32))D_00551FD4->vtbl[11].pfn)((u8 *)D_00551FD4 + D_00551FD4->vtbl[11].delta, align, size);
    } else {
        s32 addr = D_005622C4 - 1;
        void *p = (void *)((addr + align) & -align);

        D_005622C4 = (s32)p + size;
        func_004C8D88(D_00605850, size, align, p);
        ret = p;
    }
    return ret;
}

/* forget every recorded movie allocation */
void func_00366B80(MoviePlayer *self) {
    u32 i;

    for (i = 0; i < 0x20; i++) {
        self->allocs[i] = NULL;
    }
    self->mostAllocs = 0;
}
