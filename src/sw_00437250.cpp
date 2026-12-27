// 0x00437250 OPEN flags=/O2 /GX size=349
// OPEN: DIFFERENT size differs: the object's function "?fn_00437250@S1@@QAEXH@Z" is 352 bytes, declared 349 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=16 size=3 slots=0 regs_local=0 regs_eval=0 bytes=46
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S7 *f4; S4 *f8; S4 *fc; void fn_00437250(int); };
struct S2 { };
struct S3 { int fn_00407b70(S4 *); int fn_00407c40(int); int fn_00407d80(int); int fn_00407dd0(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S5 { int unk0[150]; S8 *f258; };
struct S6 { int fn_00512a40(int, int, int, S4 *, int, S4 *); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[70]; S4 *f11c; S3 *f120; };
struct S8 { int fn_0047cfa0(int); };
extern int g_00575250;
extern S5 *g_005d2fa0;
extern S6 *g_005d2fe0;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, S4 *, S4 *, S4 *, S4 *, S4 *, int); char pad[0x80]; };
// STAND-IN: fn_00436d90, 0x24 bytes, members and their offsets unknown
struct fn_00436d90 : fn_00404670 { fn_00436d90(int, S4 *, int); char pad[0x24]; };

void S1::fn_00437250(int p1)
{
    S3 *v1;
    S4 *v3;

    g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2bb8, 1, 0, 1, 0);
    g_005d2fa0->f258->fn_0047cfa0(0xd);
    this->f4->vf23();
    this->f4->f11c = 0;
    v1 = (S3 *)new fn_00407530((int)&g_00575250, 1, 0, 0, 0, 0, 0, 1);
    this->f4->f120 = v1;
    this->f4->f120->fn_00407d80(4);
    this->f4->f120->fn_00407dd0(0x64);
    this->f4->f120->fn_00407c40(1);
    this->f4->f120->fn_00407b70(0);
    v3 = (S4 *)new fn_00436d90((int)this - 4, 0, 1);
    this->fc = v3;
    if (!this->f8) {
        goto L00437385;
    }
    this->f8->vf6();
    if (!this->f8) {
        goto L00437382;
    }
    this->f8->vf1(1);
L00437382:
    this->f8 = 0;
L00437385:
    if (!this->fc) {
        goto L0043739a;
    }
    this->f8 = this->fc;
    this->fc = 0;
    this->f8->vf5();
L0043739a:
    ;
}
