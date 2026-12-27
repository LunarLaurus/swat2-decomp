// 0x00512220 MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[58]; S2 *fe8; };
struct S2 { int unk0[92]; int f170; int unk174; int unk178; int unk17c; int f180; int f184; };
S1 *fn_005027a0(void);

void fn_00512220(int p1)
{
    if (fn_005027a0()->fe8->f170 == 0) {
        fn_005027a0()->fe8->f180 = 1;
        fn_005027a0()->fe8->f184 = p1;
    }
}
