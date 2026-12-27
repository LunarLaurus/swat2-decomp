// 0x00414390 OPEN flags=/O2 size=202
// OPEN: DIFFERENT size differs: the object's function "?fn_00414390@S1@@QAEHXZ" is 144 bytes, declared 202; DISTANCE order=70 size=58 slots=0 regs_local=6 regs_eval=4 bytes=121
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; int unk8; S3 *fc; int unk10; int f14; S5 *f18; int fn_00414390(void); };
struct S2 { S3 *fn_00414460(S4 *, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00525000(void); };
struct S5 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S2 *fn_005272b0(int);

int S1::fn_00414390(void)
{
    S2 *v0;
    S3 *v2;

    this->f14 = this->f18->f8;
    if (!this->f18->f1c) {
        v0 = fn_005272b0(0x28);
        if (!v0) {
            v2 = 0;
L00414436:
            this->fc = v2;
            return this->fc->vf5();
        }
        v2 = v0->fn_00414460(this->f4, this->f4->fn_00525000());
        goto L00414436;
    }
    v0 = fn_005272b0(0x28);
    if (!v0) {
        this->fc = 0;
        return this->fc->vf5();
    }
    this->fc = v0->fn_00414460(this->f4, this->f18->f1c);
    return this->fc->vf5();
}
