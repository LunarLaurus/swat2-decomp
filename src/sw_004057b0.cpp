// 0x004057b0 OPEN flags=/O2 size=160
// OPEN: DIFFERENT byte 4 (address 0x004057b4) differs; DISTANCE order=13 size=0 slots=0 regs_local=1 regs_eval=2 bytes=129
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: unsigned long GetID(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { short f0; short unk2; unsigned short f4; short unk6; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; unsigned short fc; unsigned short fe; unsigned char f10; char unk11; unsigned short f12; unsigned short f14; short unk16; int f18; int f1c; int f20; };
struct S3 { S6 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[83]; S5 *f14c; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int f4; };
extern int g_00541d18;
extern int g_00541d80;
extern int g_00541d8c;
extern S4 *g_005d2fa0;

int fn_004057b0(int p1, short p2)
{
    int v4;
    int v0;
    S4 *v1;
    S1 loc44;
    S2 loc36;

    loc36.f8 = ((int (*)(void))g_00541d8c)();
    loc36.f0 = 0x3c;
    loc36.f4 = (int)((class CGraphicalObject *)p1)->GetID();
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc44);
    loc36.fc = loc44.f0;
    loc36.fe = loc44.f4;
    loc36.f12 = p2;
    v1 = g_005d2fa0;
    loc36.f14 = (short)(char)v0;
    loc36.f10 = 0;
    loc36.f1c = 0;
    loc36.f20 = 0;
    v4 = g_00541d80;
    if (v1->f14c) {
        loc36.f18 = v1->f14c->vf6();
        goto L00405837;
    }
    loc36.f18 = 0;
L00405837:
    return ((int (*)(S2 *, int))((S3 * (*)(void))v4)()->f0->f4)(&loc36, 0x24);
}
