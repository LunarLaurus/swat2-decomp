// 0x004ba990 MATCH flags=/O2 size=92
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_004ba990(S2 *); int fn_004ba9f0(int, int, int); int fn_004bacc0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int fn_00527614(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[244]; int f3d0; };
extern S3 *g_005d2fa0;

int S1::fn_004ba990(S2 *p1)
{
    int v0 = this->fn_004bacc0();

    this->fn_004ba9f0(0, 3, v0);
    this->fn_004ba9f0(1, 1, v0);
    this->fn_004ba9f0(2, 2, v0);
    this->fn_004ba9f0(3, 4, v0);
    return p1->fn_00527614(p1->f8, *((int *)g_005d2fa0->f3d0 + v0));
}
