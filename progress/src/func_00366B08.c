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
    u8 pad0[0x4978];
    VtblEntry *vtbl;        /* 0x4978 */
} Sys;

typedef struct {
    u8 pad0[0x3C];
    VtblEntry *vtbl;        /* 0x3C */
} Heap;

extern Sys *D_0055F9CC;
extern Heap *D_00551FD4;
extern s32 D_005622C4;
extern char D_00605708[];   /* "Freeing ALL Movie memory allocations...\n" */
extern char D_00605738[];   /* "NEW_MOVIE_MEMORY_ALLOCS freeing memory at %d\n" */
extern char D_00605768[];   /* "Most memory allocations made was %d\n" */
extern char D_00605850[];   /* "req size=%d aligned=%d returned=%p\n" */

s32 func_004C8D88(char *, ...);     /* printf */
void func_004CA1E8(void *);         /* free */
s32 func_0028DD88(f32);
void func_0036AFE0(s32);

void func_00366BA8(MoviePlayer *self) {
    u32 i;

    func_004C8D88(D_00605708);
    for (i = 0; i < 0x20; i++) {
        if (self->allocs[i] != NULL) {
            func_004C8D88(D_00605738, self->allocs[i]);
            func_004CA1E8(self->allocs[i]);
            self->allocs[i] = NULL;
        }
    }
    func_004C8D88(D_00605768, self->mostAllocs);
    self->mostAllocs = 0;
}

void func_00366B80(MoviePlayer *self) {
    u32 i;

    for (i = 0; i < 0x20; i++) {
        self->allocs[i] = NULL;
    }
    self->mostAllocs = 0;
}

void func_00366B08(MoviePlayer *self) {
    f32 v;

    if (self->unk34 == 0) {
        v = ((f32 (*)(void *))D_0055F9CC->vtbl[53].pfn)((u8 *)D_0055F9CC + D_0055F9CC->vtbl[53].delta);
    } else {
        v = ((f32 (*)(void *))D_0055F9CC->vtbl[56].pfn)((u8 *)D_0055F9CC + D_0055F9CC->vtbl[56].delta);
    }
    func_0036AFE0(func_0028DD88(v * 23166.0f));
}

void *func_00366D18(s32 align, s32 size) {
    void *p;

    if (D_00551FD4 != NULL) {
        return ((void *(*)(void *, s32, s32))D_00551FD4->vtbl[11].pfn)((u8 *)D_00551FD4 + D_00551FD4->vtbl[11].delta, align, size);
    }
    p = (void *)((D_005622C4 - 1 + align) & -align);
    D_005622C4 = (s32)p + size;
    func_004C8D88(D_00605850, size, align, p);
    return p;
}
