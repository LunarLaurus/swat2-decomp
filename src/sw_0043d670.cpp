// 0x0043d670 MATCH flags=/O2 /GX size=253
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S4 *f4; S3 *f8; S3 *fc; int unk10; int unk14; int f18; void fn_0043d670(int); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[70]; S3 *f11c; S5 *f120; char fn_0043fe30(void); };
struct S5 { int fn_00407b70(S3 *); };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0043db20, 0x18 bytes, members and their offsets unknown
struct fn_0043db20 : fn_00404670 { fn_0043db20(int, int); char pad[0x18]; };

void S1::fn_0043d670(int p1)
{
    S3 *v1;

    this->f4->vf23();
    this->f4->f120->fn_00407b70(0);
    this->f4->f11c = 0;
    if (!this->f8) {
        goto L0043d6c9;
    }
    this->f8->vf6();
    if (!this->f8) {
        goto L0043d6c6;
    }
    this->f8->vf1(1);
L0043d6c6:
    this->f8 = 0;
L0043d6c9:
    if (!this->fc) {
        goto L0043d6e6;
    }
    this->fc->vf6();
    if (!this->fc) {
        goto L0043d6e3;
    }
    this->fc->vf1(1);
L0043d6e3:
    this->fc = 0;
L0043d6e6:
    if (this->f4->fn_0043fe30()) {
        this->f18 = 1;
        return;
    }
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->SetProperty(0x19, (unsigned char)1);
    v1 = (S3 *)new fn_0043db20((int)this - 4, 1);
    this->f8 = v1;
    v1->vf5();
}
