// 0x004777d0 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_004777d0@S1@@QAEHH@Z" is 192 bytes, declared 196; DISTANCE order=8 size=4 slots=0 regs_local=0 regs_eval=0 bytes=57
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeDirection(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual int vf29(int, int, int, int); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual int vf34(int); int unk4[27]; int f70; int unk74[59]; S2 *f160; int fn_004777d0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
extern int g_00541d94;
extern int g_00541d98;

int S1::fn_004777d0(int p1)
{
    class CGraphicalObject *v0;
    int v1;
    int v2;

    v0 = (class CGraphicalObject *)this;
    if ((int)((class CDataObject *)(int)v0->GetProperties())->GetByteProperty(0x1a, 0)) {
        return this->vf34(p1);
    }
    -1 == p1 ? p1 = this->f70 : v0->ChangeDirection(p1);
    this->vf29(0, 0, 0, 0);
    v1 = (int)v0->GetProperties();
    if ((int)((class CDataObject *)v1)->GetByteProperty(0x32, 0)) {
        if ((int)((class CDataObject *)v1)->GetByteProperty(0x2b, 0)) {
            v2 = 9;
        }
        ((class CGraphicalObject *)this)->ChangeLoop(8);
        ((class CGraphicalObject *)this)->ChangeCel(p1);
        return this->f160->f24;
    }
    v0->ChangeLoop(8);
    v0->ChangeCel(p1);
    return this->f160->f4;
}
