// 0x004730d0 MATCH flags=/O2 size=23
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; unsigned int fc; int f10; };
struct S2 { S1 *fn_004730d0(void); };

S1 *S2::fn_004730d0(void)
{
    S1 *v0 = (S1 *)(this + 0x1b8);

    v0->f0 = 0;
    v0->f4 = 0;
    v0->f8 = 0;
    v0->fc = 0;
    v0->f10 = 0;
    return v0;
}
