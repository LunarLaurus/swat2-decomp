// 0x004080c0 OPEN flags=/O2 size=69
// OPEN: DIFFERENT size differs: the object's function "?fn_004080c0@S1@@QAEXXZ" is 64 bytes, declared 69; DISTANCE order=1 size=5 slots=0 regs_local=0 regs_eval=0 bytes=47
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10[15]; unsigned char f4c; void fn_004080c0(void); int fn_004082d0(S2 *, int); };
struct S2 { int f0; int f4; unsigned char f8; unsigned char f9; short unka; };
extern int g_005d2090;
int __stdcall fn_0052764a(S1 *, int);

void S1::fn_004080c0(void)
{
    S2 loc12;

    if (fn_0052764a(this, 0)) {
        loc12.f0 = 0x42;
        loc12.f4 = this->fc;
        loc12.f8 = 3;
        loc12.f9 = this->f4c;
        this->fn_004082d0(&loc12, 0xc);
    }
}
