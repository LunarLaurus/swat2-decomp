// 0x0043b910 MATCH flags=/O2 size=31
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[84]; unsigned int f150; };
struct S2 { int unk0; S1 *f4; void fn_0043b910(void); int fn_005163b0(void); };

void S2::fn_0043b910(void)
{
    this->fn_005163b0();
    if (this->f4->f150) {
        ((int (*)(int, S1 *))this->f4->f150)(0, this->f4);
    }
}
