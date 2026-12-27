// 0x00426340 MATCH flags=/O2 size=17
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; S2 *fn_00426340(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };

S2 *S1::fn_00426340(void)
{
    S2 *v1 = this->f8;

    v1->f10 = this->f14;
    this->f14 = 0;
    return v1;
}
