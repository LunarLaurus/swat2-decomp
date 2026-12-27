// 0x00467550 OPEN flags=/O2 size=756
// OPEN: DIFFERENT size differs: the object's function "?fn_00467550@S1@@QAEHXZ" is 720 bytes, declared 756; DISTANCE order=174 size=36 slots=0 regs_local=0 regs_eval=16 bytes=515
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[25]; S6 *f64; int unk68[57]; S5 *f14c; int unk150[92]; int f2c0; int unk2c4; int unk2c8; int unk2cc; int unk2d0; int unk2d4; int unk2d8; int unk2dc; int unk2e0; int f2e4; int f2e8; int f2ec; int unk2f0; int unk2f4; int unk2f8; int unk2fc; S3 *f300; int fn_0045fe20(int); int fn_004673d0(void); int fn_00467550(void); int fn_00467850(void); int fn_004683f0(void); int fn_00468570(void); int fn_00469020(void); };
struct S2 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; };
struct S3 { int unk0[213]; S4 *f354; };
struct S4 { int fn_00446f00(void); };
struct S5 { int unk0[52]; int fd0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; char unk10; unsigned char f11; unsigned char f12; unsigned char f13; unsigned char f14; };
extern int g_005d25b0;
extern S2 *g_005d2fa0;

int S1::fn_00467550(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S4 *v3;
    int v4;
    S5 *v6;
    int v7;
    int v8;
    int v9;

    v0 = g_005d2fa0;
    if (!v0->f1c8) {
        v4 = g_005d25b0;
        if (v4 >= 0x1b) {
            goto L004676a0;
        }
        this->fn_0045fe20(0x34cf);
        v4 = g_005d25b0;
L004676a0:
        if (v4 != 0x1c) {
            if (v4 != 0x1d) {
                goto L00467712;
            }
        }
        if (g_005d2fa0->f474 == 1) {
            goto L00467712;
        }
        switch (this->f2c0) {
        case 0xa:
            goto L004676ce;
        case 9:
            this->fn_0045fe20(0x31dd);
            v6 = this->f14c;
            v7 = 0xf12c;
            goto L00467762;
        default:
            goto L00467774;
        }
L004676ce:
        this->fn_0045fe20(0x31de);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xf122);
        goto L00467768;
    }
    if (v0->f474 != 1) {
        this->fn_004673d0();
    }
    if (g_005d2fa0->f474 != 1) {
        if (g_005d25b0 == 0xe) {
            goto L0046759f;
        }
    }
    this->fn_0045fe20(0x2b5a);
L0046759f:
    switch (this->f2c0) {
    case 0xa:
        goto L004675ad;
    case 9:
        this->fn_0045fe20(0x2ba5);
        ((int (__stdcall *)(int))this->f14c->fd0)(0xefaa);
L004675f5:
        this->f2e4 = 1;
        this->f2ec = 1;
L00467601:
        if (g_005d2fa0->f474 == 1) {
            goto L00467822;
        }
        this->fn_00467850();
        if (this->f2e4) {
            if (!this->f2e8) {
                if (this->f2c0 >= 8) {
                    v9 = 8;
                    return v9;
                }
                this->f2c0 = 8;
                return 8;
            }
            this->f2c0 = 4;
        }
        v1 = g_005d25b0;
        if (v1) {
            if (v1 == 9) {
                goto L00467674;
            }
            if (v1 == 0xd) {
                goto L00467674;
            }
            v2 = this->f300;
            v3 = v2->f354;
            if (!v3) {
                goto L00467674;
            }
            if (v3->fn_00446f00()) {
                this->fn_0045fe20(0x2b5b);
            }
        }
L00467674:
        this->fn_004683f0();
        return this->fn_00469020();
    default:
        goto L00467601;
    }
L004675ad:
    this->fn_0045fe20(0x2ba4);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xefab);
    goto L004675f5;
L00467712:
    switch (this->f2c0) {
    case 0xa:
        goto L00467720;
    case 9:
        this->fn_0045fe20(0x34ef);
        v6 = this->f14c;
        v7 = 0xf02d;
L00467762:
        ((int (__stdcall *)(int))v6->fd0)(v7);
L00467768:
        this->f2e4 = 1;
        this->f2ec = 1;
L00467774:
        if (g_005d2fa0->f474 == 1) {
            goto L00467822;
        }
        this->fn_00467850();
        this->fn_00468570();
        if (!this->f2e4) {
            goto L004677c1;
        }
        v8 = this->f2e8;
        if (!v8) {
            this->f2c0 = 0xb;
            return v8;
        }
        this->f2c0 = 0xc;
        goto L004677c1;
    default:
        goto L00467774;
    }
L00467720:
    this->fn_0045fe20(0x34f0);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xf02c);
    goto L00467768;
L004677c1:
    if (this->f64->f11) {
        this->fn_0045fe20(0x34d0);
    }
    if (this->f64->f13) {
        this->fn_0045fe20(0x34d1);
    }
    if (g_005d25b0 != 0x15) {
        if (this->f64->f12) {
            this->fn_0045fe20(0x34d2);
        }
    }
    if (this->f64->f14) {
        this->fn_0045fe20(0x34d3);
    }
L00467822:
    v9 = this->fn_00469020();
    return v9;
}
