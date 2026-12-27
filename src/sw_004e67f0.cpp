// 0x004e67f0 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_004e67f0@S1@@QAEPAU1@XZ" is 96 bytes, declared 93 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=7 size=3 slots=0 regs_local=8 regs_eval=0 bytes=75
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; S1 *fn_004e67f0(void); };
struct S2 { int unk0[92]; int f170; };
struct S3 { int fn_005249f0(int, int); };
extern "C" __declspec(dllimport) int rand(void);

S1 *S1::fn_004e67f0(void)
{
    int v2;
    int v3;
    S3 *v4;
    int v5;

    for (v2 = 0x80, v3 = 0; v3 < this->fc->f170; v4->fn_005249f0(v5 % 0x1388 + 0x3e8, 0xd1), (v3 = v3 + 1, v2 += 4)) {
        v4 = (S3 *)*(int *)(v2 + (int)this->fc);
        this->f4 = 1;
        v5 = rand();
        this->f2c = v5 % 0x1388 + 0x3e8;
    }
    return this;
}
