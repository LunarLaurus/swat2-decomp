// 0x00437ff0 OPEN flags=/O2 size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_00437ff0@@YGDHH@Z" is 144 bytes, declared 153; DISTANCE order=29 size=9 slots=0 regs_local=16 regs_eval=0 bytes=123
// OPEN: tried: Reddington search over spellings.
extern int g_00541d98;
extern int g_00541d9c;

char __stdcall fn_00437ff0(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    unsigned char v3;

    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))v0)(0x2b, 0);
    v2 = v1 & 0xff;
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0x13, 0) > 3) {
        if ((unsigned int)p2 <= 3) {
            goto L00438039;
        }
        if (v2 != 0) {
            goto L00438039;
        }
        return ((int (__stdcall *)(int, int))g_00541d9c)(0x2b, 1);
    }
L00438039:
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0x14, 0) < 3) {
        if ((unsigned int)p2 <= 3) {
            goto L00438061;
        }
        if (v2 != 0) {
            goto L00438061;
        }
        return ((int (__stdcall *)(int, int))g_00541d9c)(0x2b, 1);
    }
L00438061:
    v3 = ((char (__stdcall *)(int, int))v0)(0x2b, 0);
    if (!v3) {
        return v3;
    }
    if ((unsigned int)p2 >= 3) {
        return v3;
    }
    if (!v2) {
        return v3;
    }
    v3 = (char)((int (__stdcall *)(int, int))g_00541d9c)(0x2b, 0);
    return v3;
}
