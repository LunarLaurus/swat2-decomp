// 0x004c4a30 OPEN flags=/O2 size=73
// OPEN: DIFFERENT byte 12 (address 0x004c4a3c) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=10
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[91]; S3 *f16c; char fn_004c4a30(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; S1 *f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int unk8; int fc; int unk10; int f14; };

char S2::fn_004c4a30(void)
{
    int v3;
    S1 *v2;
    S1 *v0 = this->f16c->f4;

    if (0 < this->f16c->f8) {
        for (v2 = v0, v3 = 0; v3 < this->f16c->f8; v3++, v2 = (S1 *)(4 + (int)v2)) {
            if ((v2->f0->f14 == 0x24) && (v2->f0->f4 != v2->f0->fc)) {
                return 1;
            }
        }
    }
    return 0;
}
