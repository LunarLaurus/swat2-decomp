// 0x0044d4a0 OPEN flags=/O2 size=580
// OPEN: DIFFERENT size differs: the object's function "?fn_0044d4a0@@YGXHH@Z" is 576 bytes, declared 580; DISTANCE order=157 size=4 slots=0 regs_local=19 regs_eval=1 bytes=386
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[132]; int f210; int fn_00507340(int); int fn_00507350(int); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned char g_0044d6e4[];
extern int g_00541d24;
extern int g_00541d98;
extern int g_00576be0[];
extern int g_00576c18[];
extern int g_00576dec[];
extern int g_005d09e0;
extern S1 *g_005d2fa0;
extern S2 *g_005d2fe0;
int fn_00449660(int);

void __stdcall fn_0044d4a0(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;

    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))v0)(0, 0);
    v2 = v1 & 0xff;
    if ((unsigned int)v2 > 9) {
        goto L0044d6c6;
    }
    switch (v2) {
    case 0:
        goto L0044d4d3;
    case 1:
        if (p2 >= 0xd) {
            goto L0044d6c6;
        }
        v5 = g_005d2fa0->fn_00507350(0x63);
        if (p2 != 0xc) {
            goto L0044d58d;
        }
        if (!((char (__stdcall *)(int, int))v0)(0x2c, 0)) {
            goto L0044d6c6;
        }
L0044d58d:
        if (v5 == p1) {
            goto L0044d6c6;
        }
        v6 = g_00576be0[p2];
        if (v6 == -1) {
            goto L0044d6c6;
        }
        if ((((int (__stdcall *)(int, int))v0)(1, 0) & 0xff) > g_005d09e0) {
            g_005d2fe0->fn_00512a40(v5, v6, 1, 0, 2, 0);
            return;
        }
        g_005d2fe0->fn_00512a40(v5, 0x2bd6, 1, 0, 2, 0);
        return;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        goto L0044d6c6;
    case 8:
        v4 = g_005d2fa0->fn_00507340(0x64);
        switch (p2) {
        case 0x13:
            goto L0044d612;
        case 0x12:
            g_005d2fe0->fn_00512a40(v4, 0x3674, 1, 0, 1, 0);
            return;
        case 0xd:
            g_005d2fe0->fn_00512a40(v4, 0x3672, 1, 0, 1, 0);
            return;
        default:
            goto L0044d6c6;
        }
L0044d612:
        g_005d2fe0->fn_00512a40(v4, 0x3675, 1, 0, 1, 0);
        return;
    case 9:
        v3 = g_005d2fa0->fn_00507340(0x64);
        if (p2 == 0xd) {
            goto L0044d6ad;
        }
        if (p2 != 0x14) {
            goto L0044d6c6;
        }
        g_005d2fe0->fn_00512a40(v3, 0x3683, 1, 0, 1, 0);
        return;
    }
L0044d4d3:
    if (p2 >= 7) {
        goto L0044d6c6;
    }
    v7 = fn_00449660(p1);
    if (!v7) {
        goto L0044d6c6;
    }
    v8 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    v9 = v8 & 0xffff;
    if (v7 != p1) {
        goto L0044d528;
    }
    if (g_005d2fa0->f210 == 1) {
        v10 = g_00576c18[v9 + p2 + p2 * 3 * 4];
    } else {
L0044d528:
        v10 = g_00576dec[v9 + p2 + p2 * 3 * 4];
    }
    if (v10 == -1) {
        goto L0044d6c6;
    }
    g_005d2fe0->fn_00512a40(v7, v10, 1, 0, 1, 0);
    return;
L0044d6ad:
    g_005d2fe0->fn_00512a40(v3, 0x3682, 1, 0, 1, 0);
L0044d6c6:
    ;
}
