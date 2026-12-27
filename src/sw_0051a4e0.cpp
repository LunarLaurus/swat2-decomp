// 0x0051a4e0 OPEN flags=/O2 size=67
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a4e0@S1@@QAEPAU1@HHHH@Z" is 64 bytes, declared 67; DISTANCE order=11 size=3 slots=0 regs_local=0 regs_eval=8 bytes=42
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[27]; int f6c; int unk70; int unk74; int unk78; int unk7c; int f80; int unk84; int unk88; int unk8c; int unk90; int f94; S1 *fn_0051a4e0(int, int, int, int); };
int __stdcall fn_00527602(int, int);
int __stdcall fn_00527bba(int, int);

S1 *S1::fn_0051a4e0(int p1, int p2, int p3, int p4)
{
    fn_00527bba(this->f6c, p1);
    fn_00527602(this->f80, p2);
    fn_00527602(this->f94, p3);
    return this;
}
