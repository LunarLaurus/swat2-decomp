// 0x004e32d0 OPEN flags=/O2 /GX size=469
// OPEN: DIFFERENT size differs: the object's function "?fn_004e32d0@S1@@QAEXH@Z" is 416 bytes, declared 469; DISTANCE order=28 size=53 slots=0 regs_local=0 regs_eval=0 bytes=171
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; S2 *f1f0; int unk1f4[25]; int f258; int unk25c[27]; int f2c8; int unk2cc[27]; int f338; int unk33c[315]; int f828; void fn_004e32d0(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S3 { };
extern int g_00541da8;
int __stdcall fn_00527770(int);
int __stdcall fn_00527770(int, int);
int fn_00527a3a(void);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindow(int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_004d14c0, 0x18 bytes, members and their offsets unknown
struct fn_004d14c0 : fn_00404670 { fn_004d14c0(); char pad[0x18]; };

void S1::fn_004e32d0(int p1)
{
    S2 *v0;
    S2 *v2;

    v0 = this->f1f0;
    if (v0) {
        v0->vf1(1);
        this->f1f0 = 0;
    }
    v2 = (S2 *)new fn_004d14c0();
    this->f1f0 = v2;
    v2->vf5(p1);
    if (IsWindow(this->f258)) {
        fn_00527a3a(0);
    }
    if (IsWindow(this->f2c8)) {
        fn_00527a3a(0);
    }
    if (IsWindow(this->f338)) {
        fn_00527a3a(0);
    }
    if (fn_00527770(0x77)) {
        fn_00527770(0x77, 0);
        fn_00527a3a();
    }
    if (fn_00527770(0x82)) {
        fn_00527770(0x82, 0);
        fn_00527a3a();
    }
    if (fn_00527770(0x83)) {
        fn_00527770(0x83, 0);
        fn_00527a3a();
    }
    if (fn_00527770(0x81)) {
        fn_00527770(0x81, 0);
        fn_00527a3a();
    }
    if (fn_00527770(0x84)) {
        fn_00527770(0x84, 0);
        fn_00527a3a();
    }
    if (fn_00527770(0x8e)) {
        fn_00527770(0x8e, 0);
        fn_00527a3a();
    }
    this->f828 = 9;
    InvalidateRect(this->f20, 0, 1);
    UpdateWindow(this->f20);
}
