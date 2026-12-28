// 0x00421f80 OPEN flags=/O2 /GX size=185
// OPEN: DIFFERENT size differs: the object's function "?fn_00421f80@S1@@QAEHXZ" is 144 bytes, declared 185; DISTANCE order=45 size=41 slots=0 regs_local=1 regs_eval=1 bytes=118
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int f14; S4 *f18; int fn_00421f80(void); };
struct S2 { S3 *fn_00422040(int, int); S3 *fn_004222b0(int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
S2 *fn_005272b0(int);

int S1::fn_00421f80(void)
{
    S2 *v2;
    S3 *v3;

    this->f14 = this->f18->f8;
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0x1a, 0)) {
        v2 = fn_005272b0(0x28);
        if (!v2) {
            goto L00422015;
        }
        v3 = v2->fn_004222b0(this->f4, this->f18->f24);
    } else {
        v2 = fn_005272b0(0x28);
        if (!v2) {
        } else {
            v3 = v2->fn_00422040(this->f4, this->f18->f24);
            goto L00422017;
        }
L00422015:
        v3 = 0;
    }
L00422017:
    this->fc = v3;
    return v3->vf5();
}
