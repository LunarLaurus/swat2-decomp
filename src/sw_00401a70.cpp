// 0x00401a70 OPEN flags=/O2 size=48
// OPEN: DIFFERENT byte 5 (address 0x00401a75) differs; DISTANCE order=6 size=0 slots=0 regs_local=1 regs_eval=0 bytes=24
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[101]; S4 *f194; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; S1 *f4; int f8; };

S2 *fn_00401a70(S3 *p1, int p2)
{
    S1 *v5;
    S4 *v0;
    int v3;
    S2 *v4;

    v0 = p1->f194;
    if (v0->f8 > 0) {
        v5 = v0->f4;
        for (v3 = 0; v0->f8 > v3; v3 = v3 + 1, v5 = (S1 *)((int)v5 + 4)) {
            if ((v4 = v5->f0)->f4 == p2) {
                return v4;
            }
        }
    }
    return 0;
}
