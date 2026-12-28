// 0x00433420 OPEN flags=/O2 /GX size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_00433420@S1@@QAEDXZ" is 96 bytes, declared 139; DISTANCE order=28 size=43 slots=0 regs_local=1 regs_eval=0 bytes=77
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int f14; S3 *f18; char fn_00433420(void); S2 *fn_004334b0(int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S3 { int unk0[9]; int f24; };
S1 *fn_005272b0(int);

char S1::fn_00433420(void)
{
    unsigned char v0;
    S1 *v1;
    S2 *v2;

    v0 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0x43, 0);
    if (v0 != 0) {
        v1 = this;
    } else {
        this->f14 = 0xe9;
        v1 = fn_005272b0(0x24);
        if (v1) {
            v2 = v1->fn_004334b0(this->f4, this->f18->f24);
        } else {
            v2 = 0;
        }
        this->fc = v2;
        v0 = (char)v2->vf5();
    }
    return v0;
}
