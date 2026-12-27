// 0x00428d40 OPEN flags=/O2 size=150
// OPEN: DIFFERENT size differs: the object's function "?fn_00428d40@S1@@QAEPAUS2@@XZ" is 112 bytes, declared 150; DISTANCE order=35 size=38 slots=0 regs_local=3 regs_eval=10 bytes=95
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; S3 *f18; S2 *fn_00428d40(void); S4 *fn_00428de0(int, int, int, S2 *); };
struct S2 { int unk0[70]; int f118; int f11c; };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual S2 *vf5(void); };
struct S5 { int unk0[58]; int fe8; };
S5 *fn_005027a0(void);
S2 *__stdcall fn_005128c0(int, int);
S1 *fn_005272b0(int);

S2 *S1::fn_00428d40(void)
{
    S3 *v0;
    S2 *v1;
    S1 *v2;
    S4 *v3;

    fn_005027a0();
    v0 = this->f18;
    v1 = fn_005128c0(v0->fc, v0->f10);
    if (!v1) {
        v2 = this;
    } else {
        v2 = fn_005272b0(0x28);
        if (v2) {
            v3 = v2->fn_00428de0(this->f4, v1->f118, v1->f11c, v1);
        } else {
            v3 = 0;
        }
        this->fc = v3;
        v1 = v3->vf5();
    }
    return v1;
}
