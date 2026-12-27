// 0x00447ca0 MATCH flags=/O2 size=45
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int fn_00447ca0(int); };
struct S2 { int unk0[56]; S3 *fe0; };
struct S3 { int fn_00448f70(int, int); };
extern S2 *g_005d23dc;

int S1::fn_00447ca0(int p1)
{
    int v0 = p1 & 0xff;

    if (this->f14 != v0) {
        this->f14 = v0;
        v0 = g_005d23dc->fe0->fn_00448f70(0x75, p1);
    }
    return v0;
}
