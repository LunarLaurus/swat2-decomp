// 0x00411b70 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_00411b70@S1@@QAEXXZ" is 80 bytes, declared 123; DISTANCE order=26 size=43 slots=0 regs_local=1 regs_eval=6 bytes=68
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S4 *fc; int unk10; S3 *f14; void fn_00411b70(void); };
struct S2 { S4 *fn_00409590(int, int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int f20; int f24; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
S2 *fn_005272b0(int);

void S1::fn_00411b70(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

    this->f14->f18 = 1;
    v0 = fn_005272b0(0x28);
    if (v0) {
        v1 = this->f14;
        v2 = v0->fn_00409590(this->f4, v1->f20, v1->f24, 1);
        goto L00411bc9;
    }
    v2 = 0;
L00411bc9:
    this->fc = v2;
    v2->vf5();
}
