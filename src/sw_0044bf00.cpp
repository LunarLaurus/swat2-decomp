// 0x0044bf00 OPEN flags=/O2 size=210
// OPEN: DIFFERENT size differs: the object's function "?fn_0044bf00@S2@@QAEPAU1@XZ" is 208 bytes, declared 210; DISTANCE order=19 size=2 slots=0 regs_local=0 regs_eval=2 bytes=142
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { S5 *f0; };
struct S2 { int unk0[29]; S9 *f74; int unk78; int unk7c; int unk80; int f84; int unk88[18]; int fd0; S2 *fn_0044bf00(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { char fn_00448f20(int); int fn_004491f0(int); int fn_00449230(int); };
struct S6 { int f0; };
struct S7 { S3 *f0; };
struct S8 { int f0; };
struct S9 { int fn_00407b70(int); };
int fn_005273d0(S3 *);
int fn_005278b4(void);
int __stdcall fn_00527b00(S6 *, S8 *, S7 *);
int fn_00527b12(void);

S2 *S2::fn_0044bf00(void)
{
    int v0;
    int v1;
    S3 *v2;
    S4 *v3;
    int v4;
    S1 *v5;
    S5 *v6;
    S6 loc12;
    S7 loc8;
    S8 loc4;

    this->f74->fn_00407b70(0);
    v0 = this->fd0;
    v1 = -(v0 != 0);
    loc12.f0 = v1;
    if (v1) {
        do {
            fn_00527b00(&loc12, &loc4, &loc8);
            v2 = loc8.f0;
            if (v2) {
                v3 = v2->f18;
                if (v3) {
                    v3->vf1(1);
                }
                fn_005273d0(v2);
            }
        } while (loc12.f0 != 0);
    }
    fn_00527b12();
    v5 = (S1 *)((int)this + 0xa8);
    for (v4 = 7; v4 != 0; v4 = v4 - 1, v5 = (S1 *)((int)v5 + 4)) {
        v6 = v5->f0;
        if (v6) {
            if (v6->fn_00448f20(0x99)) {
                this->f84 = 1;
                v5->f0->fn_004491f0(0x98);
            } else {
                this->f84 = 0;
                v5->f0->fn_00449230(0x98);
            }
        }
    }
    fn_005278b4();
    return this;
}
