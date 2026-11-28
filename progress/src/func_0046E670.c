typedef struct {
    u8 pad0[0x30];
    s32 count;          /* 0x30 */
    u8 pad34[4];
    u8 *items;          /* 0x38, 0x3C bytes each */
} List46E;

s32 func_004C76FC(void *, void *);

void *func_0046E670(List46E *list, void *key) {
    s32 i;

    for (i = 0; i < list->count; i++) {
        if (func_004C76FC(list->items + i * 0x3C, key) == 0) {
            return list->items + i * 0x3C;
        }
    }
    return NULL;
}
