// 0x004b7500 OPEN flags=/O2 size=456
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7500@S2@@QAEXXZ" is 432 bytes, declared 456; DISTANCE order=35 size=24 slots=0 regs_local=2 regs_eval=5 bytes=312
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
struct S1 { int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[83]; int f14c; int unk150[129]; S5 *f354; int unk358[37]; int f3ec; int f3f0; int f3f4; int f3f8; int f3fc; int f400; void fn_004b7500(void); int fn_004b7710(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; int fn_00507390(int); };
struct S4 { S5 *fn_00446220(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
struct S6 { int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_00541d9c;
extern int g_00588ca0;
extern int g_00588ce0;
extern int g_00589238;
extern int g_005c27b0;
extern int g_005d28b8;
extern S3 *g_005d2fa0;
int fn_00401aa0(int);
int fn_00406520(void);
int fn_00440420(int, int, int, int, int);
int __stdcall fn_0050f7b0(int);
S4 *fn_005272b0(int);
void fn_0050ec80(void);

void S2::fn_004b7500(void)
{
    S3 *v0;
    int v1;
    int v2;
    S4 *v3;
    S5 *v4;
    S4 *v5;
    S6 *v6;
    S3 *v7;
    int v8;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        goto L004b7534;
    }
    v1 = ((class CGame *)v0)->IsPlayerHost();
    goto L004b7539;
L004b7534:
    v1 = 1;
L004b7539:
    this->f3f0 = v1;
    v2 = fn_00401aa0(0x57);
    if (!this->f3f0) {
        goto L004b7634;
    }
    if (g_005d2fa0->f474 == 1) {
        goto L004b7634;
    }
    fn_00440420(v2, 0xd, 0, 0, (int)fn_0050ec80);
    v3 = fn_005272b0(0xb0);
    loc16.f0 = v3;
    loc16.fc = 0;
    if (!v3) {
        goto L004b75a2;
    }
    v4 = v3->fn_00446220();
    goto L004b75a4;
L004b75a2:
    v4 = 0;
L004b75a4:
    loc16.fc = -1;
    this->f354 = v4;
    v4->fn_00445100(0x19c);
    v5 = fn_005272b0(0x1c4);
    loc16.f0 = v5;
    loc16.fc = 1;
    if (v5) {
        v6 = v5->fn_004e49f0();
    } else {
        v6 = 0;
    }
    loc16.fc = -1;
    v6->fn_004e4d40((int)&g_005d28b8, 4);
    v6->fn_004e4c90((int)&g_00588ca0, 0x10, (int)&g_005c27b0, 0x173, (int)&g_00588ce0, 0x12, (int)&g_00589238, 0x56);
    v7 = g_005d2fa0;
    ((S1 *)((int)v7 + 0x460))->fn_00527614(v7->f468, v6);
L004b7634:
    this->f14c = 0;
    this->f3ec = 0;
    this->f3f8 = 0;
    this->f3fc = 0;
    this->f400 = 0;
    this->f3f4 = 0;
    v8 = g_005d2fa0->fn_00507390(0xa);
    ((class CDataObject *)v8)->SetProperty(0, (unsigned char)0);
    ((class CDataObject *)v8)->SetProperty(1, (unsigned char)0);
    ((class CDataObject *)v8)->SetProperty(2, (unsigned char)0);
    this->fn_0050c120();
    this->fn_004b7710();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 8, 4, 0x10, 0x14, 0, -1));
    fn_00406520();
}
