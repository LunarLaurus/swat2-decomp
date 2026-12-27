// 0x00416ce0 MATCH flags=/O2 size=17
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_00416ce0(void); S2 *fn_00520ea0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };

S2 *S1::fn_00416ce0(void)
{
    S2 *v0 = this->fn_00520ea0();

    if (v0) {
        v0->f18 = this;
    }
    return v0;
}
