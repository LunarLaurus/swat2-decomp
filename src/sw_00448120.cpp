// 0x00448120 MATCH flags=/O2 size=43
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[18]; int f48; int fn_00448120(int, int, int, int, int); int fn_005279f8(int, int, int, int, int); };

int S1::fn_00448120(int p1, int p2, int p3, int p4, int p5)
{
    this->f48 = p2 & 0xf;
    return this->fn_005279f8(p1, p2 | 0xb, p3, p4, p5);
}
