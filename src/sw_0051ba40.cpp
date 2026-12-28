// 0x0051ba40 MATCH flags=/O2 size=17
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_0051ba40(int); int fn_00527614(int, int); };

int S1::fn_0051ba40(int p1)
{
    return this->fn_00527614(this->f8, p1);
}
