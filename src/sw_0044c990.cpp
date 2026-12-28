// 0x0044c990 OPEN flags=/O2 /GX size=1436
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c990@@YGHPAUS1@@HHHH@Z" is 1040 bytes, declared 1436; DISTANCE order=416 size=396 slots=0 regs_local=5 regs_eval=22 bytes=755
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { S2 *fn_00407530(int, int, int, int, int, int, int, int); int fn_00522710(int, int, int, int); int fn_00522800(int, int, int, int); int fn_005228b0(int, int, int); int fn_00522900(int, int, int); int fn_00522df0(int, int, int); int fn_00522fe0(int, int, int, int); int fn_00523040(int, int, int, int); int fn_005230d0(int, int, int); int fn_005232e0(int, int, int); int fn_005234d0(int, int, int); int fn_00523bc0(int, int, int, int, int); int fn_00524030(int, int, int, int, int); int fn_005241e0(int, int, int); int fn_00524770(int, int, int, int); int fn_00524b40(int, int); int fn_00524c40(int, int, int); };
struct S2 { int fn_00407b70(int); };
extern unsigned char g_0044cf2c[];
extern int g_00577648;
extern int g_00583fb0;
int fn_004a9000(int, S1 *);
S1 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

int __stdcall fn_0044c990(S1 *p1, int p2, int p3, int p4, int p5)
{
    int v0;
    S1 *v1;
    S1 *v2;
    S2 *v3;
    S1 *v4;
    int v5;
    S2 *v6;
    int v7;

L0044c990:
    v0 = (int)((class CDataObject *)p2)->GetByteProperty(0, 0);
    if ((unsigned int)((v0 & 0xff) - 6) > 40) {
        goto L0044ce78;
    }
L0044c9c7:
    switch (v0 & 0xff) {
    case 6:
        goto L0044caed;
    case 7:
        goto L0044cabe;
    case 8:
        goto L0044ca36;
    case 9:
        goto L0044cc06;
    case 0xa:
        goto L0044ca66;
    case 0xb:
        goto L0044cc69;
    case 0xc:
        goto L0044cc9c;
    case 0xd:
    case 0xe:
    case 0x14:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
        goto L0044ce78;
    case 0xf:
        goto L0044cbd7;
    case 0x10:
        goto L0044ca05;
    case 0x11:
        goto L0044cc36;
    case 0x12:
        goto L0044ce49;
    case 0x13:
        goto L0044ca8f;
    case 0x15:
        goto L0044cb1c;
    case 0x16:
        goto L0044cb7f;
    case 0x1d:
    case 0x21:
        goto L0044cda3;
    case 0x1e:
        goto L0044cb4b;
    case 0x1f:
        goto L0044c9d6;
    case 0x20:
        goto L0044ccfe;
    case 0x22:
    case 0x2d:
    case 0x2e:
        goto L0044cdd3;
    case 0x23:
        goto L0044cccf;
    }
L0044c9d6:
    p1->fn_005232e0(p3, p4, 0xd1);
    return 1;
L0044ca05:
    p1->fn_00522800(p3, p4, 0xd1, 0);
    return 1;
L0044ca36:
    p1->fn_00523040(p3, p4, p2, 0xd1);
    return 1;
L0044ca66:
    fn_004a9000(p5, p1);
    return 1;
L0044ca8f:
    p1->fn_00522900(p3, p4, 0xd1);
    return 1;
L0044cabe:
    p1->fn_005234d0(p3, p4, 0xd1);
    return 1;
L0044caed:
    p1->fn_005234d0(p3, p4, 0xd1);
    return 1;
L0044cb1c:
    p1->fn_00522df0(p3, p4, 0xd1);
    return 1;
L0044cb4b:
    p1->fn_00522710(p3, p4, p5, 0xd1);
    return 1;
L0044cb7f:
    p1->fn_005228b0(p3, p4, 0xd1);
    v4 = fn_005272b0(0x80);
    p1 = v4;
    if (!v4) {
        v5 = 0;
        goto L0044ce1f;
    }
L0044cbb8:
    v6 = v4->fn_00407530((int)&g_00577648, 0, 1, 0, 0, 0, 0, 1);
    v7 = 0;
    goto L0044ce21;
L0044cbd7:
    p1->fn_005230d0(p3, p4, 0xd1);
    return 1;
L0044cc06:
    p1->fn_00522fe0(p3, p4, p2, 0xd1);
    return 1;
L0044cc36:
    p1->fn_00524030(p3, p4, 0, 0xd1, 0);
    return 1;
L0044cc69:
    p1->fn_00524030(p3, p4, 0, 0xd1, 0);
    return 1;
L0044cc9c:
    p1->fn_00524030(p3, p4, 0, 0xd1, 0);
    return 1;
L0044cccf:
    p1->fn_005241e0(p3, p4, 0xd1);
    return 1;
L0044ccfe:
    if (!p5) {
        goto L0044cd78;
    }
L0044cd0b:
    p1->fn_00524b40(p5, 0xd1);
    v2 = fn_005272b0(0x80);
    p1 = v2;
    if (!v2) {
        goto L0044cd4e;
    }
L0044cd32:
    v3 = v2->fn_00407530((int)&g_00577648, 0, 1, 0, 0, 0, 0, 1);
    goto L0044cd50;
L0044cd4e:
    v3 = 0;
L0044cd50:
    v3->fn_00407b70(1);
    return 1;
L0044cd78:
    p1->fn_00524770(p2, p3, p4, 0xd1);
    return 1;
L0044cda3:
    p1->fn_00524770(p2, p3, p4, 0xd1);
    return 1;
L0044cdd3:
    p1->fn_00524b40(p5, 0xd1);
    v1 = fn_005272b0(0x80);
    p1 = v1;
    if (!v1) {
        v5 = 2;
        goto L0044ce1f;
    }
L0044ce03:
    v6 = v1->fn_00407530((int)&g_00577648, 0, 1, 0, 0, 0, 0, 1);
    v7 = 2;
    goto L0044ce21;
L0044ce1f:
    v6 = 0;
    v7 = v5;
L0044ce21:
    v6->fn_00407b70(1);
    return 1;
L0044ce49:
    p1->fn_00524c40(p3, p4, 0xd1);
    return 1;
L0044ce78:
    if (!fn_0052760e((int)&g_00583fb0)) {
        goto L0044ceba;
    }
L0044ce88:
    p1->fn_00523bc0(p3, p4, p2, 0xd1, 1);
    return 1;
L0044ceba:
    return 0;
}
