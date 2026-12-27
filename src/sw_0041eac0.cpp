// 0x0041eac0 OPEN flags=/O2 /GX size=340
// OPEN: DIFFERENT size differs: the object's function "?fn_0041eac0@S1@@QAEXH@Z" is 352 bytes, declared 340 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=25 size=12 slots=0 regs_local=0 regs_eval=0 bytes=46
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S6 *f4; S4 *f8; S4 *fc; void fn_0041eac0(int); };
struct S2 { };
struct S3 { int fn_00407b70(S4 *); int fn_00407c40(int); int fn_00407d80(int); int fn_00407dd0(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S5 { int fn_00512a40(int, int, int, S4 *, int, S4 *); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[70]; S4 *f11c; S3 *f120; int unk124[10]; unsigned char f14c; };
extern int g_0057464c;
extern S5 *g_005d2fe0;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, S4 *, S4 *, S4 *, S4 *, S4 *, int); char pad[0x80]; };
// STAND-IN: fn_0041fd70, 0x1c bytes, members and their offsets unknown
struct fn_0041fd70 : fn_00404670 { fn_0041fd70(int, S4 *, S4 *); char pad[0x1c]; };

void S1::fn_0041eac0(int p1)
{
    S3 *v1;
    S4 *v3;

    g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2b0c, 1, 0, 1, 0);
    this->f4->f14c = 1;
    v1 = (S3 *)new fn_00407530((int)&g_0057464c, 1, 0, 0, 0, 0, 0, 1);
    this->f4->f120 = v1;
    this->f4->f120->fn_00407d80(4);
    this->f4->f120->fn_00407c40(1);
    this->f4->f120->fn_00407dd0(0x50);
    this->f4->f120->fn_00407b70(0);
    this->f4->vf23();
    this->f4->f11c = 0;
    v3 = (S4 *)new fn_0041fd70((int)this - 4, 0, 0);
    this->fc = v3;
    if (!this->f8) {
        goto L0041ebec;
    }
    this->f8->vf6();
    if (!this->f8) {
        goto L0041ebe9;
    }
    this->f8->vf1(1);
L0041ebe9:
    this->f8 = 0;
L0041ebec:
    if (!this->fc) {
        goto L0041ec01;
    }
    this->f8 = this->fc;
    this->fc = 0;
    this->f8->vf5();
L0041ec01:
    ;
}
