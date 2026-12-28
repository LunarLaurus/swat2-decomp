// 0x00405850 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_00405850@@YAXH@Z" is 192 bytes, declared 193; DISTANCE order=27 size=1 slots=0 regs_local=3 regs_eval=22 bytes=163
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: unsigned long GetID(void); void GetID(unsigned long *, unsigned long *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { unsigned short f0; short unk2; unsigned short f4; short unk6; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { unsigned short f0; short unk2; unsigned short f4; short unk6; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int f8; unsigned short fc; unsigned short fe; unsigned char f10; char unk11; unsigned short f12; unsigned short f14; short unk16; int f18; };
struct S4 { S9 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[83]; S6 *f14c; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
struct S7 { int f0; };
struct S8 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0; int f4; };
extern int g_00541d18;
extern int g_00541d80;
extern int g_00541d8c;
extern S5 *g_005d2fa0;

void fn_00405850(int p1)
{
    int v0;
    int v1;
    int v2;
    S7 loc8;
    S2 loc44;
    S3 loc36;
    S1 loc52;
    S8 loc4;

    loc36.f0 = 0x3c;
    loc36.f4 = (int)((class CGraphicalObject *)p1)->GetID();
    loc36.f8 = ((int (*)(void))g_00541d8c)();
    v0 = g_00541d18;
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc52);
    loc36.fc = loc52.f0;
    loc36.fe = loc52.f4;
    ((int (__stdcall *)(S2 *))v0)(&loc44);
    loc36.f10 = v2;
    loc36.f12 = loc44.f0;
    loc36.f14 = loc44.f4;
    loc36.f18 = g_005d2fa0->f14c ? g_005d2fa0->f14c->vf6() : 0;
    ((class CGraphicalObject *)v1)->GetID((unsigned long *)&loc8, (unsigned long *)&loc4);
    ((int (*)(S3 *, int))((S4 * (*)(void))g_00541d80)()->f0->f4)(&loc36, 0x24);
}
