// 0x00447c70 MATCH flags=/O2 size=45
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_00447c70(int); };
struct S2 { int unk0[56]; S3 *fe0; };
struct S3 { int fn_00448de0(int, int); };
extern S2 *g_005d23dc;

int S1::fn_00447c70(int p1)
{
    if (this->f10 == (p1 & 0xff)) {
        return p1 & 0xff;
    }
    this->f10 = p1 & 0xff;
    return g_005d23dc->fe0->fn_00448de0(0x75, p1);
}
