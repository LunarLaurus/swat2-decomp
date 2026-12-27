// 0x0043f450 OPEN flags=/O2 size=32
// OPEN: DIFFERENT byte 3 (address 0x0043f453) differs; DISTANCE order=5 size=0 slots=0 regs_local=0 regs_eval=0 bytes=25
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S1 *f4; };
struct S2 { S1 *fn_0043f450(int, int, int); };
int __stdcall fn_00527896(int);

S1 *S2::fn_0043f450(int p1, int p2, int p3)
{
    S1 *v0;

    fn_00527896(1);
    return (v0 = (S1 *)(this + 0x60)) == 0 ? 0 : v0->f4;
}
