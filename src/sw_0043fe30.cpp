// 0x0043fe30 MATCH flags=/O2 size=27
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[87]; int f15c; int unk160[28]; S2 *f1d0; char fn_0043fe30(void); };
struct S2 { int unk0[14]; int f38; };

char S1::fn_0043fe30(void)
{
    return this->f15c == this->f1d0->f38;
}
