// 0x004cffd0 MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S3 *f4; int fn_004cffd0(void); };
struct S2 { int f0; };
struct S3 { int fn_00503d00(int); };
extern S2 *g_00541c28;
extern unsigned int g_005d2aa0;

int S1::fn_004cffd0(void)
{
    int v1 = g_00541c28->f0;

    if ((v1 - g_005d2aa0) > 15000) {
        g_005d2aa0 = v1;
        v1 = this->f4->fn_00503d00(5);
    }
    return v1;
}
