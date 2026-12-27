// 0x00423890 OPEN flags=/O2 size=697
// OPEN: DIFFERENT size differs: the object's function "?fn_00423890@S3@@QAEXXZ" is 624 bytes, declared 697; DISTANCE order=192 size=73 slots=0 regs_local=30 regs_eval=13 bytes=535
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { S5 *f0; int f4; };
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; int f14; int unk18; S4 *f1c; void fn_00423890(void); };
struct S4 { int unk0[19]; int f4c; int f50; int f54; int unk58[15]; int f94; int f98; int f9c; int fa0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int unkb8; int fbc; int fc0; int fc4; int fc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int fe4; int fe8; int unkec; int unkf0; int unkf4; int ff8; int ffc; };
struct S5 { int fn_00423d50(S3 *, int, S7 *, S6 *, int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S3 *, int, int); };
struct S6 { int f0; int f4; S5 *f8; };
struct S7 { int f0; int f4; int f8; int unkc; int unk10; };
extern int g_00541d18;
extern int g_00541d1c;
int fn_00402c60(int, int, S4 *);
int __stdcall fn_00503db0(int);
S5 *fn_005272b0(int);

void S3::fn_00423890(void)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    S4 *v4;
    int v5;
    int v6;
    S4 *v7;
    int v8;
    int v9;
    S4 *v10;
    int v12;
    int v13;
    int v14;
    int v15;
    S5 *v18;
    S5 *v19;
    int v20;
    S5 *v21;
    int v22;
    S6 loc40;
    S2 loc28;
    S7 loc20;

    loc40.f4 = 0;
    loc40.f0 = 0;
    v0 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc28);
    v1 = v0->f4;
    v2 = v0->f0;
    v3 = fn_00402c60(v2, v1, this->f1c);
    if (v3 != 1) {
        if (v3 != 2) {
            goto L00423b25;
        }
        v7 = this->f1c;
        v8 = v7->fbc;
        loc28.f4 = v7->fc0;
        v9 = loc28.f4;
        loc40.f4 = ((int (*)(int, int, int, int))g_00541d1c)(v2, v1, v7->fc4, v7->fc8);
        v10 = this->f1c;
        if (((int (*)(int, int, int, int))g_00541d1c)(v2, v1, v8, v9) >= loc40.f4) {
            loc20.f0 = v10->f94;
            loc20.f4 = v10->f98;
            v15 = v10->fc8;
            v12 = v10->fc4;
            v13 = v10->ffc;
L00423a35:
            v14 = (v10->f54 - 4) & 7;
L00423a3e:
            loc40.f0 = v14;
            v18 = fn_005272b0(0x18);
            loc40.f8 = v18;
            if (!v18) {
                this->f10 = 0;
                return;
            }
            v19 = fn_005272b0(0x38);
            loc28.f0 = v19;
            loc40.f4 = 1;
            if (!v19) {
                v20 = 0;
L00423aa3:
                v21 = fn_005272b0(0x54);
                loc28.f0 = v21;
                loc40.f4 = 3;
                if (!v21) {
                    v22 = 0;
L00423ae3:
                    this->f10 = loc40.f8->fn_0043f260(this, v22, v20);
                    return;
                }
                v22 = v21->fn_00425590(this->f8, v12, v15, 0, 0, 1, 1);
                goto L00423ae3;
            }
            v20 = v19->fn_00423d50(this, v13, &loc20, &loc40, this->f1c->f50, this->f1c->f4c);
            goto L00423aa3;
        }
        loc20.f0 = v10->f9c;
        loc20.f4 = v10->fa0;
        v15 = v10->fc0;
        v12 = v10->fbc;
        v13 = v10->ff8;
        goto L00423a35;
    }
    v4 = this->f1c;
    v5 = v4->f9c;
    loc28.f4 = v4->fa0;
    v6 = loc28.f4;
    loc40.f4 = ((int (*)(int, int, int, int))g_00541d1c)(v2, v1, v4->f94, v4->f98);
    if (loc40.f4 >= ((int (*)(int, int, int, int))g_00541d1c)(v2, v1, v5, v6)) {
        loc20.f0 = this->f1c->fbc;
        loc20.f4 = this->f1c->fc0;
        v14 = this->f1c->f54;
        v15 = this->f1c->fa0;
        v12 = this->f1c->f9c;
        v13 = this->f1c->fe8;
        goto L00423a3e;
    }
    loc20.f0 = this->f1c->fc4;
    loc20.f4 = this->f1c->fc8;
    v14 = this->f1c->f54;
    v15 = this->f1c->f98;
    v12 = this->f1c->f94;
    v13 = this->f1c->fe4;
    goto L00423a3e;
L00423b25:
    this->f14 = 1;
    fn_00503db0(6);
}
