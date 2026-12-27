// 0x0046c800 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_0046c800@S1@@QAEHH@Z" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=11 size=1 slots=0 regs_local=0 regs_eval=0 bytes=29
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0046c800(int); int fn_0046c840(void); };
extern int g_005d2328;
int __stdcall fn_005277d6(int);
int __stdcall fn_00527cb0(int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(int);

int S1::fn_0046c800(int p1)
{
    int v0;
    int v1;

    if (p1 == 0) {
        p1 = (int)&g_005d2328;
    }
    fn_005277d6(p1);
    if (v1 = IsWindowVisible(this->f20)) {
        fn_00527cb0(v1, v0);
    }
    return this->fn_0046c840();
}
