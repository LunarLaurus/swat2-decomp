// 0x004ca0a0 OPEN flags=/O2 size=437
// OPEN: DIFFERENT size differs: the object's function "?fn_004ca0a0@S2@@QAEHXZ" is 400 bytes, declared 437; DISTANCE order=50 size=37 slots=0 regs_local=2 regs_eval=1 bytes=282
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
struct S2 { int unk0[83]; int f14c; int unk150[129]; S5 *f354; int unk358[37]; int f3ec; int f3f0; int unk3f4; int unk3f8; int f3fc; int f400; int f404; int f408; int fn_004ca0a0(void); int fn_004ca2a0(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S4 { S5 *fn_00446220(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[97]; int f184; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_005bd508;
extern int g_005bd548;
extern int g_005bd890;
extern int g_005c27b0;
extern int g_005d2a70;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_0050f7b0(int);
S4 *fn_005272b0(int);

int S2::fn_004ca0a0(void)
{
    S3 *v0;
    int v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;
    S6 *v5;
    S3 *v6;
    S1 *v7;
    int v8;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        goto L004ca0d3;
    }
    v1 = ((class CGame *)v0)->IsPlayerHost();
    goto L004ca0d8;
L004ca0d3:
    v1 = 1;
L004ca0d8:
    this->f408 = v1;
    if (!v1) {
        goto L004ca1bc;
    }
    if (g_005d2fa0->f474 == 1) {
        goto L004ca1bc;
    }
    v2 = fn_005272b0(0xb0);
    loc16.f0 = v2;
    loc16.fc = 0;
    if (!v2) {
        goto L004ca11e;
    }
    v3 = v2->fn_00446220();
    goto L004ca120;
L004ca11e:
    v3 = 0;
L004ca120:
    this->f354 = v3;
    v3->fn_00445100(0x1a1);
    v4 = fn_005272b0(0x1c4);
    loc16.f0 = v4;
    loc16.fc = 1;
    if (v4) {
        v5 = v4->fn_004e49f0();
    } else {
        v5 = 0;
    }
    v5->fn_004e4d40((int)&g_005d2a70, 4);
    v5->fn_004e4c90((int)&g_005bd508, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005bd548, 0xb, (int)&g_005bd890, 0x59);
    v5->f184 = 0x668a0;
    v6 = g_005d2fa0;
    v7 = (S1 *)((int)v6 + 0x460);
    v7->fn_00527614(v7->f8, v5);
L004ca1bc:
    this->f14c = 0x1388;
    this->f3fc = 0;
    this->f400 = 0;
    this->f3f0 = 0;
    this->f404 = 0;
    this->f3ec = 0;
    ((class CDataObject *)g_005d2fa0->fn_00507390(0xa))->SetProperty(0, (unsigned char)0);
    v8 = 0;
    do {
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        ((char *)v8)[(int)this + 1012] = (char)v8 + 0x47;
        v8 += 1;
    } while (v8 < 4);
    this->fn_0050c120();
    this->fn_004ca2a0();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 0xa, 1, 0x10, 0x19, 0, -1));
    return fn_00406520();
}
