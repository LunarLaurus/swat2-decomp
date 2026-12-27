// 0x00447ba0 MATCH flags=/O2 size=66
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[18]; S2 *f48; S2 *fn_00447b80(int); S2 *fn_00447ba0(void); };
struct S2 { int unk0[108]; int f1b0; int f1b4; int f1b8; };

S2 *S1::fn_00447ba0(void)
{
    S2 *v0 = this->f48;

    if (v0->f1b0) {
        return this->fn_00447b80(0x3692);
    }
    if (v0->f1b4) {
        return this->fn_00447b80(0x368e);
    }
    if (v0->f1b8) {
        v0 = this->fn_00447b80(0x3690);
    }
    return v0;
}
