// 0x00460350 OPEN flags=/O2 size=1004
// OPEN: DIFFERENT size differs: the object's function "?fn_00460350@S1@@QAEPAU1@XZ" is 992 bytes, declared 1004; DISTANCE order=316 size=12 slots=2 regs_local=49 regs_eval=36 bytes=852
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[183]; int f2dc; int unk2e0; int unk2e4; int unk2e8; int unk2ec; int unk2f0; int unk2f4; int unk2f8; int unk2fc; S2 *f300; S1 *fn_00460350(void); };
struct S2 { int unk0[91]; S3 *f16c; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int unk0; int unk4; int unk8; int fc; int unk10; int f14; };
struct S5 { virtual void vf0(void); virtual int vf1(int); int unk4; int unk8; int fc; int unk10; int f14; };
struct S6 { virtual void vf0(void); virtual int vf1(int); int f4; unsigned char f8; char unk9; short unka; int fc; unsigned char f10; char unk11; short unk12; int f14; };
struct S7 { int unk0[114]; int f1c8; };
extern unsigned char g_0046073c[];
extern int g_00541d98;
extern int g_00541d9c;
extern S7 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

S1 *S1::fn_00460350(void)
{
    S2 *v0;
    S1 *v1;
    S3 *v4;
    int v6;
    int v8;
    int v9;
    S4 *v10;
    int v11;
    S3 *v12;
    int v13;
    int v14;
    int v15;
    S5 *v16;
    int v21;
    int v22;
    int v25;
    S3 *v26;
    S3 *v28;
    int v29;
    int v30;
    int v31;
    S6 *v32;
    int v33;
    S3 *v34;
    int v35;
    int v36;
    int v37;
    S6 *v38;
    unsigned char v42;
    unsigned char v43;
    int v46;
    S6 *v47;
    int v48;
    int v50;
    int v53;
    S6 *v54;
    int v56;
    int v57;
    int v58;
    int v59;
    int v61;
    S6 *v62;
    int v63;
    int v65;
    int v66;
    int v68;
    int v69;
    int v70;
    int v71;

    v0 = this->f300;
    v1 = this;
    v26 = v0->f16c;
    v8 = v26->f8;
    v4 = v26;
    v22 = 0;
    if (v8 <= 0) {
        v8 = v8;
        goto L004603f4;
    }
    v6 = 0;
L00460378:
    v9 = v26->f4;
    v10 = (S4 *)((int *)v9)[v6];
    if (v10->f14 != 0x33) {
        v22 = v6;
        goto L004603eb;
    }
    if (v8 <= 0) {
        v22 = v6;
        v26 = v26;
        v8 = v8;
        goto L004603eb;
    }
    v11 = 0;
    v12 = v26;
    v13 = v8;
    v14 = 0;
L0046038c:
    v15 = v12->f4;
    v16 = (S5 *)((int *)v15)[v14];
    if (v16->fc != v10->fc) {
        v11 = v11;
        v13 = v13;
        v14 = v14;
        goto L004603de;
    }
    if (v10->f14 != v16->f14) {
        v11 = v11;
        goto L004603de;
    }
    v11 = v11 + 1;
    if (v11 <= 1) {
        v14 = v14;
        goto L004603de;
    }
    fn_00527620(v14, 1);
    if (!v16) {
        goto L004603d1;
    }
    v16->vf1(1);
L004603d1:
    v11 = 1;
    v13 = v4->f8;
    v14 = v14 - 1;
L004603de:
    v21 = v14 + 1;
    if (v21 < v13) {
        v12 = v4;
        v13 = v13;
        v14 = v21;
        goto L0046038c;
    }
    v26 = v4;
    v8 = v13;
L004603eb:
    v25 = v22 + 1;
    v22 = v25;
    if (v25 < v8) {
        v6 = v25;
        v26 = v26;
        v8 = v8;
        goto L00460378;
    }
L004603f4:
    v22 = 0;
    if (v8 <= 0) {
        goto L0046071c;
    }
    v28 = v26;
    v29 = v8;
    v30 = 0;
    goto L00460408;
L00460404:
    v28 = v4;
    v29 = v69;
    v30 = v71;
L00460408:
    v31 = v28->f4;
    v32 = (S6 *)((int *)v31)[v30];
    v33 = v32->f14;
    if ((unsigned int)(v33 - 4) > 48) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
    switch (v33) {
    case 4:
        goto L00460551;
    case 5:
        goto L0046048d;
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    case 0x22:
        goto L004604b1;
    case 0x24:
        goto L004605de;
    case 0x34:
        goto L0046042c;
    }
L0046042c:
    if (v29 <= 0) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
    v34 = v28;
    v35 = v29;
    v36 = 0;
    goto L0046043c;
L00460438:
    v34 = v4;
L0046043c:
    v37 = v34->f4;
    v38 = (S6 *)((int *)v37)[v36];
    if (v38 == v32) {
        v35 = v35;
        goto L00460483;
    }
    if (v38->f14 != 0x34) {
        v36 = v36;
        goto L00460483;
    }
    if (v38->fc != v32->fc) {
        goto L00460483;
    }
    fn_00527620(v36, 1);
    if (!v38) {
        goto L0046047b;
    }
    v38->vf1(1);
L0046047b:
    v35 = v4->f8;
    v36 = v36 - 1;
L00460483:
    v36 = v36 + 1;
    if (v36 < v35) {
        goto L00460438;
    }
    v69 = v35;
    goto L0046070b;
L0046048d:
    if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
        goto L004605ac;
    }
    if (v32->f10 != 2) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
    goto L004605ac;
L004604b1:
    if (g_005d2fa0->f1c8 != 0) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
    if (v1->f2dc != 0) {
        goto L004604eb;
    }
    v58 = g_00541d9c;
    ((int (__stdcall *)(int, int))v58)(0x41, 0);
    ((int (__stdcall *)(int, int))v58)(0x43, 0);
L004604eb:
    if (v29 <= 0) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
    v59 = v29;
    v65 = 0;
L004604f5:
    v61 = v4->f4;
    v62 = (S6 *)((int *)v61)[v65];
    if (v62 == v32) {
        v69 = v59;
        goto L00460547;
    }
    if (v62->fc != v32->fc) {
        v69 = v59;
        v65 = v65;
        goto L00460547;
    }
    v63 = v62->f14;
    if (v63 == 4) {
        goto L0046051a;
    }
    if (v63 != 0x22) {
        v69 = v59;
        goto L00460547;
    }
L0046051a:
    fn_00527620(v65, 1);
    if (!v62) {
        goto L0046053f;
    }
    v62->vf1(1);
L0046053f:
    v69 = v4->f8;
    v65 = v65 - 1;
L00460547:
    v66 = v65 + 1;
    if (v66 < v69) {
        v59 = v69;
        v65 = v66;
        goto L004604f5;
    }
    goto L0046070b;
L00460551:
    if (!v1->f2dc) {
        goto L00460570;
    }
    if (((char (__stdcall *)(int, int))g_00541d98)(0x45, 0) != 0) {
        goto L0046057d;
    }
L00460570:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x41, 0);
L0046057d:
    if (v32->fc == v32->f4) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
    v68 = g_00541d98;
    if (!((char (__stdcall *)(int, int))v68)(0x41, 0)) {
        goto L004605ac;
    }
    if (!((char (__stdcall *)(int, int))v68)(0x18, 0)) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
L004605ac:
    fn_00527620(v30, 1);
    if (!v32) {
        goto L004605d1;
    }
    v32->vf1(1);
L004605d1:
    v69 = v4->f8;
    v70 = v30 - 1;
    goto L0046070f;
L004605de:
    if (!((char (__stdcall *)(int, int))g_00541d98)(0x18, 0)) {
        goto L00460621;
    }
    fn_00527620(v30, 1);
    if (!v32) {
        goto L00460614;
    }
    v32->vf1(1);
L00460614:
    v69 = v4->f8;
    v70 = v30 - 1;
    goto L0046070f;
L00460621:
    if (v32->f4 == v32->fc) {
        goto L004606b5;
    }
    v42 = v32->f8;
    if (v42 == 1) {
        goto L0046063a;
    }
    if (v42 != 2) {
        goto L00460640;
    }
L0046063a:
    if (v32->f10 == 7) {
        goto L0046064f;
    }
L00460640:
    v43 = v32->f10;
    if (v43 == 5) {
        goto L0046064f;
    }
    if (v43 != 6) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
L0046064f:
    if (v29 <= 0) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
    v48 = v29;
    v50 = 0;
L00460659:
    v46 = v4->f4;
    v47 = (S6 *)((int *)v46)[v50];
    if (v47 == v32) {
        v48 = v48;
        v50 = v50;
        goto L004606ae;
    }
    if (v47->fc == v32->fc) {
        goto L0046067b;
    }
    if (v47->f4 != v32->f4) {
        v48 = v48;
        v50 = v50;
        goto L004606ae;
    }
L0046067b:
    if (v47->f14 != 0x24) {
        v48 = v48;
        goto L004606ae;
    }
    fn_00527620(v50, 1);
    if (!v47) {
        goto L004606a6;
    }
    v47->vf1(1);
L004606a6:
    v48 = v4->f8;
    v50 = v50 - 1;
L004606ae:
    v50 = v50 + 1;
    if (v50 < v48) {
        goto L00460659;
    }
    v69 = v48;
    goto L0046070b;
L004606b5:
    if (v29 <= 0) {
        v69 = v29;
        v70 = v30;
        goto L0046070f;
    }
    v56 = 0;
L004606bb:
    v53 = v4->f4;
    v54 = (S6 *)((int *)v53)[v56];
    if (v54 == v32) {
        v29 = v29;
        v56 = v56;
        goto L00460706;
    }
    if (v54->fc != v32->fc) {
        v56 = v56;
        goto L00460706;
    }
    if (v54->f14 != 0x24) {
        goto L00460706;
    }
    fn_00527620(v56, 1);
    if (!v54) {
        goto L004606fe;
    }
    v54->vf1(1);
L004606fe:
    v29 = v4->f8;
    v56 = v56 - 1;
L00460706:
    v57 = v56 + 1;
    if (v57 < v29) {
        v29 = v29;
        v56 = v57;
        goto L004606bb;
    }
    v69 = v29;
L0046070b:
    v70 = v22;
L0046070f:
    v71 = v70 + 1;
    v22 = v71;
    if (v71 < v69) {
        goto L00460404;
    }
L0046071c:
    ;
    return this;
}
