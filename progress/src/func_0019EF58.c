typedef struct Node19EF58 {
    u8 pad0[0x14];
    struct Node19EF58 *next;
} Node19EF58;

typedef struct {
    u8 pad0[0xB0];
    f32 unkB0;
} Cfg55F988;

extern Cfg55F988 *D_0055F988;
Node19EF58 *func_00317658(s32, s32, s32);
void func_001D81B8(Node19EF58 *, f32, s32, s32);

void func_0019EF58(u8 arg0, f32 arg1) {
    Node19EF58 *p = func_00317658(D_0055F9C0, arg0, 1);
    f32 s = arg1 * D_0055F988->unkB0;
    while (p != NULL) {
        func_001D81B8(p, s, 0, 0);
        p = p->next;
    }
}
