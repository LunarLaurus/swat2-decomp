// 0x00523d60 OPEN flags=/O2 size=276
// OPEN: DIFFERENT size differs: the object's function "?fn_00523d60@S1@@QAEXPAUS2@@HHPAUS3@@DHH@Z" is 224 bytes, declared 276; DISTANCE order=47 size=52 slots=2 regs_local=9 regs_eval=2 bytes=184
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[71]; S4 *f11c; int fn_00442980(S3 *); void fn_00523d60(S2 *, int, int, S3 *, char, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S5 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; S4 *f4; int f8; int fc; int f10; int unk14; int unk18; S4 *f1c; S4 *f20; int f24; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { S5 *f0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[60]; char ff0; };
extern int g_005526e8;
extern S6 *g_005d23dc;
S3 *fn_005272b0(int);
int __stdcall fn_00527650(int);
S4 *__stdcall fn_005277a0(int);

void S1::fn_00523d60(S2 *p1, int p2, int p3, S3 *p4, char p5, int p6, int p7)
{
    int v0;
    S4 *v6;
    S3 *v3;
    S4 *v4;
    S5 *v5;
    S3 *v8;

    v6 = this->f11c;
    if (v6) {
        v6->vf1(1);
        this->f11c = 0;
    }
    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    if (!p4) {
        p5 = g_005d23dc->ff0;
    }
    ((class CDataObject *)v0)->AssignProperty(0x19, (unsigned char)p5);
    p4 = v3 = fn_005272b0(0x1c);
    v4 = v3 ? fn_005277a0(0xa) : 0;
    for (v5 = p1->f4; v5 != 0; fn_00527650(v5->f8)) {
        v5 = v5->f0;
    }
    v8 = fn_005272b0(0x28);
    if (!v8) {
        v8 = 0;
    } else {
        v8->f4 = 0;
        v8->f1c = 0;
        v8->f20 = 0;
        v8->f0 = (int)&g_005526e8;
    }
    v8->f8 = p6;
    v8->fc = p2;
    v8->f4 = (S4 *)0x5d;
    v8->f10 = p3;
    v8->f24 = 0xff & p7;
    v8->f20 = v4;
    this->fn_00442980(v8);
}
