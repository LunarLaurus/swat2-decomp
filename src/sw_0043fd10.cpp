// 0x0043fd10 MATCH flags=/O2 size=70
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[82]; int f148; int unk14c[35]; S2 *f1d8; int fn_0043fd10(S2 *, int); };
struct S2 { int unk0[82]; int f148; int unk14c[34]; S1 *f1d4; int fn_0043fd10(S2 *, int); };

int S1::fn_0043fd10(S2 *p1, int p2)
{
    if (this->f1d8) {
        return 1 + this->f1d8->fn_0043fd10(p1, p2);
    }
    this->f1d8 = p1;
    p1->f1d4 = this;
    p1->f148 = this->f148 + p2;
    return 0;
}
