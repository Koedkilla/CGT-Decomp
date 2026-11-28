typedef struct {
    u32 length;
    s32 CIE_delta;
    void *pc_begin;
    u32 pc_range;
} fde;

u32 func_0028FC48(fde *this_fde) {
    u32 count = 0;
    u32 len = this_fde->length;
    u32 next;

    if (len != 0) {
        goto body;
        do {
            len = next;
        body:
            if (this_fde->CIE_delta != 0 && this_fde->pc_begin != 0)
                count++;
            this_fde = (fde *)((char *)this_fde + len + 4);
            next = this_fde->length;
        } while (next != 0);
    }
    return count;
}
