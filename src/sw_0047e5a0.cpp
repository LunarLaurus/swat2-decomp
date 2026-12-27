// 0x0047e5a0 OPEN flags=/O2 size=368
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e5a0@@YAXPAUS2@@H@Z" is 432 bytes, declared 368 (if the 64 extra bytes are the file's own static init and exit code, declare behind=64 on the header line); DISTANCE order=50 size=64 slots=0 regs_local=0 regs_eval=13 bytes=224
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CDataObjectSet;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned long GetDWordProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CDataObjectSet { public: class CDataObject * GetObjectA(unsigned long, int); };
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); class CDataObject * GetProperties(void); };
struct S1 { int fn_00480990(S2 *); };
struct S2 { int unk0[20]; int f50; int fn_00521da0(int); };
struct S3 { int unk0[87]; S5 *f15c; int unk160[26]; int f1c8; int unk1cc[170]; int f474; S2 *fn_005086f0(void); };
struct S4 { int unk0[41]; int fa4; };
struct S5 { int unk0[53]; int fd4; };
extern unsigned char g_0047e710[];
extern int g_00541d98;
extern S4 *g_005d23ec;
extern S3 *g_005d2fa0;
int __stdcall fn_00527614(int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void fn_0047e5a0(S2 *p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S3 *v5;
    int v6;
    int v7;
    int v8;

    v0 = (int)((class CGraphicalObject *)p2)->GetProperties();
    if (!v0) {
        goto L0047e6f9;
    }
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    v2 = v1 & 0xff;
    if (v2 == 0x13) {
        goto L0047e5e5;
    }
    if (v2 == 0xa) {
        goto L0047e5e5;
    }
    if (v2 != 0xc) {
        if (v2 != 0xb) {
            goto L0047e6f9;
        }
    }
L0047e5e5:
    if ((int)((class CDataObject *)v0)->GetByteProperty(5, 0) != 0) {
        goto L0047e6f9;
    }
    v3 = (int)((class CDataObject *)v0)->GetDWordProperty(2, 0);
    v4 = (int)((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->GetObjectA((unsigned long)v3, (int)((class CDataObject *)v0)->GetWordProperty(3, 0) & 0xffff);
    fn_00527614(p1->f50, v4);
    if (p1 == g_005d2fa0->fn_005086f0()) {
        ((S1 *)((int)g_005d23ec + 0x84))->fn_00480990(p1);
        InvalidateRect(g_005d23ec->fa4, 0, 1);
    }
    v5 = g_005d2fa0;
    if (v5->f1c8 != 0) {
        goto L0047e6b1;
    }
    v6 = v5->f474;
    if (v6 == 3) {
        goto L0047e690;
    }
    if (v6 != 2) {
        goto L0047e6b1;
    }
L0047e690:
    if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) != 0x20) {
        goto L0047e6b1;
    }
    g_005d2fa0->f15c->fd4 = 1;
L0047e6b1:
    v7 = (int)((class CDataObject *)v4)->GetByteProperty(0, 0);
    v8 = v7 & 0xff;
    if ((unsigned int)v8 > 51) {
        goto L0047e6f1;
    }
    switch (v8) {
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
    ((class CGraphicalObject *)p2)->Dispose();
    return;
L0047e6e8:
    p1->fn_00521da0(1);
L0047e6f1:
    ((class CGraphicalObject *)p2)->Dispose();
L0047e6f9:
    ;
}
