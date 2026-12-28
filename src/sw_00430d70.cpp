// 0x00430d70 OPEN flags=/O2 /GX size=191
// OPEN: DIFFERENT size differs: the object's function "?fn_00430d70@S1@@QAEHXZ" is 144 bytes, declared 191; DISTANCE order=37 size=47 slots=0 regs_local=1 regs_eval=1 bytes=122
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; int fn_00430d70(void); };
struct S2 { S3 *fn_00430e30(int, int, int, int, int, int); S3 *fn_00430fd0(int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; int f14; int f18; int unk1c; int unk20; int f24; };
S2 *fn_005272b0(int);

int S1::fn_00430d70(void)
{
    S2 *v2;
    S3 *v3;

    (int)((class CGraphicalObject *)this->f4)->GetProperties();
    if (this->f18->f24 != 0xa) {
        v2 = fn_005272b0(0x30);
        if (!v2) {
            goto L00430e0b;
        }
        v3 = v2->fn_00430e30(this->f4, this->f18->fc, this->f18->f10, this->f18->f14, this->f18->f18, this->f18->f24);
    } else {
        v2 = fn_005272b0(0x24);
        if (!v2) {
        } else {
            v3 = v2->fn_00430fd0(this->f4, this->f18->fc, this->f18->f10);
            goto L00430e0d;
        }
L00430e0b:
        v3 = 0;
    }
L00430e0d:
    this->fc = v3;
    return v3->vf5();
}
