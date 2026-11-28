/* identical to func_0054C0A0 (matched), with its names changed by decompdecomp */
typedef struct Node54 {
    struct Node54 *next;
    u32 key;
    s32 data[2];
} Node54;

typedef struct List54 {
    s32 count;
    s32 unk4;
    Node54 *head;
    Node54 *tail;
    Node54 **array;
    s32 flags;
} List54;

s32 func_0054BA58(List54 *l, u32 key, s32 lo, s32 hi)
{
    s32 n;
    s32 mid;
    u32 k;

    if (key == l->array[lo]->key) {
        return lo;
    }
    if (key == l->array[hi]->key) {
        return hi;
    }
    if (hi == lo) {
        if (key == l->array[lo]->key) {
            return lo;
        }
        return -1;
    }
    n = hi - lo;
    if (n >= 3) {
        mid = lo + n / 2;
        k = l->array[mid]->key;
        if (key == k) {
            return mid;
        }
        if (key < k) {
            return func_0054BA58(l, key, lo, mid);
        }
        if (key > k) {
            return func_0054BA58(l, key, mid, hi);
        }
    } else {
        if (key == l->array[lo + 1]->key) {
            return lo + 1;
        }
    }
    return -1;
}
