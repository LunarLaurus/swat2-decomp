// 0x004ed110 MATCH flags=/O2 size=87
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S3 *f30; void fn_004ed110(void); };
struct S2 { int unk0[111]; S3 *f1bc; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int fn_00524b00(int); };
int fn_00401bf0(S2 *, S4 *);

void S1::fn_004ed110(void)
{
    int v2;
    S4 *v5;

    this->f30 = this->fc->f1bc;
    for (v2 = 0; v2 < this->f30->f8; v2++) {
        if (fn_00401bf0(this->fc, v5 = (S4 *)((int *)this->f30->f4)[v2])) {
            v5->fn_00524b00(0x99);
            this->f4 = 1;
        }
    }
}
