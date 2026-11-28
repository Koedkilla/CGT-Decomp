/* Debug draw of one tree item (called from func_00352C38; built -Os -G0): for every bit set in the item's
 * mask it fetches two positions (the item's object and the linked object) for a line that the release build
 * no longer draws; the empty countdown loop is what is left of the stripped debug code. */
typedef struct Vec352 {
    f32 x, y, z, w;
} Vec352 __attribute__((aligned(16)));

typedef struct Obj352 {
    u8 pad0[0xE0];
    Vec352 pos;                 /* 0xE0 */
} Obj352;

typedef struct Link352 {
    u8 pad0[0x2C];
    Obj352 *obj;                /* 0x2C */
} Link352;

typedef struct Table352 {
    u8 pad0[0x24];
    Link352 *links[32];         /* 0x24 */
} Table352;

typedef struct Item352 {
    u32 mask;                   /* 0x00 */
    Obj352 *obj;                /* 0x04 */
    Table352 *table;            /* 0x08 */
} Item352;

void func_00352D68(Item352 *item) {
    Vec352 a;
    Vec352 b;
    u32 i;
    s32 j;

    for (i = 0; i < 0x20; i++) {
        if (item->mask & (1 << i)) {
            for (j = 1; j != -1; j--) {
            }
            a = item->obj->pos;
            b = item->table->links[i]->obj->pos;
        }
    }
}
