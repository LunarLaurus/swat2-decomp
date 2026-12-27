// 0x004e75e0 OPEN flags=/O2 size=105
// OPEN: DIFFERENT byte 7 (address 0x004e75e7) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=24
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00525000(void); };
struct S2 { int unk0; int unk4; int f8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; void fn_004e75e0(void); };
struct S3 { int unk0[92]; int f170; };
struct S4 { int f0; };
extern S4 *g_00541c28;

void S2::fn_004e75e0(void)
{
    int v2;
    int v3;

    this->f2c = 0;
    for (v2 = 0x80, v3 = 0; v3 < this->fc->f170; v3 += 1, v2 = v2 + 4) {
        if (((S1 *)*(int *)(v2 + (int)this->fc))->fn_00525000()) {
            this->f2c += 1;
        }
    }
    if (this->f2c == 0) {
        this->f8 = 1;
    }
    if ((unsigned int)(g_00541c28->f0 - this->f28) > 10000) {
        this->f8 = 1;
    }
}
