// 0x0048d2e0 OPEN flags=/O2 size=66
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d2e0@S1@@QAEHHHH@Z" is 64 bytes, declared 66; DISTANCE order=1 size=2 slots=0 regs_local=0 regs_eval=0 bytes=5
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[15]; S2 *f60; int fn_0048d2e0(int, int, int); };
struct S2 { char fn_00407b30(void); int fn_00407b70(int); };
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_0048d2e0(int p1, int p2, int p3)
{
    char v0 = SendMessageA(this->f20, 0xf2, 0, 0);
    int v1;

    v1 = v0 & 4;
    if (!(!this->f60 || !v1) && (this->f60->fn_00407b30() == 0)) {
        this->f60->fn_00407b70(0);
    }
    return fn_00527830();
}
