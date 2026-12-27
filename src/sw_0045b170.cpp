// 0x0045b170 OPEN flags=/O2 size=112
// OPEN: DIFFERENT size differs: the object's function "?fn_0045b170@S1@@QAEHH@Z" is 96 bytes, declared 112; DISTANCE order=14 size=16 slots=0 regs_local=0 regs_eval=0 bytes=53
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[167]; int f2c0; int fn_0045b170(int); };
extern int g_00541d98;
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_0045b170(int p1)
{
    int v0;

    if (!p1) {
L0045b19c:
        this->f2c0 = 0;
    } else if (((v0 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0)) & 0xff) && ((v0 & 0xff) != 1)) {
        goto L0045b19c;
    } else {
        this->f2c0 = p1;
    }
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    return InvalidateRect(this->f20, 0, 1);
}
