// 0x004056d0 MATCH flags=/O2 size=40
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[87]; char f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; };

void fn_004056d0(S2 *p1, int p2)
{
    int *v0;
    int v1 = p1->f8 - 1;

    for (; v1 >= 0; ((S1 *)v0[1])->f15c = !p2) {
        v0 = (int *)p1->f4 + (v1 -= 1);
    }
}
