// 0x004e34b0 OPEN flags=/O2 size=360
// OPEN: DIFFERENT size differs: the object's function "?fn_004e34b0@S1@@QAEPAU1@H@Z" is 320 bytes, declared 360; DISTANCE order=34 size=40 slots=0 regs_local=0 regs_eval=0 bytes=170
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; S2 *f1f0; int unk1f4[25]; int f258; int unk25c[27]; int f2c8; int unk2cc[27]; int f338; int unk33c[315]; int f828; S1 *fn_004e34b0(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541da8;
int __stdcall fn_00527770(int);
int __stdcall fn_00527770(int, int);
int fn_00527a3a(void);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindow(int);

S1 *S1::fn_004e34b0(int p1)
{
    if (this->f1f0) {
        this->f1f0->vf1(1);
        this->f1f0 = 0;
    }
    if (IsWindow(this->f258)) {
        fn_00527a3a(5);
    }
    if (IsWindow(this->f2c8)) {
        fn_00527a3a(5);
    }
    if (IsWindow(this->f338)) {
        fn_00527a3a(5);
    }
    if (fn_00527770(0x77)) {
        fn_00527770(0x77, 5);
        fn_00527a3a();
    }
    if (fn_00527770(0x82)) {
        fn_00527770(0x82, 5);
        fn_00527a3a();
    }
    if (fn_00527770(0x83)) {
        fn_00527770(0x83, 5);
        fn_00527a3a();
    }
    if (fn_00527770(0x81)) {
        fn_00527770(0x81, 5);
        fn_00527a3a();
    }
    if (fn_00527770(0x84)) {
        fn_00527770(0x84, 5);
        fn_00527a3a();
    }
    if (fn_00527770(0x8e)) {
        fn_00527770(0x8e, 5);
        fn_00527a3a();
    }
    this->f828 = p1;
    InvalidateRect(this->f20, 0, 1);
    return this;
}
