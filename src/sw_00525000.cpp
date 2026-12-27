// 0x00525000 OPEN flags=/O1 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_00525000@S1@@QAEHXZ" is 113 bytes, declared 142; DISTANCE order=27 size=29 slots=0 regs_local=17 regs_eval=0 bytes=81
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00525000(void); };
extern int g_00541cf0;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;

int S1::fn_00525000(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    v1 = g_00541d28;
    v2 = ((int (__stdcall *)(int, int))v1)(0x34, 0);
    v3 = ((int (__stdcall *)(int, int))v1)(0x35, 0);
    if (v3 == 0) {
        if (v2 != 0) {
            goto L0052503b;
        }
        v4 = 0;
        goto L00525051;
    }
L0052503b:
    ((int (__stdcall *)(int, int))g_00541d30)(v2, v3);
    v4 = ((int (*)(void))g_00541cf0)();
L00525051:
    ((int (__stdcall *)(int, int))v0)(0x2c, 0);
    v5 = ((int (*)(void))g_00541d98)();
    v6 = v5 & 0xff;
    if (v4 != 0) {
        if (v6 == 1) {
            return v4;
        }
        v7 = 1;
L00525078:
        ((int (__stdcall *)(int, int))v0)(0x2c, v7);
        ((int (*)(void))g_00541d9c)();
        return v4;
    }
    if (!v6) {
        return v4;
    }
    v7 = v4;
    goto L00525078;
}
