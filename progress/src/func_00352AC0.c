/* Scene tree debug helpers (same file as func_00352AF8 / func_00352C38, built -Os -G0).
 * The globals are written in the incomplete-array form so that they are read with lui/lw whatever -G says;
 * with -G0 (this file's real flag) D_005616F4 is a colour union { u32 rgba; struct { u8 r, g, b, a; } c; }
 * and D_00567578 a plain pointer. */
typedef struct Node352 Node352;

typedef struct Scene352 {
    Node352 *root;              /* 0x000 */
    u8 pad4[0x50C];
    s32 unk510;                 /* 0x510 */
    s32 unk514;                 /* 0x514 */
    u8 pad518[8];
    void *unk520;               /* 0x520 */
} Scene352;

extern u32 D_005616EC[];        /* recursion depth of func_00352AF8 */
extern u32 D_005616F0[];        /* deepest level reached */
extern u32 D_005616F4[];        /* debug colour (0x800000FF / 0x8000FF00) */
extern void *D_00567578[];

s32 func_00352AF8(Node352 *);
void func_00352C38(Node352 *);
void func_00406F88(void *);
void func_00407170(void *);

void func_00352BD0(Scene352 *self) {
    if (self->unk514 != 0) {
        if (self->root != NULL) {
            func_00407170(D_00567578[0]);
            func_00406F88(D_00567578[0]);
            D_005616F4[0] = 0x800000FF;
            func_00352C38(self->root);
        }
    }
}

s32 func_00352AC0(Scene352 *self) {
    s32 count;

    D_005616EC[0] = 0;
    D_005616F0[0] = 0;
    count = 0;
    if (self->root != NULL) {
        count = func_00352AF8(self->root);
    }
    return count;
}
