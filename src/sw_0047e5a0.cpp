// 0x0047e5a0 OPEN flags=/O2 size=368
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e5a0@@YAXPAUS2@@H@Z" is 384 bytes, declared 368 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=76 size=16 slots=0 regs_local=16 regs_eval=11 bytes=250
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00480990(S2 *); };
struct S2 { int unk0[20]; int f50; int fn_00521da0(int); };
struct S3 { int unk0[41]; int fa4; };
struct S4 { int unk0[87]; S5 *f15c; int unk160[26]; int f1c8; int unk1cc[170]; int f474; S2 *fn_005086f0(void); };
struct S5 { int unk0[53]; int fd4; };
extern unsigned char g_0047e710[];
extern int g_00541d20;
extern int g_00541d24;
extern int g_00541d28;
extern int g_00541d90;
extern int g_00541d94;
extern int g_00541d98;
extern S3 *g_005d23ec;
extern S4 *g_005d2fa0;
int __stdcall fn_00527614(int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void fn_0047e5a0(S2 *p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;

    if (!((int (*)(void))g_00541d94)()) {
        goto L0047e6f9;
    }
    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))v0)(0, 0);
    if ((v1 & 0xff) == 0x13) {
        goto L0047e5e5;
    }
    if ((v1 & 0xff) == 0xa) {
        goto L0047e5e5;
    }
    if ((v1 & 0xff) != 0xc) {
        if ((v1 & 0xff) != 0xb) {
            goto L0047e6f9;
        }
    }
L0047e5e5:
    if (((char (__stdcall *)(int, int))v0)(5, 0) != 0) {
        goto L0047e6f9;
    }
    v2 = ((int (__stdcall *)(int, int))g_00541d28)(2, 0);
    fn_00527614(p1->f50, ((int (__stdcall *)(int, int))g_00541d20)(v2, ((int (__stdcall *)(int, int))g_00541d24)(3, 0) & 0xffff));
    if (p1 == g_005d2fa0->fn_005086f0()) {
        ((S1 *)((int)g_005d23ec + 0x84))->fn_00480990(p1);
        InvalidateRect(g_005d23ec->fa4, 0, 1);
    }
    if (g_005d2fa0->f1c8 != 0) {
        goto L0047e6b1;
    }
    if (g_005d2fa0->f474 == 3) {
        goto L0047e690;
    }
    if (g_005d2fa0->f474 != 2) {
        goto L0047e6b1;
    }
L0047e690:
    if (((char (__stdcall *)(int, int))v0)(0, 0) != 0x20) {
        goto L0047e6b1;
    }
    g_005d2fa0->f15c->fd4 = 1;
L0047e6b1:
    v3 = ((int (__stdcall *)(int, int))v0)(0, 0);
    if ((unsigned int)(v3 & 0xff) > 51) {
        goto L0047e6f1;
    }
    switch (v3 & 0xff) {
    case 0:
    case 1:
        goto L0047e6e8;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x33:
        goto L0047e6d2;
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
        goto L0047e6f1;
    }
L0047e6d2:
    p1->fn_00521da0(2);
    ((int (*)(void))g_00541d90)();
    return;
L0047e6e8:
    p1->fn_00521da0(1);
L0047e6f1:
    ((int (*)(void))g_00541d90)();
L0047e6f9:
    ;
}
