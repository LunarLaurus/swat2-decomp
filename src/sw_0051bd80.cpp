// 0x0051bd80 OPEN flags=/O2 size=520
// OPEN: DIFFERENT size differs: the object's function "?fn_0051bd80@S2@@QAEXXZ" is 512 bytes, declared 520; DISTANCE order=83 size=8 slots=0 regs_local=2 regs_eval=1 bytes=318
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[83]; int f14c; int unk150[129]; S5 *f354; int unk358[37]; int f3ec; int f3f0; int f3f4; int f3f8; int f3fc; int fn_0050c120(void); void fn_0051bd80(void); int fn_0051c050(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S4 { S5 *fn_00446220(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
struct S6 { int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_00541d9c;
extern int g_005c27b0;
extern int g_005ce148;
extern int g_005ce188;
extern int g_005ce698;
extern S3 *g_005d2fa0;
extern int g_005d3140;
int fn_00401aa0(int);
int fn_00406520(void);
int fn_00440420(int, int, int, int, int);
int __stdcall fn_0050f7b0(int);
S4 *fn_005272b0(int);
extern "C" __declspec(dllimport) int rand(void);
void fn_0050ec80(void);

void S2::fn_0051bd80(void)
{
    S3 *v0;
    int v1;
    int v2;
    S4 *v3;
    S5 *v4;
    S4 *v5;
    S6 *v6;
    S3 *v7;
    S1 *v8;
    int v9;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        goto L0051bdb4;
    }
    v1 = ((class CGame *)v0)->IsPlayerHost();
    goto L0051bdb9;
L0051bdb4:
    v1 = 1;
L0051bdb9:
    this->f3f8 = v1;
    if (!v1) {
        goto L0051becb;
    }
    if (g_005d2fa0->f474 == 1) {
        goto L0051becb;
    }
    switch (rand() & 9) {
    case 0:
    case 1:
    case 3:
        break;
    case 2:
    case 4:
        goto L0051bdf6;
    case 5:
    case 7:
    case 9:
        goto L0051bdfa;
    case 6:
    case 8:
        goto L0051bdfe;
    default:
        goto L0051be1a;
    }
    v2 = 0x44;
    goto L0051be00;
L0051bdf6:
    v2 = 0x46;
    goto L0051be00;
L0051bdfa:
    v2 = 0x4a;
    goto L0051be00;
L0051bdfe:
    v2 = 0x45;
L0051be00:
    fn_00440420(fn_00401aa0(v2), 0xd, 0, 0, (int)fn_0050ec80);
L0051be1a:
    v3 = fn_005272b0(0xb0);
    loc16.f0 = v3;
    loc16.fc = 0;
    if (!v3) {
        goto L0051be3c;
    }
    v4 = v3->fn_00446220();
    goto L0051be3e;
L0051be3c:
    v4 = 0;
L0051be3e:
    loc16.fc = -1;
    this->f354 = v4;
    v4->fn_00445100(0x19b);
    v5 = fn_005272b0(0x1c4);
    loc16.f0 = v5;
    loc16.fc = 1;
    if (v5) {
        v6 = v5->fn_004e49f0();
    } else {
        v6 = 0;
    }
    loc16.fc = -1;
    v6->fn_004e4d40((int)&g_005d3140, 4);
    v6->fn_004e4c90((int)&g_005ce148, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005ce188, 0x11, (int)&g_005ce698, 0x5b);
    v7 = g_005d2fa0;
    v8 = (S1 *)((int)v7 + 0x460);
    v8->fn_00527614(v8->f8, v6);
L0051becb:
    this->f14c = 0;
    this->f3f0 = 0;
    this->f3f4 = 0;
    this->f3ec = 0;
    this->f3fc = 0;
    v9 = g_005d2fa0->fn_00507390(0xa);
    ((class CDataObject *)v9)->SetProperty(0, (unsigned char)0);
    ((class CDataObject *)v9)->SetProperty(1, (unsigned char)0);
    ((class CDataObject *)v9)->SetProperty(2, (unsigned char)0);
    ((class CDataObject *)v9)->SetProperty(3, (unsigned char)0);
    this->fn_0050c120();
    this->fn_0051c050();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 7, 0x15, 9, 0x1e, 0, -1));
    fn_00406520();
}
