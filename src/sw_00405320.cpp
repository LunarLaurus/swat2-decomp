// 0x00405320 MATCH flags=/O2 size=57
typedef struct S1 S1;
struct S1 { int unk0[21]; int f54; int f58; int unk5c; int unk60; int f64; int f68; };
S1 *fn_00405290(int, int);

int fn_00405320(int p1, int p2)
{
    S1 *v1 = fn_00405290(p1, p2);

    return v1 && (((v1->f54 == p1) && (v1->f58 == p2)) || !((v1->f64 != p1) || (v1->f68 != p2)));
}
