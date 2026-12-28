// 0x00405c80 OPEN flags=/O2 size=191
// OPEN: DIFFERENT size differs: the object's function "?fn_00405c80@@YAHHH@Z" is 176 bytes, declared 191; DISTANCE order=22 size=15 slots=0 regs_local=2 regs_eval=2 bytes=132
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: unsigned long GetID(void); };
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; short unkc; unsigned char fe; char unkf; unsigned short f10; short unk12; int f14; int f18; int f1c; int f20; int f24; };
struct S3 { S7 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[83]; S5 *f14c; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int unk0; int f4; };
extern int g_00541d18;
extern int g_00541d80;
extern int g_00541d8c;
extern S4 *g_005d2fa0;

int fn_00405c80(int p1, int p2)
{
    S1 *v0;
    S4 *v1;
    int v3;
    S6 loc48;
    S2 loc40;

    if (p1) {
        loc40.f4 = (int)((class CGraphicalObject *)p1)->GetID();
        loc40.f8 = ((int (*)(void))g_00541d8c)();
        v0 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc48);
        loc40.f14 = v0->f0;
        loc40.f18 = v0->f4;
    } else {
        loc40.f4 = 0;
        loc40.f8 = 0;
        loc40.f14 = 0;
        loc40.f18 = 0;
    }
    v1 = g_005d2fa0;
    loc40.f10 = 0x64;
    loc40.fe &= 0xfe;
    loc40.f24 = v1->f14c ? v1->f14c->vf6() : 0;
    loc40.f0 = 0x3d;
    loc40.f1c = p2;
    loc40.f20 = v3;
    ((int (*)(S2 *, int))((S3 * (*)(void))g_00541d80)()->f0->f4)(&loc40, 0x28);
    return 0;
}
