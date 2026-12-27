// 0x004eb0f0 OPEN flags=/O2 size=67
// OPEN: DIFFERENT byte 0 (address 0x004eb0f0) differs; DISTANCE order=4 size=0 slots=0 regs_local=5 regs_eval=0 bytes=30
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_005243f0(int); };
struct S2 { int unk0; int f4; int unk8; S3 *fc; void fn_004eb0f0(void); };
struct S3 { int unk0[92]; int f170; };

void S2::fn_004eb0f0(void)
{
    int v2;
    int v3;

    v2 = 0x80;
    for (v3 = 0; v3 < this->fc->f170; this->f4 = 1, (v3 = v3 + 1, v2 = v2 + 4)) {
        ((S1 *)*(int *)(v2 + (int)this->fc))->fn_005243f0(0xd1);
    }
}
