s32 func_00109F98(void *unused, s32 id)
{
    s32 result = 0;
    if (id == 1) goto value1;
    if (id < 2) {
        if (id != 0) goto done;
        result = 0xC69D6FF9;
        goto done;
    }
    if (id == 2) {
        result = 0x0D1028D8;
        goto done;
    }
    if (id == 3) {
        result = 0x1280CD28;
        goto done;
    }
    goto done;
value1:
    result = 0x7588F911;
done:
    return result;
}
