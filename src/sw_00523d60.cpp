// 0x00523d60 OPEN flags=/O2 /GX size=276
// OPEN: DIFFERENT size differs: the object's function "?fn_00523d60@S1@@QAEHPAUS2@@HHPAUS3@@DHH@Z" is 256 bytes, declared 276; DISTANCE order=55 size=20 slots=2 regs_local=17 regs_eval=4 bytes=210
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
struct S1 { int unk0[71]; S4 *f11c; int fn_00442980(S3 *); int fn_00523d60(S2 *, int, int, S3 *, char, int, int); };
struct S2 { int unk0; S5 *f4; };
struct S3 { int f0; S4 *f4; int f8; int fc; int f10; int unk14; int unk18; S4 *f1c; S4 *f20; int f24; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { S5 *f0; int unk4; int f8; };
struct S6 { int unk0[60]; unsigned char ff0; };
extern int g_005526e8;
extern S6 *g_005d23dc;
S3 *fn_005272b0(int);
int __stdcall fn_00527650(int);
S4 *__stdcall fn_005277a0(int);

int S1::fn_00523d60(S2 *p1, int p2, int p3, S3 *p4, char p5, int p6, int p7)
{
    int v0;
    unsigned char v1;
    S3 *v2;
    S4 *v3;
    S5 *v4;
    S5 *v5;
    S3 *v6;

    if (this->f11c) {
        this->f11c->vf1(1);
        this->f11c = 0;
    }
    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    if (p4) {
        v1 = p5;
    } else {
        v1 = g_005d23dc->ff0;
    }
    ((class CDataObject *)v0)->AssignProperty(0x19, (unsigned char)v1);
    v2 = fn_005272b0(0x1c);
    p4 = v2;
    if (v2) {
        v3 = fn_005277a0(0xa);
    } else {
        v3 = 0;
    }
    if (p1->f4) {
        v4 = p1->f4;
        for (;;) {
            v5 = v4->f0;
            fn_00527650(v4->f8);
            if (v5 == 0) {
                break;
            }
            v4 = v5;
        }
    }
    v6 = fn_005272b0(0x28);
    if (v6) {
        v6->f4 = 0;
        v6->f1c = 0;
        v6->f20 = 0;
        v6->f0 = (int)&g_005526e8;
    } else {
        v6 = 0;
    }
    v6->f8 = p6;
    v6->fc = p2;
    v6->f10 = p3;
    v6->f4 = (S4 *)0x5d;
    v6->f24 = p7 & 0xff;
    v6->f20 = v3;
    return this->fn_00442980(v6);
}
