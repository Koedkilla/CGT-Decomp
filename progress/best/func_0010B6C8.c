
void func_0010B5F0(S_NetGuiVec_0010BAC8 *);
u8 *func_0010B6C8(S_NetGuiVec_0010BAC8 *vec, void *src) {
    u8 *dst;
    if (vec->count >= vec->capacity) {
        func_0010B5F0(vec);
    }
    dst = vec->data + vec->count * 8;
    __builtin_memcpy(dst, src, 8);
    vec->count += 1;
    return dst;
}
