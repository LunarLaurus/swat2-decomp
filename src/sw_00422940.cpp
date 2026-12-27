// 0x00422940 OPEN flags=/O2 size=219
// OPEN: DIFFERENT size differs: the object's function "?fn_00422940@S1@@QAEPAUS2@@XZ" is 144 bytes, declared 219; DISTANCE order=24 size=75 slots=0 regs_local=2 regs_eval=0 bytes=123
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S7 *f4; S2 *f8; S5 *fc; int unk10; int unk14; S3 *f18; int unk1c; int f20; int unk24; int f28; int f2c; S2 *fn_00422940(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int unk0[89]; int f164; };
struct S4 { S5 *fn_004337e0(S7 *); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual S2 *vf5(void); };
struct S6 { int fn_0051ace0(int, int); };
struct S7 { int fn_00524c90(S3 *, int); };
extern S6 *g_005d313c;
S4 *fn_005272b0(int);

S2 *S1::fn_00422940(void)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    int v3;

    v0 = this->f18;
    if (v0->f164 < this->f20) {
        if (((this->f2c * 5 * 5 * 5) << 5) > 0x2710) {
            goto L004229f6;
        }
        v1 = fn_005272b0(0x28);
        if (!v1) {
            v2 = 0;
L004229ad:
            this->fc = v2;
            if (this->f28 != 0) {
                goto L004229de;
            }
            if (!this) {
                v3 = 0;
L004229ca:
                this->f28 = g_005d313c->fn_0051ace0(v3, 0xfa0);
L004229de:
                return this->fc->vf5();
            }
            v3 = (int)this + 0x14;
            goto L004229ca;
        }
        v2 = v1->fn_004337e0(this->f4);
        goto L004229ad;
    }
L004229f6:
    this->f4->fn_00524c90(v0, 0x7f);
    this->f8->f14 = 1;
    return this->f8;
}
