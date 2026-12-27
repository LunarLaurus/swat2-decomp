// 0x0042b910 MATCH flags=/O2 size=32
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0042b930(void); };
struct S2 { int unk0; int f4; S3 *fn_0042b910(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

S3 *S2::fn_0042b910(int p1)
{
    S3 *v0;

    this->f4 = 0;
    ((S1 *)((int)this - 0x14))->fn_0042b930();
    (v0 = (S3 *)*(int *)((char *)this - 12))->f14 = 1;
    return v0;
}
