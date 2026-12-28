// 0x00448ef0 MATCH flags=/O2 size=39
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[28]; S1 *f70; char unk74; unsigned char f75; short unk76; int unk78; int unk7c; int unk80; int unk84; int f88; char fn_00448ef0(int); };

char S1::fn_00448ef0(int p1)
{
    S1 *v1 = this;

    for (; v1 != 0; v1 = v1->f70) {
        if (p1 == v1->f88) {
            return v1->f75;
        }
    }
    return 0;
}
