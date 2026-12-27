// 0x00410c80 MATCH flags=/O2 /GX size=181
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); S4 *f4; int unk8; S3 *fc; void fn_00410c80(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0[87]; short unk15c; unsigned char f15e; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00422040, 0x28 bytes, members and their offsets unknown
struct fn_00422040 : fn_00404670 { fn_00422040(S4 *, int); char pad[0x28]; };

void S1::fn_00410c80(void)
{
    S3 *v1;

    if (this->fc) {
        this->fc->vf1(1);
    }
    this->fc = 0;
    if (this->f4->f15e) {
        if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0x1a, 0) != 0) {
            goto L00410d1e;
        }
        v1 = (S3 *)new fn_00422040(this->f4, 0);
        this->fc = v1;
        v1->vf5();
        return;
    }
L00410d1e:
    this->vf7();
}
