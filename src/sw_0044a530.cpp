// 0x0044a530 MATCH flags=/O2 size=55
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[34]; int f88; int fn_0044a530(int); };
struct S2 { int fn_00448d90(void); };
struct S3 { int fn_00448d70(void); };

int S1::fn_0044a530(int p1)
{
    S3 *v2;
    S2 *v1 = (S2 *)((int *)this)[this->f88 + 42];

    if (v1) {
        v1->fn_00448d90();
    }
    this->f88 = p1;
    return (v2 = (S3 *)((int *)this)[p1 + 42]) ? p1 = v2->fn_00448d70() : p1;
}
