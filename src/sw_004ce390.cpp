// 0x004ce390 OPEN flags=/O2 size=161
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce390@@YAHHH@Z" is 160 bytes, declared 161; DISTANCE order=89 size=1 slots=0 regs_local=13 regs_eval=6 bytes=151
int fn_004ce390(int p1, int p2)
{
    int v3;
    int v2;
    int v5;
    int v4;
    int v1;

    if (p1 == 0) {
        if (p2 != 0) {
            goto L004ce3a9;
        }
        return p2;
    }
L004ce3a9:
    if (p1 < 0) {
        p1 = -p1;
    }
    v1 = -p2;
    if ((v2 = p2 >= 0 ? p2 : v1) <= 0x7d00) {
        v3 = ((v2 << 8) / ((p1 >= (v2 = p1)) != 0 ? p1 : v2)) > 0x6a;
        if ((((p2 < 0) ^ (p1 < 0)) || (v3 == 0)) && (!(p1 >= 0) || (((((unsigned int)v2 << 8) / ((p1 >= (v2 = p1)) != 0 ? p1 : v2)) > 0x6a) != 0))) {
            goto L004ce416;
        }
        v4 = (int)1;
    } else {
        return 0;
L004ce416:
        v4 = 0;
    }
    return v5 = !(((((v2 << 8) / ((p1 >= (v2 = p1)) != 0 ? p1 : v2)) > 0x6a) + (0 + (p1 < 0) * 2) * 2) & 3) ? !(p2 < 0) << 2 : (((v2 << 8) / (((v2 = p1) <= p1) != 0 ? p1 : v2)) > 0x6a) + (v4 + (p1 < 0) * 2) * 2;
}
