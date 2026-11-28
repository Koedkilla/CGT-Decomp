/* Fog table (class with vtable D_005E0198): free the entries. */
typedef struct {
    s32 unk0;
    u32 color;   /* 0x04 */
    f32 start;   /* 0x08 */
    f32 end;     /* 0x0C */
    f32 density; /* 0x10 */
} FogEntry; /* 0x14 */

typedef struct FogSet {
    u8 count;           /* 0x00 */
    FogEntry *entries;  /* 0x04 */
    u8 pad8[0x28];
    u8 flags;           /* 0x30 */
    s32 current;        /* 0x34 */
    void *vtable;       /* 0x38 */
} FogSet;

void func_004BD8B8(void *);   /* operator delete[] */

void func_0030FE10(FogSet *self) {
    if (self->entries != NULL) {
        func_004BD8B8(self->entries);
    }
    self->entries = NULL;
    self->count = 0;
}
