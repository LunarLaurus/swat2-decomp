// 0x00515260 MATCH flags=/O2 size=51
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_004895e0(int); S3 *fn_00489630(void); };
struct S2 { unsigned int fn_00515260(void); };
struct S3 { int unk0; int f4; };

unsigned int S2::fn_00515260(void)
{
    S1 *v0;
    S3 *v1 = (v0 = (S1 *)(0x1c0 + this))->fn_00489630();

    return v1 ? !v1->f4 ? 0 : !v0->fn_004895e0(v1->f4) ? 0 : v1->f4 : 0;
}
