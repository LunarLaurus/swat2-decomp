// 0x00497540 OPEN flags=/O2 size=230
// OPEN: DIFFERENT size differs: the object's function "?fn_00497540@S1@@QAEPAU1@XZ" is 192 bytes, declared 230; DISTANCE order=17 size=38 slots=0 regs_local=0 regs_eval=0 bytes=111
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[607]; int f9a0; int unk9a4[33]; int fa28; int unka2c[481]; int f11b0; int f11b4; int unk11b8; int f11bc; int unk11c0; int unk11c4; int unk11c8; int f11cc; int fn_00494a70(void); int fn_00494de0(S2 *); S1 *fn_00497540(void); };
struct S2 { int f0; int unk4; };
extern int g_00541dc0;
extern int g_00541e20;
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall LockWindowUpdate(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

S1 *S1::fn_00497540(void)
{
    S2 loc8;

    LockWindowUpdate(this->f20);
    this->fn_00494de0(&loc8);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    if (this->f11cc != 0) {
        goto L00497606;
    }
    fn_00527a3a(5);
    fn_00527a3a(5);
    if (this->f11bc == 3) {
        goto L004975db;
    }
    fn_00527a3a(5);
L004975db:
    SendMessageA(this->f9a0, 0xf1, 0, 0);
    SendMessageA(this->fa28, 0xf1, 0, 0);
L00497606:
    this->fn_00494a70();
    this->f11b4 = -1;
    this->f11b0 = -1;
    LockWindowUpdate(0);
    return this;
}
