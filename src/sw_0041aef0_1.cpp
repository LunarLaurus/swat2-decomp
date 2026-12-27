// 0x0041aef0 MATCH flags=/O2 size=53
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); };
struct S1 { int unk0; int f4; S3 *f8; S2 *fc; int unk10; int unk14; int unk18; S4 *f1c; void fn_0041aef0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S4 { int fn_00407a90(void); };

void S1::fn_0041aef0(void)
{
    S2 *v0;

    v0 = this->fc;
    if (v0) {
        v0->vf1(1);
        this->fc = 0;
    }
    ((class CGraphicalObject *)this->f4)->Dispose();
    this->f1c->fn_00407a90();
    this->f8->f14 = 1;
}
