void *func_0013C380(u32 size);
void func_0013C3B0(void *p);
char *func_00190A50(char *s);

typedef struct {
    u8 pad[0x870];
    char **data;    /* 0x870 */
    s32 cap;        /* 0x874 */
    s32 count;      /* 0x878 */
    u8 pad2[0x88C - 0x87C];
    s32 unk88C;     /* 0x88C */
    s32 unk890;     /* 0x890 */
} S_func_00169D00_arg0;

void func_00169D00(S_func_00169D00_arg0 *this, char **src, u32 n, u32 pos) {
    char **newData;
    char **old;
    s32 i, j;
    u32 k;

    if (pos >= this->count) {
        pos = this->count;
    }
    newData = func_0013C380((this->count + n + 3) / 4 * 16);
    if (newData != NULL) {
        old = this->data;
        for (i = 0; i < pos; i++) {
            newData[i] = old[i];
        }
        j = i;
        for (k = 0; k < n; k++) {
            newData[j++] = func_00190A50(src[k]);
        }
        for (; i < this->count; i++, j++) {
            newData[j] = old[i];
        }
        if (old != NULL) {
            func_0013C3B0(old);
        }
        this->data = newData;
        this->count += n;
        this->cap = this->count;
        this->unk88C = 1;
        this->unk890 = 1;
    }
}
