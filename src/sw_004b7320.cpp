// 0x004b7320 MATCH flags=/O2 size=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[9]; S1 *f24; unsigned int f28; S2 *fn_004b7320(int); int fn_0052785a(void); };

S2 *S2::fn_004b7320(int p1)
{
    if (((int)this->f24 + 4) > this->f28) {
        this->fn_0052785a();
    }
    this->f24->f0 = p1;
    this->f24 = (S1 *)((int)this->f24 + 4);
    return this;
}
