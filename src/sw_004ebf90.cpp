// 0x004ebf90 MATCH flags=/O2 size=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; unsigned int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; int unk28; int unk2c; S3 *f30; void fn_004ebf90(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[109]; S3 *f1b4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; };
struct S4 { int fn_00523cd0(int, int, int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
S5 *fn_00401970(unsigned char, S2 *, S4 *);

void S1::fn_004ebf90(void)
{
    S5 *v1;
    int v2;
    S4 *v5;

    for (this->fc, (this->f30 = this->fc->f1b4, v2 = 0); v2 < this->f30->f8; v2++) {
        v1 = fn_00401970(0x17, this->fc, v5 = (S4 *)((int *)this->f30->f4)[v2]);
        if (v1) {
            v5->fn_00523cd0(v1->f10, v1->f14, 1, 0, 0x7f, 1);
            this->f24 = v5;
            this->f4 = 1;
        }
    }
}
