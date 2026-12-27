// 0x0047f1d0 OPEN flags=/O2 size=2380
// OPEN: DIFFERENT size differs: the object's function "?fn_0047f1d0@S2@@QAEPAUS1@@XZ" is 2304 bytes, declared 2380; DISTANCE order=356 size=76 slots=0 regs_local=28 regs_eval=43 bytes=1491
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0[19]; int f4c; int unk50; int unk54; int unk58; int unk5c; int f60; S1 *fn_0047f1d0(void); };
struct S3 { int unk0[114]; int f1c8; int unk1cc[39]; int f268; int f26c; int f270; int f274; int unk278; int f27c; int f280; int f284; int f288; int f28c; int f290; int f294; int f298; int f29c; int f2a0; int f2a4; int f2a8; int unk2ac; int f2b0; int f2b4; int f2b8; int f2bc; int f2c0; int unk2c4; int f2c8; int unk2cc[106]; int f474; int unk478[14]; int f4b0; };
extern int g_005d25b0;
extern S3 *g_005d2fa0;
int __stdcall fn_00527602(int, int);

S1 *S2::fn_0047f1d0(void)
{
    S3 *v0;
    S1 *v1;
    S3 *v2;
    int v3;
    S3 *v4;
    S3 *v5;
    S3 *v6;
    S3 *v7;
    S3 *v8;
    S3 *v9;
    S3 *v10;
    S3 *v11;
    S3 *v12;
    S3 *v13;
    S3 *v14;
    S3 *v15;
    S3 *v16;
    S3 *v17;
    S3 *v18;
    S3 *v19;
    S3 *v20;
    S3 *v21;
    S3 *v22;
    S3 *v23;
    S3 *v24;
    S3 *v25;
    S3 *v26;
    S3 *v27;
    S3 *v28;
    S3 *v29;
    S3 *v30;
    S3 *v31;
    S3 *v32;
    S3 *v33;
    S3 *v34;
    S3 *v35;
    S3 *v36;
    S3 *v37;
    S3 *v38;
    S3 *v39;
    S3 *v40;
    int v41;
    S3 *v42;
    S3 *v43;
    S3 *v44;
    S3 *v45;
    S3 *v46;
    S3 *v47;
    S3 *v48;
    S3 *v49;
    S3 *v50;
    S3 *v51;

    v0 = g_005d2fa0;
    if (!v0->f1c8) {
        goto L0047f2c0;
    }
    v1 = (S1 *)((int)this + 0x44);
    fn_00527602(this->f4c, 0);
    fn_00527602(v1->f8, 4);
    fn_00527602(v1->f8, 2);
    fn_00527602(v1->f8, 7);
    fn_00527602(v1->f8, 0x11);
    fn_00527602(v1->f8, 0x12);
    fn_00527602(v1->f8, 0x15);
    fn_00527602(v1->f8, 0x13);
    fn_00527602(v1->f8, 8);
    fn_00527602(v1->f8, 0xa);
    fn_00527602(v1->f8, 0x10);
    fn_00527602(v1->f8, 0xd);
    fn_00527602(v1->f8, 0x1e);
    fn_00527602(v1->f8, 0x14);
    fn_00527602(v1->f8, 0x25);
    fn_00527602(v1->f8, 0x1f);
    return v1;
L0047f2c0:
    if (v0->f4b0 != 0) {
        goto L0047f94f;
    }
    v0->f294 = 0;
    v2 = g_005d2fa0;
    if (v2->f474 != 3) {
        goto L0047f88c;
    }
    v3 = g_005d25b0;
    if ((unsigned int)(v3 - 0xf) > 11) {
        goto L0047f80b;
    }
    switch (v3) {
    case 0xf:
        goto L0047f30e;
    case 0x10:
        goto L0047f35b;
    case 0x11:
        goto L0047f3e4;
    case 0x12:
        goto L0047f415;
    case 0x13:
        goto L0047f444;
    case 0x14:
        goto L0047f4aa;
    case 0x15:
        goto L0047f545;
    case 0x16:
        goto L0047f605;
    case 0x17:
        goto L0047f64d;
    case 0x18:
        goto L0047f6ca;
    case 0x19:
        goto L0047f706;
    case 0x1a:
        goto L0047f792;
    }
L0047f30e:
    v2->f268 = 3;
    g_005d2fa0->f26c = 3;
    g_005d2fa0->f270 = 3;
    g_005d2fa0->f274 = 1;
    g_005d2fa0->f290 = -1;
    g_005d2fa0->f294 = 2;
    goto L0047f94f;
L0047f35b:
    v2->f268 += 3;
    v38 = g_005d2fa0;
    v38->f26c += 3;
    v39 = g_005d2fa0;
    v39->f270 += 3;
    g_005d2fa0->f290 = -1;
    g_005d2fa0->f280 = 2;
    g_005d2fa0->f284 = 2;
    g_005d2fa0->f288 = 2;
    g_005d2fa0->f28c = 1;
    g_005d2fa0->f298 = 1;
    goto L0047f94f;
L0047f3e4:
    v2->f26c += 3;
    v36 = g_005d2fa0;
    v36->f270 += 3;
    v37 = g_005d2fa0;
    v37->f274 += 1;
    goto L0047f495;
L0047f415:
    v2->f288 += 5;
    g_005d2fa0->f290 = -1;
    g_005d2fa0->f27c = 0;
    goto L0047f94f;
L0047f444:
    v2->f26c += 3;
    v32 = g_005d2fa0;
    v32->f270 += 3;
    v33 = g_005d2fa0;
    v33->f27c += 3;
    v34 = g_005d2fa0;
    v34->f280 += 1;
    v35 = g_005d2fa0;
    v35->f284 += 1;
L0047f495:
    g_005d2fa0->f290 = -1;
    goto L0047f94f;
L0047f4aa:
    v2->f268 += 3;
    v26 = g_005d2fa0;
    v26->f26c += 3;
    v27 = g_005d2fa0;
    v27->f270 += 3;
    v28 = g_005d2fa0;
    v28->f274 += 1;
    v29 = g_005d2fa0;
    v29->f27c += 3;
    v30 = g_005d2fa0;
    v30->f280 += 2;
    v31 = g_005d2fa0;
    v31->f284 += 2;
    g_005d2fa0->f290 = -1;
    goto L0047f94f;
L0047f545:
    v2->f268 += 3;
    v18 = g_005d2fa0;
    v18->f26c += 3;
    v19 = g_005d2fa0;
    v19->f270 += 3;
    v20 = g_005d2fa0;
    v20->f274 += 1;
    v21 = g_005d2fa0;
    v21->f27c += 6;
    v22 = g_005d2fa0;
    v22->f280 += 6;
    v23 = g_005d2fa0;
    v23->f284 += 3;
    v24 = g_005d2fa0;
    v24->f28c += 2;
    v25 = g_005d2fa0;
    v25->f298 += 2;
    g_005d2fa0->f290 = -1;
    goto L0047f94f;
L0047f605:
    v2->f268 = -1;
    g_005d2fa0->f26c = -1;
    g_005d2fa0->f270 = -1;
    g_005d2fa0->f274 = -1;
    g_005d2fa0->f27c = -1;
    g_005d2fa0->f290 = -1;
    goto L0047f94f;
L0047f64d:
    v2->f268 = -1;
    g_005d2fa0->f26c = -1;
    g_005d2fa0->f270 = -1;
    g_005d2fa0->f274 = -1;
    g_005d2fa0->f27c = -1;
    v13 = g_005d2fa0;
    v13->f280 += 6;
    v14 = g_005d2fa0;
    v14->f284 += 3;
    v15 = g_005d2fa0;
    v15->f288 += 3;
    v16 = g_005d2fa0;
    v16->f28c += 3;
    v17 = g_005d2fa0;
    v17->f298 += 3;
    g_005d2fa0->f290 = -1;
    goto L0047f94f;
L0047f6ca:
    v2->f268 = -1;
    g_005d2fa0->f26c = -1;
    g_005d2fa0->f270 = -1;
    g_005d2fa0->f274 = -1;
    g_005d2fa0->f27c = -1;
    v41 = -1;
    goto L0047f944;
L0047f706:
    v2->f268 = -1;
    g_005d2fa0->f26c = -1;
    g_005d2fa0->f270 = -1;
    g_005d2fa0->f274 = -1;
    g_005d2fa0->f27c = -1;
    v8 = g_005d2fa0;
    v8->f280 += 2;
    v9 = g_005d2fa0;
    v9->f284 += 1;
    v10 = g_005d2fa0;
    v10->f288 += 3;
    v11 = g_005d2fa0;
    v11->f28c += 1;
    v12 = g_005d2fa0;
    v12->f298 += 1;
    g_005d2fa0->f290 = -1;
    goto L0047f94f;
L0047f792:
    v2->f268 = -1;
    g_005d2fa0->f26c = -1;
    g_005d2fa0->f270 = -1;
    g_005d2fa0->f274 = -1;
    g_005d2fa0->f27c = -1;
    v4 = g_005d2fa0;
    v4->f280 += 6;
    v5 = g_005d2fa0;
    v5->f284 += 3;
    v6 = g_005d2fa0;
    v6->f28c += 2;
    v7 = g_005d2fa0;
    v7->f298 += 2;
    g_005d2fa0->f290 = -1;
    goto L0047f94f;
L0047f80b:
    v2->f268 = -1;
    g_005d2fa0->f26c = -1;
    g_005d2fa0->f270 = -1;
    g_005d2fa0->f274 = -1;
    g_005d2fa0->f27c = -1;
    g_005d2fa0->f280 = -1;
    g_005d2fa0->f284 = -1;
    g_005d2fa0->f288 = -1;
    g_005d2fa0->f28c = -1;
    g_005d2fa0->f298 = -1;
    g_005d2fa0->f290 = -1;
    goto L0047f94f;
L0047f88c:
    v2->f268 = -1;
    g_005d2fa0->f26c = -1;
    g_005d2fa0->f270 = -1;
    g_005d2fa0->f274 = -1;
    g_005d2fa0->f27c = -1;
    v40 = g_005d2fa0;
    if (g_005d25b0 != 0xf) {
        goto L0047f910;
    }
    if (v40->f474 == 1) {
        goto L0047f910;
    }
    v40->f294 = -1;
    g_005d2fa0->f280 = 0;
    g_005d2fa0->f28c = 0;
    g_005d2fa0->f298 = 0;
    g_005d2fa0->f284 = 0;
    goto L0047f938;
L0047f910:
    v40->f280 = -1;
    g_005d2fa0->f28c = -1;
    g_005d2fa0->f298 = -1;
    g_005d2fa0->f284 = -1;
L0047f938:
    g_005d2fa0->f288 = -1;
    v41 = -1;
L0047f944:
    g_005d2fa0->f290 = v41;
L0047f94f:
    v42 = g_005d2fa0;
    if (v42->f268 != 0) {
        goto L0047f964;
    }
    if (!v42->f29c) {
        goto L0047f971;
    }
L0047f964:
    fn_00527602(this->f60, 1);
L0047f971:
    v43 = g_005d2fa0;
    if (v43->f270 != 0) {
        goto L0047f986;
    }
    if (!v43->f2a4) {
        goto L0047f994;
    }
L0047f986:
    fn_00527602(this->f60, 5);
L0047f994:
    v44 = g_005d2fa0;
    if (v44->f274 != 0) {
        goto L0047f9a9;
    }
    if (!v44->f2a8) {
        goto L0047f9b6;
    }
L0047f9a9:
    fn_00527602(this->f60, 6);
L0047f9b6:
    v45 = g_005d2fa0;
    if (v45->f26c != 0) {
        goto L0047f9cb;
    }
    if (!v45->f2a0) {
        goto L0047f9d9;
    }
L0047f9cb:
    fn_00527602(this->f60, 0x24);
L0047f9d9:
    v46 = g_005d2fa0;
    if (v46->f27c != 0) {
        goto L0047f9ee;
    }
    if (!v46->f2b0) {
        goto L0047f9fc;
    }
L0047f9ee:
    fn_00527602(this->f60, 0xe);
L0047f9fc:
    v47 = g_005d2fa0;
    if (v47->f280 != 0) {
        goto L0047fa11;
    }
    if (!v47->f2b4) {
        goto L0047fa1f;
    }
L0047fa11:
    fn_00527602(this->f60, 0xb);
L0047fa1f:
    if (!g_005d2fa0->f294) {
        goto L0047fa3b;
    }
    fn_00527602(this->f60, 0xc);
L0047fa3b:
    v48 = g_005d2fa0;
    if (v48->f284 != 0) {
        goto L0047fa50;
    }
    if (!v48->f2b8) {
        goto L0047fa5e;
    }
L0047fa50:
    fn_00527602(this->f60, 0xf);
L0047fa5e:
    v49 = g_005d2fa0;
    if (v49->f288 != 0) {
        goto L0047fa73;
    }
    if (!v49->f2bc) {
        goto L0047fa81;
    }
L0047fa73:
    fn_00527602(this->f60, 0x16);
L0047fa81:
    v50 = g_005d2fa0;
    if (v50->f28c != 0) {
        goto L0047fa96;
    }
    if (!v50->f2c0) {
        goto L0047faa4;
    }
L0047fa96:
    fn_00527602(this->f60, 9);
L0047faa4:
    v51 = g_005d2fa0;
    if (v51->f298 != 0) {
        goto L0047fab9;
    }
    if (!v51->f2c8) {
        goto L0047fac7;
    }
L0047fab9:
    fn_00527602(this->f60, 0xa);
L0047fac7:
    if (!g_005d2fa0->f290) {
        goto L0047fae2;
    }
    fn_00527602(this->f60, 0x23);
L0047fae2:
    return (S1 *)((int)this + 0x58);
}
