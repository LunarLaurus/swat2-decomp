// 0x004ebf90 OPEN flags=/O2 size=101
// OPEN: DIFFERENT byte 36 (address 0x004ebfb4) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=4 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; int unk28; int unk2c; S3 *f30; void fn_004ebf90(void); };
struct S2 { int unk0[109]; S3 *f1b4; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int fn_00523cd0(int, int, int, int, int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
S5 *fn_00401970(int, S2 *, S4 *);

void S1::fn_004ebf90(void)
{
    S2 *v1;
    int v2;
    int v4;
    S4 *v5;
    S5 *v6;

    v1 = this->fc;
    for (this->f30 = v1->f1b4, v2 = 0; v2 < this->f30->f8; v2 += 1) {
        v6 = fn_00401970(0x17, this->fc, v5 = (S4 *)((int *)(v4 = this->f30->f4))[v2]);
        if (v6) {
            v5->fn_00523cd0(v6->f10, v6->f14, 1, 0, 0x7f, 1);
            this->f24 = v5;
            this->f4 = 1;
        }
    }
}
