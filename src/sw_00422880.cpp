// 0x00422880 OPEN flags=/O2 size=184
// OPEN: DIFFERENT size differs: the object's function "?fn_00422880@S1@@QAEHXZ" is 144 bytes, declared 184; DISTANCE order=34 size=40 slots=0 regs_local=4 regs_eval=3 bytes=121
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S5 *f4; int unk8; S3 *fc; int unk10; int unk14; S6 *f18; int f1c; int f20; int unk24; int f28; int fn_00422880(void); };
struct S2 { S3 *fn_004337e0(S5 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_0051ace0(int, int); };
struct S5 { int fn_00525000(void); };
struct S6 { int unk0[88]; int f160; int f164; };
extern S4 *g_005d313c;
S2 *fn_005272b0(int);

int S1::fn_00422880(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    int v3;

    this->f20 = this->f18->f164;
    v0 = this->f1c++;
    if (this->f4->fn_00525000()) {
        if (this->f18->f160 <= (this->f20 + (v0 + 1))) {
            goto L004228cc;
        }
        this->f1c = v0 + 1 + 1;
    }
L004228cc:
    v1 = fn_005272b0(0x28);
    if (v1) {
        v2 = v1->fn_004337e0(this->f4);
    } else {
        v2 = 0;
    }
    this->fc = v2;
    if (this) {
        v3 = (int)this + 0x14;
    } else {
        v3 = 0;
    }
    this->f28 = g_005d313c->fn_0051ace0(v3, 0xfa0);
    return this->fc->vf5();
}
