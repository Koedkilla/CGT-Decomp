typedef struct {
    s32 errno_;
} Reent;

s32 func_001A3D38(Reent *ptr, char *mode, s32 *optr)
{
    s32 ret, m, o;

    switch (mode[0]) {
    case 'r':
        ret = 4;
        m = 0;
        o = 0;
        break;
    case 'w':
        ret = 8;
        m = 1;
        o = 0x600;
        break;
    case 'a':
        ret = 0x108;
        m = 1;
        o = 0x208;
        break;
    default:
        ptr->errno_ = 0x16;
        return 0;
    }
    if (mode[1] == '+') {
        ret = 0x10;
        m = 2;
    } else if (mode[2] == '+') {
        ret = 0x10;
        m = 2;
    }
    *optr = m | o;
    return ret;
}
