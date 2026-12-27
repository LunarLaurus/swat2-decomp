// 0x004370a0 MATCH flags=/O2 size=57
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; int fn_00436570(int, int, int); S1 *fn_004370a0(int, int, int); };
struct S2 { int unk0[71]; int f11c; };
extern int g_005456e0;
extern int g_005456e8;

S1 *S1::fn_004370a0(int p1, int p2, int p3)
{
    this->fn_00436570(p1, p2, p3);
    this->f0 = (int)&g_005456e8;
    this->f4 = (int)&g_005456e0;
    this->f8->f11c = 0;
    return this;
}
