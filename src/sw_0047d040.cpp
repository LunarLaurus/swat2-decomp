// 0x0047d040 MATCH flags=/O2 size=67
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[28]; unsigned int f70; int fn_0047d010(void); int fn_0047d040(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
struct S3 { int unk0[58]; S4 *fe8; };
struct S4 { int unk0[190]; S5 *f2f8; };
struct S5 { int fn_00448f70(int, int); };
extern S2 *g_005d2fe0;
S3 *fn_005027a0(void);

int S1::fn_0047d040(void)
{
    S4 *v0;
    int v1 = this->fn_0047d010();

    if (v1) {
        g_005d2fe0->fn_00512a40(this->f70, v1, 1, 0, 1, 1);
    }
    return (v0 = fn_005027a0()->fe8)->f2f8->fn_00448f70(0xdd, 0);
}
