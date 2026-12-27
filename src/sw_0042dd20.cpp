// 0x0042dd20 MATCH flags=/O2 size=44
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; int fn_0042dd20(int); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[254]; int f3f8; };
extern S2 *g_005d2fa0;
int fn_004067b0(int, int, int);

int S1::fn_0042dd20(int p1)
{
    int v0 = this->f14;

    if (v0 == g_005d2fa0->f15c->f3f8) {
        v0 = fn_004067b0(this->f4, v0, p1);
    }
    return v0;
}
