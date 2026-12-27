// 0x004c9aa0 OPEN flags=/O2 size=1006
// OPEN: DIFFERENT size differs: the object's function "?fn_004c9aa0@S1@@QAEHXZ" is 1008 bytes, declared 1006 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=53 size=2 slots=0 regs_local=0 regs_eval=20 bytes=595
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[251]; S6 *f3ec; S6 *f3f0; int unk3f4; int unk3f8; int f3fc; int f400; int fn_004c9aa0(void); S3 *fn_0050c920(int, int); };
struct S2 { int unk0[110]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int f1c8; int unk1cc[89]; S4 *f330; int unk334[80]; int f474; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S4 { int unk0[12]; S5 *f30; int unk34; S5 *f38; S5 *f3c; int unk40[94]; S5 *f1b8; S5 *f1bc; S5 *f1c0; };
struct S5 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S6 { int fn_004e55b0(S1 *); };
extern int g_00541b4c;
extern S2 *g_005d2fa0;
int fn_004011e0(S1 *, int);
S1 *fn_00444870(S5 *, int, int, int, int, int);

int S1::fn_004c9aa0(void)
{
    int v1;
    S2 *v2;
    S3 *v3;
    int v4;
    int v5;
    S2 *v6;
    S4 *v7;
    S5 *v8;
    S1 *v9;
    S2 *v10;
    S4 *v11;
    S5 *v12;
    S1 *v13;
    S3 *v14;
    S2 *v15;
    S4 *v16;
    S5 *v17;
    S1 *v18;
    S3 *v19;
    int v20;
    int v21;
    S2 *v22;
    S4 *v23;
    S5 *v24;
    S1 *v25;
    S2 *v26;
    S4 *v27;
    S5 *v28;
    S1 *v29;
    S3 *v30;
    S2 *v31;
    S4 *v32;
    S5 *v33;
    S1 *v34;

    v2 = g_005d2fa0;
    if (v2->f1b8) {
        v1 = ((int (*)(void))g_00541b4c)();
        v2 = g_005d2fa0;
    } else {
        v1 = 1;
    }
    if (v2->f474 == 1) {
        v25 = this;
    } else if (!v1) {
        v25 = this;
    } else if (!v2->f1c8) {
        v25 = this;
    } else {
        v3 = this->fn_0050c920(0, 0);
        v4 = v3->f1c;
        v5 = v3->f20;
        v6 = g_005d2fa0;
        v7 = v6->f330;
        v8 = v7->f1b8;
        v8->f3c = this->f3fc;
        v8->f44 = 3;
        v9 = fn_00444870(v8, v4, v5 - 0x14, 4, 0x6e, 0);
        v8->fn_005219a0(1, 0);
        v8->fn_005219a0(5, 0);
        v8->fn_005219a0(0xb, 0);
        v8->fn_005219a0(0xb, 0);
        v8->fn_005219a0(0xd, 0);
        v8->fn_005219a0(0x24, 0);
        fn_004011e0(v9, 0x24);
        this->f3ec->fn_004e55b0(v9);
        v10 = g_005d2fa0;
        v11 = v10->f330;
        v12 = v11->f1bc;
        v12->f3c = this->f3fc;
        v12->f44 = 1;
        v13 = fn_00444870(v12, v4 - 0x14, v5, 4, 0x6f, 0);
        v12->fn_005219a0(1, 0);
        v12->fn_005219a0(5, 0);
        v12->fn_005219a0(0xf, 0);
        v12->fn_005219a0(0xf, 0);
        v12->fn_005219a0(0xd, 0);
        v12->fn_005219a0(0x24, 0);
        fn_004011e0(v13, 0x24);
        this->f3ec->fn_004e55b0(v13);
        v14 = this->fn_0050c920(0, 0);
        v15 = g_005d2fa0;
        v16 = v15->f330;
        v17 = v16->f1c0;
        v17->f3c = this->f3fc;
        v17->f44 = 2;
        v18 = fn_00444870(v17, v14->f1c + 0x14, v14->f20 - 0x14, 4, 0x70, 0);
        v17->fn_005219a0(1, 0);
        v17->fn_005219a0(5, 0);
        v17->fn_005219a0(0xb, 0);
        v17->fn_005219a0(0xb, 0);
        v17->fn_005219a0(0xd, 0);
        v17->fn_005219a0(0x24, 0);
        fn_004011e0(v18, 0x24);
        this->f3ec->fn_004e55b0(v18);
        v19 = this->fn_0050c920(0, 0);
        v20 = v19->f1c;
        v21 = v19->f20;
        v22 = g_005d2fa0;
        v23 = v22->f330;
        v24 = v23->f38;
        v24->f3c = this->f400;
        v24->f44 = 1;
        v25 = fn_00444870(v24, v20, v21 - 0x14, 4, 0xe, 0);
        v24->fn_005219a0(1, 0);
        v24->fn_005219a0(5, 0);
        v24->fn_005219a0(0xb, 0);
        v24->fn_005219a0(0xb, 0);
        v24->fn_005219a0(0xd, 0);
        v24->fn_005219a0(0x24, 0);
        fn_004011e0(v25, 0x24);
        this->f3f0->fn_004e55b0(v25);
        v26 = g_005d2fa0;
        v27 = v26->f330;
        v28 = v27->f3c;
        v28->f3c = this->f400;
        v28->f44 = 2;
        v29 = fn_00444870(v28, v20 + 0x14, v21, 4, 0xf, 0);
        v28->fn_005219a0(1, 0);
        v28->fn_005219a0(5, 0);
        v28->fn_005219a0(0xf, 0);
        v28->fn_005219a0(0xf, 0);
        v28->fn_005219a0(0xd, 0);
        v28->fn_005219a0(0x24, 0);
        fn_004011e0(v29, 0x24);
        this->f3f0->fn_004e55b0(v29);
        v30 = this->fn_0050c920(0, 0);
        v31 = g_005d2fa0;
        v32 = v31->f330;
        v33 = v32->f30;
        v33->f3c = this->f400;
        v33->f44 = 3;
        v34 = fn_00444870(v33, v30->f1c + 0x14, v30->f20 - 0x14, 4, 0xc, 0);
        v33->fn_005219a0(1, 0);
        v33->fn_005219a0(5, 0);
        v33->fn_005219a0(0xd, 0);
        v33->fn_005219a0(0x24, 0);
        fn_004011e0(v34, 0x24);
        v1 = this->f3f0->fn_004e55b0(v34);
    }
    return v1;
}
