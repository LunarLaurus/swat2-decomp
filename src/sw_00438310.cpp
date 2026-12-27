// 0x00438310 OPEN flags=/O2 size=186
// OPEN: DIFFERENT size differs: the object's function "?fn_00438310@S1@@QAEHXZ" is 144 bytes, declared 186; DISTANCE order=44 size=42 slots=0 regs_local=1 regs_eval=5 bytes=126
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; int fn_00438310(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; int f14; int f18; };
struct S3 { S4 *fn_004383d0(int, int, int); S4 *fn_004389a0(int, int, int, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
S3 *fn_005272b0(int);

int S1::fn_00438310(void)
{
    S2 *v0;
    S2 *v2;
    S2 *v4;
    S3 *v5;
    S4 *v6;

    v0 = this->f18;
    if (v0->f14 == 0) {
        if (v0->f18 != 0) {
            goto L0043836c;
        }
        v5 = fn_005272b0(0x38);
        if (!v5) {
            goto L004383a6;
        }
        v2 = this->f18;
        v6 = v5->fn_004383d0(this->f4, v2->fc, v2->f10);
        goto L004383a8;
    }
L0043836c:
    v5 = fn_005272b0(0x40);
    if (!v5) {
        goto L004383a6;
    }
    v4 = this->f18;
    v6 = v5->fn_004389a0(this->f4, v4->fc, v4->f10, v4->f14, v4->f18);
    goto L004383a8;
L004383a6:
    v6 = 0;
L004383a8:
    this->fc = v6;
    return v6->vf5();
}
