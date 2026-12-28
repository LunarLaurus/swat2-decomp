// 0x00463fd0 OPEN flags=/O2 size=2172
// OPEN: DIFFERENT size differs: the object's function "?fn_00463fd0@S1@@QAEXXZ" is 2128 bytes, declared 2172; DISTANCE order=485 size=44 slots=0 regs_local=7 regs_eval=10 bytes=1587
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[39]; int f9c; int unka0[136]; int f2c0; int f2c4; int f2c8; int f2cc; int unk2d0; int unk2d4; int unk2d8; int unk2dc; int unk2e0; int f2e4; int f2e8; int unk2ec; int f2f0; int unk2f4; int unk2f8; int unk2fc; S5 *f300; S2 *f304; void fn_00463fd0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int fn_00527bba(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; int unk478[15]; int f4b4; int unk4b8; int f4bc; int fn_00507390(int); int fn_00509260(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); int fn_00527b30(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[83]; int f14c; };
extern int g_00575c94;
extern int g_0057aa88;
extern int g_0057aa90;
extern int g_0057aa98;
extern int g_0057aaa0;
extern int g_0057aaa8;
extern int g_005d25b0;
extern S3 *g_005d2fa0;
int fn_00527800(S4 *, int);
int fn_00527800(S4 *, int, int);
int __stdcall fn_005279b0(int);

void S1::fn_00463fd0(void)
{
    S2 *v0;
    S2 *v1;
    int v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;
    S2 *v6;
    int v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;
    S2 *v11;
    int v12;
    S2 *v13;
    S2 *v14;
    int v15;
    S3 *v16;
    int v17;
    int v18;
    int v19;
    S2 *v20;
    S2 *v21;
    S2 *v22;
    S2 *v23;
    int v24;
    S2 *v25;
    S2 *v26;
    S3 *v27;
    int v28;
    int v29;
    int v30;
    S2 *v31;
    S2 *v32;
    S2 *v33;
    S2 *v34;
    int v35;
    int v36;
    int v37;
    S2 *v38;
    S2 *v39;
    int v40;
    int v41;
    S2 *v42;
    S2 *v43;
    int v44;
    S2 *v45;
    S2 *v46;
    int v47;
    S2 *v48;
    S2 *v49;
    int v50;
    int v51;
    S2 *v52;
    S2 *v53;
    int v54;
    int v55;
    int v56;
    S3 *v57;
    S3 *v58;
    int v59;
    S3 *v60;
    S3 *v61;
    int v62;
    S4 loc16;

    (&loc16)->fn_00527776();
    if (!this->f2e4) {
        goto L0046414f;
    }
    if (!this->f2e8) {
        goto L0046408c;
    }
    if (g_005d2fa0->f1c8) {
        (&loc16)->fn_00527b30(0xf095);
        v0 = this->f304;
        v0->fn_00527bba(v0->f8, loc16.f0);
        v2 = 0xf096;
    } else {
        (&loc16)->fn_00527b30(0xf095);
        v1 = this->f304;
        v1->fn_00527bba(v1->f8, loc16.f0);
        v2 = 0xf097;
    }
    (&loc16)->fn_00527b30(v2);
    v3 = this->f304;
    v3->fn_00527bba(v3->f8, loc16.f0);
    goto L004647ed;
L0046408c:
    if (!g_005d2fa0->f1c8) {
        goto L004640f0;
    }
    (&loc16)->fn_00527b30(0xf095);
    v4 = this->f304;
    v4->fn_00527bba(v4->f8, loc16.f0);
    switch (this->f2c0) {
    case 0xc:
        break;
    case 0xb:
        goto L004640e0;
    default:
        goto L004647ed;
    }
    (&loc16)->fn_00527b30(0xf164);
    goto L00464136;
L004640e0:
    (&loc16)->fn_00527b30(0xf163);
    goto L00464136;
L004640f0:
    (&loc16)->fn_00527b30(0xf095);
    v5 = this->f304;
    v5->fn_00527bba(v5->f8, loc16.f0);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    if (*(int *)((char *)this->f9c - 8) != 0) {
        goto L0046412c;
    }
    (&loc16)->fn_00527b30(0xf099);
    goto L00464136;
L0046412c:
    fn_005279b0((int)this + 0x9c);
L00464136:
    v6 = this->f304;
    v6->fn_00527bba(v6->f8, loc16.f0);
    goto L004647ed;
L0046414f:
    if (!g_005d2fa0->f1c8) {
        goto L004643a0;
    }
    v7 = this->f2c4;
    if (v7 <= 0x5a) {
        goto L004641cd;
    }
    (&loc16)->fn_00527b30(0xf09a);
    v8 = this->f304;
    v8->fn_00527bba(v8->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aaa8);
    v9 = this->f304;
    v9->fn_00527bba(v9->f8, loc16.f0);
    v15 = this->f2cc + 0x1388;
    goto L00464281;
L004641cd:
    if (v7 >= 0x4b) {
        goto L00464229;
    }
    if (v7 <= 0x3c) {
        goto L0046422c;
    }
    (&loc16)->fn_00527b30(0xf09b);
    v10 = this->f304;
    v10->fn_00527bba(v10->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aaa0);
    v11 = this->f304;
    v11->fn_00527bba(v11->f8, loc16.f0);
    v15 = this->f2cc - 0x1388;
    goto L00464281;
L00464229:
L0046422c:
    if (v12 >= 0) {
        goto L00464287;
    }
    (&loc16)->fn_00527b30(0xf09c);
    v13 = this->f304;
    v13->fn_00527bba(v13->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aa98);
    v14 = this->f304;
    v14->fn_00527bba(v14->f8, loc16.f0);
    v15 = this->f2cc - 0x2710;
L00464281:
    this->f2cc = v15;
L00464287:
    v16 = g_005d2fa0;
    v17 = v16->f4b4;
    if (!v17) {
        goto L00464355;
    }
    v18 = this->f2c8;
    v19 = v18 - v17;
    if (v19 <= 0xa) {
        goto L004642fa;
    }
    (&loc16)->fn_00527b30(0xf09d);
    v20 = this->f304;
    v20->fn_00527bba(v20->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aaa8);
    v21 = this->f304;
    v21->fn_00527bba(v21->f8, loc16.f0);
    v24 = this->f2cc + 0x1388;
    goto L0046434f;
L004642fa:
    if (v19 >= -0xa) {
        goto L00464355;
    }
    (&loc16)->fn_00527b30(0xf09e);
    v22 = this->f304;
    v22->fn_00527bba(v22->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aaa0);
    v23 = this->f304;
    v23->fn_00527bba(v23->f8, loc16.f0);
    v24 = this->f2cc - 0x1388;
L0046434f:
    this->f2cc = v24;
L00464355:
    switch (this->f2c0) {
    case 4:
        break;
    case 5:
        goto L00464378;
    case 6:
        goto L00464382;
    case 7:
        goto L0046438c;
    case 8:
        goto L00464396;
    default:
        goto L00464714;
    }
    v50 = 0x1388;
    v51 = 0xf0a1;
    goto L00464574;
L00464378:
    v47 = 0xf0a2;
    goto L004645c9;
L00464382:
    v44 = 0xf0a3;
    goto L00464621;
L0046438c:
    v40 = -0x1388;
    v41 = 0xf0a4;
    goto L0046466e;
L00464396:
    v37 = 0xf098;
    goto L004646c0;
L004643a0:
    if (!this->f2f0) {
        goto L00464419;
    }
    (&loc16)->fn_00527b30(0xf050);
    v25 = this->f304;
    v25->fn_00527bba(v25->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aa90, this->f300->f14c);
    v26 = this->f304;
    v26->fn_00527bba(v26->f8, loc16.f0);
    this->f2cc += this->f300->f14c;
L00464419:
    v27 = g_005d2fa0;
    v28 = v27->f4b4;
    if (!v28) {
        goto L004644f0;
    }
    v29 = this->f2c8;
    v30 = v29 - v28;
    if (v30 > 0x14) {
        (&loc16)->fn_00527b30(0xf09f);
        v31 = this->f304;
        v31->fn_00527bba(v31->f8, loc16.f0);
        fn_00527800(&loc16, (int)&g_0057aaa8);
        v32 = this->f304;
        v32->fn_00527bba(v32->f8, loc16.f0);
        v35 = this->f2cc + 0x1388;
    } else {
        if (v30 >= -0x14) {
            goto L004644f0;
        }
        (&loc16)->fn_00527b30(0xf0a0);
        v33 = this->f304;
        v33->fn_00527bba(v33->f8, loc16.f0);
        fn_00527800(&loc16, (int)&g_0057aaa0);
        v34 = this->f304;
        v34->fn_00527bba(v34->f8, loc16.f0);
        v35 = this->f2cc - 0x1388;
    }
    this->f2cc = v35;
L004644f0:
    v36 = g_005d25b0;
    if (v36 == 0x1c) {
        goto L004644ff;
    }
    if (v36 != 0x1d) {
        goto L00464556;
    }
L004644ff:
    if (g_005d2fa0->f474 == 1) {
        goto L00464556;
    }
    switch (this->f2c0) {
    case 4:
        break;
    case 5:
        goto L0046452e;
    case 6:
        goto L00464538;
    case 7:
        goto L00464542;
    case 8:
        goto L0046454c;
    default:
        goto L00464714;
    }
    v50 = 0x1388;
    v51 = 0xf123;
    goto L00464574;
L0046452e:
    v47 = 0xf124;
    goto L004645c9;
L00464538:
    v44 = 0xf125;
    goto L00464621;
L00464542:
    v40 = -0x1388;
    v41 = 0xf126;
    goto L0046466e;
L0046454c:
    v37 = 0xf127;
    goto L004646c0;
L00464556:
    switch (this->f2c0) {
    case 4:
        break;
    case 5:
        goto L004645c4;
    case 6:
        goto L0046461c;
    case 7:
        goto L00464669;
    case 8:
        goto L004646bb;
    default:
        goto L00464714;
    }
    v50 = 0x1388;
    v51 = 0xf0a5;
L00464574:
    (&loc16)->fn_00527b30(v51);
    v52 = this->f304;
    v52->fn_00527bba(v52->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aaa8);
    v53 = this->f304;
    v53->fn_00527bba(v53->f8, loc16.f0);
    v54 = this->f2cc + v50;
    goto L0046470e;
L004645c4:
    v47 = 0xf0a6;
L004645c9:
    (&loc16)->fn_00527b30(v47);
    v48 = this->f304;
    v48->fn_00527bba(v48->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aa88);
    v49 = this->f304;
    v49->fn_00527bba(v49->f8, loc16.f0);
    v54 = this->f2cc + 0x9c4;
    goto L0046470e;
L0046461c:
    v44 = 0xf0a7;
L00464621:
    (&loc16)->fn_00527b30(v44);
    v45 = this->f304;
    v45->fn_00527bba(v45->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_00575c94);
    v46 = this->f304;
    v46->fn_00527bba(v46->f8, loc16.f0);
    goto L00464714;
L00464669:
    v40 = -0x1388;
    v41 = 0xf0a8;
L0046466e:
    (&loc16)->fn_00527b30(v41);
    v42 = this->f304;
    v42->fn_00527bba(v42->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aaa0);
    v43 = this->f304;
    v43->fn_00527bba(v43->f8, loc16.f0);
    v54 = this->f2cc + v40;
    goto L0046470e;
L004646bb:
    v37 = 0xf0a9;
L004646c0:
    (&loc16)->fn_00527b30(v37);
    v38 = this->f304;
    v38->fn_00527bba(v38->f8, loc16.f0);
    fn_00527800(&loc16, (int)&g_0057aa98);
    v39 = this->f304;
    v39->fn_00527bba(v39->f8, loc16.f0);
    v54 = this->f2cc - 0x2710;
L0046470e:
    this->f2cc = v54;
L00464714:
    v55 = g_005d2fa0->fn_00509260();
    v56 = this->f2cc;
    if (v56 <= 0) {
        goto L00464798;
    }
    v57 = g_005d2fa0;
    if (g_005d25b0 != 0x15) {
        goto L00464790;
    }
    if (v57->f474 == 1) {
        goto L00464790;
    }
    v58 = g_005d2fa0;
    if (!(int)((class CDataObject *)v57->fn_00507390(0xa))->GetByteProperty(2, 0)) {
        goto L0046477a;
    }
    v58->f4bc += this->f2cc - 0x124f8;
    goto L004647b7;
L0046477a:
    v58->f4bc += this->f2cc;
    goto L004647b7;
L00464790:
    v57->f4bc += v56;
    goto L004647b7;
L00464798:
    v59 = -v56;
    if (v55 < v59) {
        goto L004647ab;
    }
    v60 = g_005d2fa0;
    v60->f4bc -= v59;
    goto L004647b7;
L004647ab:
    v61 = g_005d2fa0;
    v61->f4bc -= v55;
L004647b7:
    if ((unsigned int)g_005d2fa0->fn_00509260() >= 150) {
        goto L004647ed;
    }
    v62 = g_005d25b0;
    if (v62 != 0xe) {
        if (v62 != 0x1d) {
            if (this->f2c0 >= 0xa) {
                goto L004647ed;
            }
            this->f2c0 = 0xa;
        }
    }
L004647ed:
    (&loc16)->fn_005275de();
}
