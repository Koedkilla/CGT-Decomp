
typedef struct {
    s32 *items;
    s32 capacity;
    s32 unused8;
    s32 count;
} List_0013;

void func_00139320(void);

void func_001392F8(s32 a0, s32 a1, s32 a2, s32 a3,
                   s32 *out0, s32 *out1, s32 *eq0, s32 *eq1) {
    s32 value, next;
    *out0 = 0;
    *out1 = 0;
    *eq0 = 0;
    *eq1 = 0;
    if (a2 == a0) {
        *eq0 = 1;
    } else if (a2 < a0) {
        value = *out0;
        do {
            a0 >>= 1;
            next = value - 1;
            *out0 = next;
            if (a2 == a0) {
                *eq0 = 1;
                break;
            }
            if (a0 < a2) {
                *out0 = value;
                break;
            }
            value = *out0;
        } while (next >= -1);
    }

    if (a3 == a1) {
        *eq1 = 1;
    } else if (a3 > a1) {
        value = *out1;
        do {
            a1 >>= 1;
            next = value - 1;
            *out1 = next;
            if (a3 == a1) {
                *eq1 = 1;
                break;
            }
            if (a1 < a3) {
                *out1 = value;
                break;
            }
            value = *out1;
        } while (next >= -1);
    }
}

void func_0013AE40(List_0013 *);

void func_0013AF70(List_0013 *list, s32 index, s32 *value) {
    s32 i;
    if (list->count >= list->capacity)
        func_0013AE40(list);
    i = list->count - 1;
    if (i >= index) {
        do {
            list->items[i + 1] = list->items[i];
            --i;
        } while (i >= index);
    }
    list->items[index] = *value;
    list->count++;
}

void func_0013B3E0(List_0013 *list, List_0013 *src) {
    s32 i, n;
    n = src->count;
    while (list->capacity < list->count + n)
        func_0013AE40(list);
    if (n > 0) {
        for (i = 0; i < n; ++i)
            list->items[list->count + i] = src->items[i];
    }
    list->count += n;
}

typedef struct {
    u8 pad0[8];
    void (*cb)(s32);
} NetCbObj_0015;
extern s32 D_00F639C8[];
void func_0015FA78(void);
void func_0015E7A0(NetCbObj_0015 *obj) {
    func_0015FA78();
    if (obj->cb != NULL)
        obj->cb(D_00F639C8[0]);
}
