// 0x00489630 MATCH flags=/O2 size=23
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[58]; int fe8; int unkec[10]; S2 *f114; int fn_00489630(void); };
struct S2 { int unk0; int unk4; int f8; };

int S1::fn_00489630(void)
{
    return this->fe8 == 0 ? 0 : this->f114->f8;
}
