// 0x004e9f70 OPEN flags=/O2 size=205
// OPEN: DIFFERENT size differs: the object's function "?fn_004e9f70@S1@@QAEHXZ" is 176 bytes, declared 205; DISTANCE order=28 size=29 slots=0 regs_local=2 regs_eval=1 bytes=139
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int unk28; S5 *f2c; int fn_004e9f70(void); };
struct S2 { int unk0[92]; int f170; };
struct S3 { S5 *fn_00525000(void); };
struct S4 { int unk0; S6 *f4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S5 { int fn_005249a0(int, int, int); };
struct S6 { int f0; };
int fn_00402530(S4 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int S1::fn_004e9f70(void)
{
    S2 *v0;
    int v1;
    int v3;
    int v4;
    S3 *v5;
    S4 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00402530(&loc32, 0x1d)) {
        goto L004ea019;
    }
    v0 = this->fc;
    v1 = loc32.f4->f0;
    if (v0->f170 <= 0) {
        goto L004ea019;
    }
    v3 = 0x80;
    for (v4 = 0; v4 < v0->f170; v4 = v4 + 1, v3 = v3 + 4) {
        v5 = (S3 *)*(int *)(v3 + (int)v0);
        if (v5->fn_00525000() != 0) {
            this->f2c = v5->fn_00525000();
            this->f24 = v5;
            v5->fn_00525000()->fn_005249a0(v1, 1, 0xd1);
            this->f4 = 1;
L004ea019:
            return fn_005275cc();
        }
        v0 = this->fc;
    }
    goto L004ea019;
}
