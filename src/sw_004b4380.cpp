// 0x004b4380 OPEN flags=/O2 size=127
// OPEN: DIFFERENT size differs: the object's function "?fn_004b4380@S1@@QAEXXZ" is 64 bytes, declared 127; DISTANCE order=17 size=63 slots=0 regs_local=1 regs_eval=0 bytes=43
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_004b4380(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int unk8[19]; int f54; int unk58; int unk5c; };
int fn_00527836(void);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527848(S1 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);

void S1::fn_004b4380(void)
{
    S2 loc96;

    fn_00527848(this);
    fn_0052783c((int)this + 0x7c, 0);
    if (RealizePalette(loc96.f4)) {
        InvalidateRect(this->f20, 0, 1);
    }
    fn_00527836();
}
