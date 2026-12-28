// 0x004266e0 OPEN flags=/O2 /GX size=217
// OPEN: DIFFERENT size differs: the object's function "?fn_004266e0@S1@@QAEHXZ" is 176 bytes, declared 217; DISTANCE order=22 size=41 slots=0 regs_local=1 regs_eval=1 bytes=153
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S5 *f4; int unk8; S4 *fc; int unk10; int f14; S2 *f18; int fn_004266e0(void); };
struct S2 { int unk0; int unk4; int f8; int fc; int f10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S3 { S4 *fn_00427640(S5 *, int, int, int, int, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int unk0[87]; short unk15c; unsigned char f15e; };
S3 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);

int S1::fn_004266e0(void)
{
    unsigned char v0;
    S2 *v1;
    S3 *v2;
    S2 *v4;
    S4 *v5;
    int v6;

    v0 = 0;
    v1 = this->f18;
    this->f14 = v1->f8;
    if (v1->f24) {
        v0 = 1;
    }
    v2 = fn_005272b0(0x70);
    if (v2) {
        v4 = this->f18;
        v5 = v2->fn_00427640(this->f4, v4->f20, v4->fc, v4->f10, 0, 0, v0);
    } else {
        v5 = 0;
    }
    this->fc = v5;
    this->fc->f1c = GetAsyncKeyState(0x11) & 0x8000;
    this->fc->vf5();
    this->f18->f20 = 0;
    v6 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0x1a, 0);
    if ((char)v6) {
        this->f4->f15e = 1;
    }
    return v6;
}
