typedef struct {
    s32 id;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Item;

typedef struct {
    u8 count;
    Item *items;
} ItemArray;

void *func_004BD800(s32 size, s32 tag);
void func_004BD8B8(void *p);
void *func_004C71CC(void *dst, const void *src, s32 n);

s32 func_0030FCF0(ItemArray *arr, Item *item)
{
    Item *newItems;
    u32 n;

    if (item != NULL) {
        n = arr->count;
        if (n < 0xFF) {
            if (arr->items != NULL) {
                newItems = func_004BD800((n + 1) * sizeof(Item), 0x7D);
                func_004C71CC(newItems, arr->items, arr->count * sizeof(Item));
                if (arr->items != NULL) {
                    func_004BD8B8(arr->items);
                }
                arr->items = newItems;
                arr->count++;
            } else {
                arr->count = 1;
                arr->items = func_004BD800(sizeof(Item), 0x7D);
            }
            arr->items[arr->count - 1] = *item;
            return arr->items[arr->count - 1].id;
        }
    }
    return 0;
}
