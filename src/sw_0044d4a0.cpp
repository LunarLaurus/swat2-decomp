// 0x0044d4a0 OPEN flags=/O2 size=580
// OPEN: DIFFERENT size differs: the object's function "?fn_0044d4a0@@YGXHH@Z" is 592 bytes, declared 580 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=126 size=12 slots=0 regs_local=2 regs_eval=1 bytes=390
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); };
struct S1 { int unk0[132]; int f210; int fn_00507340(int); int fn_00507350(int); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned char g_0044d6e4[];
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

    v0 = (int)((class CDataObject *)p1)->GetByteProperty(0, 0);
    v1 = v0 & 0xff;
    if ((unsigned int)v1 > 9) {
        goto L0044d6c6;
    }
    switch (v1) {
    case 0:
        goto L0044d4d3;
    case 1:
        goto L0044d55c;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        goto L0044d6c6;
    case 8:
        goto L0044d5f0;
    case 9:
        goto L0044d672;
    }
L0044d4d3:
    if (p2 >= 7) {
        goto L0044d6c6;
    }
    v6 = fn_00449660(p1);
    if (!v6) {
        goto L0044d6c6;
    }
    v7 = (int)((class CDataObject *)v6)->GetWordProperty(0x1c, 0);
    v8 = v7 & 0xffff;
    if (v6 != p1) {
        goto L0044d528;
    }
    if (g_005d2fa0->f210 != 1) {
        goto L0044d528;
    }
    v9 = g_00576c18[v8 + p2 + p2 * 3 * 4];
    goto L0044d537;
L0044d528:
    v9 = g_00576dec[v8 + p2 + p2 * 3 * 4];
L0044d537:
    if (v9 == -1) {
        goto L0044d6c6;
    }
    g_005d2fe0->fn_00512a40(v6, v9, 1, 0, 1, 0);
    return;
L0044d55c:
    if (p2 >= 0xd) {
        goto L0044d6c6;
    }
    v4 = g_005d2fa0->fn_00507350(0x63);
    if (p2 != 0xc) {
        goto L0044d58d;
    }
    if (!(int)((class CDataObject *)p1)->GetByteProperty(0x2c, 0)) {
        goto L0044d6c6;
    }
L0044d58d:
    if (v4 == p1) {
        goto L0044d6c6;
    }
    v5 = g_00576be0[p2];
    if (v5 == -1) {
        goto L0044d6c6;
    }
    if (((int)((class CDataObject *)v4)->GetByteProperty(1, 0) & 0xff) > g_005d09e0) {
        goto L0044d5dc;
    }
    g_005d2fe0->fn_00512a40(v4, 0x2bd6, 1, 0, 2, 0);
    return;
L0044d5dc:
    g_005d2fe0->fn_00512a40(v4, v5, 1, 0, 2, 0);
    return;
L0044d5f0:
    v3 = g_005d2fa0->fn_00507340(0x64);
    switch (p2) {
    case 0x13:
        goto L0044d612;
    case 0x12:
        goto L0044d632;
    case 0xd:
        goto L0044d652;
    default:
        goto L0044d6c6;
    }
L0044d612:
    g_005d2fe0->fn_00512a40(v3, 0x3675, 1, 0, 1, 0);
    return;
L0044d632:
    g_005d2fe0->fn_00512a40(v3, 0x3674, 1, 0, 1, 0);
    return;
L0044d652:
    g_005d2fe0->fn_00512a40(v3, 0x3672, 1, 0, 1, 0);
    return;
L0044d672:
    v2 = g_005d2fa0->fn_00507340(0x64);
    if (p2 != 0xd) {
        if (p2 != 0x14) {
            goto L0044d6c6;
        }
        g_005d2fe0->fn_00512a40(v2, 0x3683, 1, 0, 1, 0);
        return;
    }
    g_005d2fe0->fn_00512a40(v2, 0x3682, 1, 0, 1, 0);
L0044d6c6:
    ;
}
