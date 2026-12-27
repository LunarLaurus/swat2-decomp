// 0x005042d0 OPEN flags=/O2 size=150
// OPEN: DIFFERENT size differs: the object's function "?fn_005042d0@S1@@QAEXPAUS2@@@Z" is 128 bytes, declared 150; DISTANCE order=10 size=22 slots=0 regs_local=0 regs_eval=6 bytes=53
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); class CDataObject * GetProperties(void); };
struct S1 { int unk0[83]; int f14c; int unk150; int unk154; int unk158; int unk15c; S3 *f160; void fn_005042d0(S2 *); };
struct S2 { int f0; };
struct S3 { S4 *f0; int unk4[11]; S5 *f30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; S6 *f4c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
char fn_00504910(void);

void S1::fn_005042d0(S2 *p1)
{
    p1->f0 = this->f14c;
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x41, 0)) {
        ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f30->vf13());
        return;
    }
    if (fn_00504910()) {
        ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f4c->vf13());
        return;
    }
    ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f0->vf13());
}
