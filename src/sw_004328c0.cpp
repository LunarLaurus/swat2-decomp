// 0x004328c0 OPEN flags=/O2 /GX size=192
// OPEN: DIFFERENT size differs: the object's function "?fn_004328c0@S1@@QAEXXZ" is 160 bytes, declared 192; DISTANCE order=38 size=32 slots=0 regs_local=2 regs_eval=1 bytes=117
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_004328c0(void); int fn_0043edd0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual S3 *vf31(int); virtual void vf32(void); virtual int vf33(int); int unk4[27]; int f70; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int fn_0051ad80(int); };
extern int g_005449b8;
extern int g_005449c0;
extern S4 *g_005d313c;

void S1::fn_004328c0(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    int v3;

    this->f0 = (int)&g_005449c0;
    this->f4 = (int)&g_005449b8;
    v0 = this->f20;
    if (v0) {
        g_005d313c->fn_0051ad80(v0);
    }
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0x17, 0)) {
        v1 = this->f8;
        v2 = v1->vf31((int)this + 0x1c);
        v3 = v1->f70;
        ((class CGraphicalObject *)v1)->ChangeLoop(v3);
        ((class CGraphicalObject *)v1)->ChangeCel(v2->vf17(v3) - 1);
        goto L0043295e;
    }
    this->f8->vf33(-1);
L0043295e:
    this->fn_0043edd0();
}
