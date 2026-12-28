// 0x00469dd0 OPEN flags=/O2 size=2816
// OPEN: DIFFERENT size differs: the object's function "?fn_00469dd0@S2@@QAEXXZ" is 2944 bytes, declared 2816 (if the 128 extra bytes are the file's own static init and exit code, declare behind=128 on the header line); DISTANCE order=915 size=128 slots=1 regs_local=24 regs_eval=27 bytes=2534
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { S1 *f0; S1 *f4; S4 *f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[192]; S5 *f300; void fn_00469dd0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[114]; int f1c8; int unk1cc[73]; int f2f0; int f2f4; int unk2f8[95]; int f474; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[19]; int f4c; S1 *f50; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[201]; S6 *f324; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int unk0[19]; int f4c; int f50; };
extern unsigned char g_0046a878[];
extern unsigned char g_0046a8d0[];
extern int g_00541d98;
extern int g_00541d9c;
extern int g_005d25b0;
extern S3 *g_005d2fa0;
int __stdcall fn_0046bcc0(S4 *);
int __stdcall fn_005275f6(int, int);
int __stdcall fn_00527620(int, int);

void S2::fn_00469dd0(void)
{
    S3 *v0;
    S2 *v1;
    int v2;
    S1 *v5;
    S4 *v8;
    unsigned char v9;
    unsigned char v10;
    S1 *v11;
    unsigned char v12;
    unsigned char v13;
    S1 *v14;
    unsigned char v15;
    unsigned char v16;
    S1 *v17;
    unsigned char v18;
    unsigned char v19;
    S1 *v20;
    unsigned char v21;
    unsigned char v22;
    S1 *v23;
    unsigned char v24;
    unsigned char v25;
    S1 *v26;
    unsigned char v27;
    unsigned char v28;
    S1 *v29;
    unsigned char v30;
    unsigned char v31;
    S1 *v32;
    unsigned char v33;
    unsigned char v34;
    S1 *v35;
    unsigned char v36;
    unsigned char v37;
    S1 *v38;
    unsigned char v39;
    unsigned char v40;
    S1 *v41;
    unsigned char v42;
    unsigned char v43;
    S1 *v44;
    S5 *v45;
    S6 *v46;
    S1 *v47;
    int v50;
    int v51;
    int v54;
    S7 *v55;
    int v57;
    int v61;
    S1 *v64;
    S1 *v66;
    S4 *v68;
    S1 *v70;
    S1 *v71;
    S1 *v72;
    S1 *v73;
    S1 *v74;
    S1 *v75;
    S1 *v76;
    S1 *v77;
    S1 *v78;
    S5 *v79;
    S6 *v80;
    S1 *v81;
    int v82;
    int v83;
    S1 *v85;

    v0 = g_005d2fa0;
    v1 = this;
    v2 = v0->f474;
    if (v2 == 1) {
        goto L0046a842;
    }
    if (!v2) {
        goto L0046a842;
    }
    v64 = (S1 *)((int)v0 + 0x19c);
    if (!v0->f1c8) {
        if (g_005d25b0 != 0xf) {
            goto L0046a3be;
        }
        v47 = 0;
        if (v0->f2f4 <= 0) {
            goto L0046a3be;
        }
L0046a368:
        v54 = v0->f2f0;
        v55 = (S7 *)((int *)v54)[(int)v47];
        v57 = v55->f50;
        if (v57 <= 0) {
            goto L0046a3a7;
        }
        v61 = 0;
L0046a37e:
        if ((int)((class CDataObject *)((int *)v55->f4c)[v61])->GetByteProperty(0, 0) != 0xc) {
            goto L0046a39d;
        }
        fn_00527620(v61, 1);
        v57 = v55->f50;
        v61 = v61 - 1;
L0046a39d:
        v61 = v61 + 1;
        if (v61 < v57) {
            goto L0046a37e;
        }
        v0 = g_005d2fa0;
L0046a3a7:
        v47 = (S1 *)((int)v47 + 1);
        if ((int)v47 < v0->f2f4) {
            goto L0046a368;
        }
L0046a3be:
        v66 = v64->f4;
        v47 = v66;
        if (!v66) {
            goto L0046a842;
        }
L0046a3d5:
        v47 = v66->f0;
        v68 = v66->f8;
        switch ((int)((class CDataObject *)v68)->GetByteProperty(0, 0) & 0xff) {
        case 1:
            break;
        case 0:
            goto L0046a80e;
        default:
            v85 = v47;
            goto L0046a83a;
        }
        if (!(int)((class CDataObject *)v68)->GetByteProperty(0x20, 0)) {
            goto L0046a459;
        }
        if ((((int)((class CDataObject *)v68)->GetByteProperty(8, 0) & 0xff) + 2) > 0x64) {
            if ((((int)((class CDataObject *)v68)->GetByteProperty(8, 0) & 0xff) + 1) > 0x64) {
                goto L0046a459;
            }
            v43 = (int)((class CDataObject *)v68)->GetByteProperty(8, 0) + 1;
            v64 = (S1 *)(int)v43;
L0046a453:
            ((class CDataObject *)v68)->SetProperty(8, (unsigned char)v64);
L0046a459:
            if (!(int)((class CDataObject *)v68)->GetByteProperty(0x21, 0)) {
                goto L0046a4b5;
            }
            if ((((int)((class CDataObject *)v68)->GetByteProperty(9, 0) & 0xff) + 2) > 0x64) {
                if ((((int)((class CDataObject *)v68)->GetByteProperty(9, 0) & 0xff) + 1) > 0x64) {
                    goto L0046a4b5;
                }
                v40 = (int)((class CDataObject *)v68)->GetByteProperty(9, 0) + 1;
                v70 = (S1 *)(int)v40;
L0046a4af:
                ((class CDataObject *)v68)->SetProperty(9, (unsigned char)v70);
L0046a4b5:
                if (!(int)((class CDataObject *)v68)->GetByteProperty(0x22, 0)) {
                    goto L0046a511;
                }
                if ((((int)((class CDataObject *)v68)->GetByteProperty(0xa, 0) & 0xff) + 2) > 0x64) {
                    if ((((int)((class CDataObject *)v68)->GetByteProperty(0xa, 0) & 0xff) + 1) > 0x64) {
                        goto L0046a511;
                    }
                    v37 = (int)((class CDataObject *)v68)->GetByteProperty(0xa, 0) + 1;
                    v71 = (S1 *)(int)v37;
L0046a50b:
                    ((class CDataObject *)v68)->SetProperty(0xa, (unsigned char)v71);
L0046a511:
                    if (!(int)((class CDataObject *)v68)->GetByteProperty(0x23, 0)) {
                        goto L0046a56d;
                    }
                    if ((((int)((class CDataObject *)v68)->GetByteProperty(0xb, 0) & 0xff) + 2) > 0x64) {
                        if ((((int)((class CDataObject *)v68)->GetByteProperty(0xb, 0) & 0xff) + 1) > 0x64) {
                            goto L0046a56d;
                        }
                        v34 = (int)((class CDataObject *)v68)->GetByteProperty(0xb, 0) + 1;
                        v72 = (S1 *)(int)v34;
L0046a567:
                        ((class CDataObject *)v68)->SetProperty(0xb, (unsigned char)v72);
L0046a56d:
                        if (!(int)((class CDataObject *)v68)->GetByteProperty(0x24, 0)) {
                            goto L0046a5c9;
                        }
                        if ((((int)((class CDataObject *)v68)->GetByteProperty(0xc, 0) & 0xff) + 2) > 0x64) {
                            if ((((int)((class CDataObject *)v68)->GetByteProperty(0xc, 0) & 0xff) + 1) > 0x64) {
                                goto L0046a5c9;
                            }
                            v31 = (int)((class CDataObject *)v68)->GetByteProperty(0xc, 0) + 1;
                            v73 = (S1 *)(int)v31;
L0046a5c3:
                            ((class CDataObject *)v68)->SetProperty(0xc, (unsigned char)v73);
L0046a5c9:
                            if (!(int)((class CDataObject *)v68)->GetByteProperty(0x25, 0)) {
                                goto L0046a625;
                            }
                            if ((((int)((class CDataObject *)v68)->GetByteProperty(0xd, 0) & 0xff) + 2) > 0x64) {
                                if ((((int)((class CDataObject *)v68)->GetByteProperty(0xd, 0) & 0xff) + 1) > 0x64) {
                                    goto L0046a625;
                                }
                                v28 = (int)((class CDataObject *)v68)->GetByteProperty(0xd, 0) + 1;
                                v74 = (S1 *)(int)v28;
L0046a61f:
                                ((class CDataObject *)v68)->SetProperty(0xd, (unsigned char)v74);
L0046a625:
                                if (!(int)((class CDataObject *)v68)->GetByteProperty(0x4d, 0)) {
                                    goto L0046a681;
                                }
                                if ((((int)((class CDataObject *)v68)->GetByteProperty(0x47, 0) & 0xff) + 2) > 0x64) {
                                    if ((((int)((class CDataObject *)v68)->GetByteProperty(0x47, 0) & 0xff) + 1) > 0x64) {
                                        goto L0046a681;
                                    }
                                    v25 = (int)((class CDataObject *)v68)->GetByteProperty(0x47, 0) + 1;
                                    v75 = (S1 *)(int)v25;
L0046a67b:
                                    ((class CDataObject *)v68)->SetProperty(0x47, (unsigned char)v75);
L0046a681:
                                    if (!(int)((class CDataObject *)v68)->GetByteProperty(0x4b, 0)) {
                                        goto L0046a6dd;
                                    }
                                    if ((((int)((class CDataObject *)v68)->GetByteProperty(0x48, 0) & 0xff) + 2) > 0x64) {
                                        if ((((int)((class CDataObject *)v68)->GetByteProperty(0x48, 0) & 0xff) + 1) > 0x64) {
                                            goto L0046a6dd;
                                        }
                                        v22 = (int)((class CDataObject *)v68)->GetByteProperty(0x48, 0) + 1;
                                        v76 = (S1 *)(int)v22;
L0046a6d7:
                                        ((class CDataObject *)v68)->SetProperty(0x48, (unsigned char)v76);
L0046a6dd:
                                        if (!(int)((class CDataObject *)v68)->GetByteProperty(0x4c, 0)) {
                                            goto L0046a739;
                                        }
                                        if ((((int)((class CDataObject *)v68)->GetByteProperty(0x49, 0) & 0xff) + 2) > 0x64) {
                                            if ((((int)((class CDataObject *)v68)->GetByteProperty(0x49, 0) & 0xff) + 1) > 0x64) {
                                                goto L0046a739;
                                            }
                                            v19 = (int)((class CDataObject *)v68)->GetByteProperty(0x49, 0) + 1;
                                            v77 = (S1 *)(int)v19;
L0046a733:
                                            ((class CDataObject *)v68)->SetProperty(0x49, (unsigned char)v77);
L0046a739:
                                            if (!(int)((class CDataObject *)v68)->GetByteProperty(0x4e, 0)) {
                                                goto L0046a795;
                                            }
                                            if ((((int)((class CDataObject *)v68)->GetByteProperty(0x4a, 0) & 0xff) + 2) > 0x64) {
                                                if ((((int)((class CDataObject *)v68)->GetByteProperty(0x4a, 0) & 0xff) + 1) > 0x64) {
                                                    goto L0046a795;
                                                }
                                                v16 = (int)((class CDataObject *)v68)->GetByteProperty(0x4a, 0) + 1;
                                                v78 = (S1 *)(int)v16;
L0046a78f:
                                                ((class CDataObject *)v68)->SetProperty(0x4a, (unsigned char)v78);
L0046a795:
                                                v79 = v1->f300;
                                                v80 = v79->f324;
                                                if (v80) {
                                                    if (!v80->fc) {
                                                        goto L0046a7fe;
                                                    }
                                                    v81 = v68->f50;
                                                    v9 = (char)(int)v81;
                                                    if ((int)v81 <= 0) {
                                                        goto L0046a7fe;
                                                    }
                                                    v82 = 0;
                                                    do {
                                                        switch ((int)((class CDataObject *)((int *)v68->f4c)[v82])->GetByteProperty(0, 0) & 0xff) {
                                                        case 0:
                                                        case 2:
                                                        case 4:
                                                        case 7:
                                                        case 8:
                                                        case 0xd:
                                                        case 0x10:
                                                        case 0x11:
                                                        case 0x12:
                                                        case 0x13:
                                                        case 0x14:
                                                        case 0x15:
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
                                                            break;
                                                        default:
                                                            v83 = v82;
                                                            goto L0046a7f5;
                                                        }
                                                        fn_00527620(v82, 1);
                                                        v9 = (char)(int)v68->f50;
                                                        v83 = v82 - 1;
L0046a7f5:
                                                        v82 = v83 + 1;
                                                    } while (v82 < v9);
                                                }
L0046a7fe:
                                                fn_0046bcc0(v68);
                                                v85 = v47;
                                                goto L0046a83a;
                                            }
                                            v18 = (int)((class CDataObject *)v68)->GetByteProperty(0x4a, 0) + 2;
                                            v78 = (S1 *)(int)v18;
                                            goto L0046a78f;
                                        }
                                        v21 = (int)((class CDataObject *)v68)->GetByteProperty(0x49, 0) + 2;
                                        v77 = (S1 *)(int)v21;
                                        goto L0046a733;
                                    }
                                    v24 = (int)((class CDataObject *)v68)->GetByteProperty(0x48, 0) + 2;
                                    v76 = (S1 *)(int)v24;
                                    goto L0046a6d7;
                                }
                                v27 = (int)((class CDataObject *)v68)->GetByteProperty(0x47, 0) + 2;
                                v75 = (S1 *)(int)v27;
                                goto L0046a67b;
                            }
                            v30 = (int)((class CDataObject *)v68)->GetByteProperty(0xd, 0) + 2;
                            v74 = (S1 *)(int)v30;
                            goto L0046a61f;
                        }
                        v33 = (int)((class CDataObject *)v68)->GetByteProperty(0xc, 0) + 2;
                        v73 = (S1 *)(int)v33;
                        goto L0046a5c3;
                    }
                    v36 = (int)((class CDataObject *)v68)->GetByteProperty(0xb, 0) + 2;
                    v72 = (S1 *)(int)v36;
                    goto L0046a567;
                }
                v39 = (int)((class CDataObject *)v68)->GetByteProperty(0xa, 0) + 2;
                v71 = (S1 *)(int)v39;
                goto L0046a50b;
            }
            v42 = (int)((class CDataObject *)v68)->GetByteProperty(9, 0) + 2;
            v70 = (S1 *)(int)v42;
            goto L0046a4af;
        }
        v64 = (S1 *)(int)(char)((int)((class CDataObject *)v68)->GetByteProperty(8, 0) + 2);
        goto L0046a453;
    }
    v5 = v64->f4;
    if (!v5) {
        goto L0046a842;
    }
L00469e26:
    v64 = v5->f0;
    v8 = v5->f8;
    if ((int)((class CDataObject *)v8)->GetByteProperty(0, 0) != 0) {
        v5 = v64;
        goto L0046a335;
    }
    if (!(int)((class CDataObject *)v8)->GetByteProperty(0x20, 0)) {
        goto L00469ea1;
    }
    if ((((int)((class CDataObject *)v8)->GetByteProperty(8, 0) & 0xff) + 2) > 0x64) {
        if ((((int)((class CDataObject *)v8)->GetByteProperty(8, 0) & 0xff) + 1) > 0x64) {
            goto L00469ea1;
        }
        v10 = (int)((class CDataObject *)v8)->GetByteProperty(8, 0) + 1;
        v11 = (S1 *)(int)v10;
L00469e9b:
        ((class CDataObject *)v8)->SetProperty(8, (unsigned char)v11);
L00469ea1:
        if (!(int)((class CDataObject *)v8)->GetByteProperty(0x21, 0)) {
            goto L00469efd;
        }
        if ((((int)((class CDataObject *)v8)->GetByteProperty(9, 0) & 0xff) + 2) > 0x64) {
            if ((((int)((class CDataObject *)v8)->GetByteProperty(9, 0) & 0xff) + 1) > 0x64) {
                goto L00469efd;
            }
            v13 = (int)((class CDataObject *)v8)->GetByteProperty(9, 0) + 1;
            v14 = (S1 *)(int)v13;
L00469ef7:
            ((class CDataObject *)v8)->SetProperty(9, (unsigned char)v14);
L00469efd:
            if (!(int)((class CDataObject *)v8)->GetByteProperty(0x22, 0)) {
                goto L00469f59;
            }
            if ((((int)((class CDataObject *)v8)->GetByteProperty(0xa, 0) & 0xff) + 2) > 0x64) {
                if ((((int)((class CDataObject *)v8)->GetByteProperty(0xa, 0) & 0xff) + 1) > 0x64) {
                    goto L00469f59;
                }
                v16 = (int)((class CDataObject *)v8)->GetByteProperty(0xa, 0) + 1;
                v17 = (S1 *)(int)v16;
L00469f53:
                ((class CDataObject *)v8)->SetProperty(0xa, (unsigned char)v17);
L00469f59:
                if (!(int)((class CDataObject *)v8)->GetByteProperty(0x23, 0)) {
                    goto L00469fb5;
                }
                if ((((int)((class CDataObject *)v8)->GetByteProperty(0xb, 0) & 0xff) + 2) > 0x64) {
                    if ((((int)((class CDataObject *)v8)->GetByteProperty(0xb, 0) & 0xff) + 1) > 0x64) {
                        goto L00469fb5;
                    }
                    v19 = (int)((class CDataObject *)v8)->GetByteProperty(0xb, 0) + 1;
                    v20 = (S1 *)(int)v19;
L00469faf:
                    ((class CDataObject *)v8)->SetProperty(0xb, (unsigned char)v20);
L00469fb5:
                    if (!(int)((class CDataObject *)v8)->GetByteProperty(0x24, 0)) {
                        goto L0046a011;
                    }
                    if ((((int)((class CDataObject *)v8)->GetByteProperty(0xc, 0) & 0xff) + 2) > 0x64) {
                        if ((((int)((class CDataObject *)v8)->GetByteProperty(0xc, 0) & 0xff) + 1) > 0x64) {
                            goto L0046a011;
                        }
                        v22 = (int)((class CDataObject *)v8)->GetByteProperty(0xc, 0) + 1;
                        v23 = (S1 *)(int)v22;
L0046a00b:
                        ((class CDataObject *)v8)->SetProperty(0xc, (unsigned char)v23);
L0046a011:
                        if (!(int)((class CDataObject *)v8)->GetByteProperty(0x25, 0)) {
                            goto L0046a06d;
                        }
                        if ((((int)((class CDataObject *)v8)->GetByteProperty(0xd, 0) & 0xff) + 2) > 0x64) {
                            if ((((int)((class CDataObject *)v8)->GetByteProperty(0xd, 0) & 0xff) + 1) > 0x64) {
                                goto L0046a06d;
                            }
                            v25 = (int)((class CDataObject *)v8)->GetByteProperty(0xd, 0) + 1;
                            v26 = (S1 *)(int)v25;
L0046a067:
                            ((class CDataObject *)v8)->SetProperty(0xd, (unsigned char)v26);
L0046a06d:
                            if (!(int)((class CDataObject *)v8)->GetByteProperty(0x55, 0)) {
                                goto L0046a0c9;
                            }
                            if ((((int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) & 0xff) + 2) > 0x64) {
                                if ((((int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) & 0xff) + 1) > 0x64) {
                                    goto L0046a0c9;
                                }
                                v28 = (int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) + 1;
                                v29 = (S1 *)(int)v28;
L0046a0c3:
                                ((class CDataObject *)v8)->SetProperty(0x47, (unsigned char)v29);
L0046a0c9:
                                if (!(int)((class CDataObject *)v8)->GetByteProperty(0x56, 0)) {
                                    goto L0046a125;
                                }
                                if ((((int)((class CDataObject *)v8)->GetByteProperty(0x49, 0) & 0xff) + 2) > 0x64) {
                                    if ((((int)((class CDataObject *)v8)->GetByteProperty(0x49, 0) & 0xff) + 1) > 0x64) {
                                        goto L0046a125;
                                    }
                                    v31 = (int)((class CDataObject *)v8)->GetByteProperty(0x49, 0) + 1;
                                    v32 = (S1 *)(int)v31;
L0046a11f:
                                    ((class CDataObject *)v8)->SetProperty(0x49, (unsigned char)v32);
L0046a125:
                                    if (!(int)((class CDataObject *)v8)->GetByteProperty(0x57, 0)) {
                                        goto L0046a181;
                                    }
                                    if ((((int)((class CDataObject *)v8)->GetByteProperty(0x48, 0) & 0xff) + 2) > 0x64) {
                                        if ((((int)((class CDataObject *)v8)->GetByteProperty(0x48, 0) & 0xff) + 1) > 0x64) {
                                            goto L0046a181;
                                        }
                                        v34 = (int)((class CDataObject *)v8)->GetByteProperty(0x48, 0) + 1;
                                        v35 = (S1 *)(int)v34;
L0046a17b:
                                        ((class CDataObject *)v8)->SetProperty(0x48, (unsigned char)v35);
L0046a181:
                                        if (!(int)((class CDataObject *)v8)->GetByteProperty(0x58, 0)) {
                                            goto L0046a1dd;
                                        }
                                        if ((((int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) & 0xff) + 2) > 0x64) {
                                            if ((((int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) & 0xff) + 1) > 0x64) {
                                                goto L0046a1dd;
                                            }
                                            v37 = (int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) + 1;
                                            v38 = (S1 *)(int)v37;
L0046a1d7:
                                            ((class CDataObject *)v8)->SetProperty(0x47, (unsigned char)v38);
L0046a1dd:
                                            if (!(int)((class CDataObject *)v8)->GetByteProperty(0x59, 0)) {
                                                goto L0046a239;
                                            }
                                            if ((((int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) & 0xff) + 2) > 0x64) {
                                                if ((((int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) & 0xff) + 1) > 0x64) {
                                                    goto L0046a239;
                                                }
                                                v40 = (int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) + 1;
                                                v41 = (S1 *)(int)v40;
L0046a233:
                                                ((class CDataObject *)v8)->SetProperty(0x47, (unsigned char)v41);
L0046a239:
                                                if (!(int)((class CDataObject *)v8)->GetByteProperty(0x5a, 0)) {
                                                    goto L0046a295;
                                                }
                                                if ((((int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) & 0xff) + 2) > 0x64) {
                                                    if ((((int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) & 0xff) + 1) > 0x64) {
                                                        goto L0046a295;
                                                    }
                                                    v43 = (int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) + 1;
                                                    v44 = (S1 *)(int)v43;
L0046a28f:
                                                    ((class CDataObject *)v8)->SetProperty(0x47, (unsigned char)v44);
L0046a295:
                                                    ((class CDataObject *)v8)->SetProperty(0x56, (unsigned char)0);
                                                    ((class CDataObject *)v8)->SetProperty(0x57, (unsigned char)0);
                                                    ((class CDataObject *)v8)->SetProperty(0x58, (unsigned char)0);
                                                    ((class CDataObject *)v8)->SetProperty(0x59, (unsigned char)0);
                                                    ((class CDataObject *)v8)->SetProperty(0x5a, (unsigned char)0);
                                                    v45 = v1->f300;
                                                    v46 = v45->f324;
                                                    if (!v46) {
                                                        goto L0046a327;
                                                    }
                                                    if (!v46->fc) {
                                                        goto L0046a327;
                                                    }
                                                    v47 = v8->f50;
                                                    if ((int)v47 <= 0) {
                                                        goto L0046a327;
                                                    }
                                                    v51 = 0;
L0046a2e5:
                                                    switch ((int)((class CDataObject *)((int *)v8->f4c)[v51])->GetByteProperty(0, 0) & 0xff) {
                                                    case 1:
                                                    case 3:
                                                    case 5:
                                                    case 6:
                                                    case 9:
                                                    case 0xb:
                                                    case 0xc:
                                                    case 0xe:
                                                    case 0xf:
                                                    case 0x16:
                                                    case 0x1c:
                                                    case 0x1d:
                                                    case 0x20:
                                                    case 0x21:
                                                    case 0x22:
                                                    case 0x23:
                                                    case 0x24:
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
                                                        break;
                                                    default:
                                                        v50 = v51;
                                                        goto L0046a31e;
                                                    }
                                                    fn_00527620(v51, 1);
                                                    v47 = v8->f50;
                                                    v50 = v51 - 1;
L0046a31e:
                                                    v51 = v50 + 1;
                                                    if (v51 < (int)v47) {
                                                        goto L0046a2e5;
                                                    }
L0046a327:
                                                    fn_0046bcc0(v8);
                                                    v5 = v64;
L0046a335:
                                                    if (v5 != 0) {
                                                        goto L00469e26;
                                                    }
                                                    return;
                                                }
                                                v42 = (int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) + 2;
                                                v44 = (S1 *)(int)v42;
                                                goto L0046a28f;
                                            }
                                            v39 = (int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) + 2;
                                            v41 = (S1 *)(int)v39;
                                            goto L0046a233;
                                        }
                                        v36 = (int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) + 2;
                                        v38 = (S1 *)(int)v36;
                                        goto L0046a1d7;
                                    }
                                    v33 = (int)((class CDataObject *)v8)->GetByteProperty(0x48, 0) + 2;
                                    v35 = (S1 *)(int)v33;
                                    goto L0046a17b;
                                }
                                v30 = (int)((class CDataObject *)v8)->GetByteProperty(0x49, 0) + 2;
                                v32 = (S1 *)(int)v30;
                                goto L0046a11f;
                            }
                            v27 = (int)((class CDataObject *)v8)->GetByteProperty(0x47, 0) + 2;
                            v29 = (S1 *)(int)v27;
                            goto L0046a0c3;
                        }
                        v24 = (int)((class CDataObject *)v8)->GetByteProperty(0xd, 0) + 2;
                        v26 = (S1 *)(int)v24;
                        goto L0046a067;
                    }
                    v21 = (int)((class CDataObject *)v8)->GetByteProperty(0xc, 0) + 2;
                    v23 = (S1 *)(int)v21;
                    goto L0046a00b;
                }
                v18 = (int)((class CDataObject *)v8)->GetByteProperty(0xb, 0) + 2;
                v20 = (S1 *)(int)v18;
                goto L00469faf;
            }
            v15 = (int)((class CDataObject *)v8)->GetByteProperty(0xa, 0) + 2;
            v17 = (S1 *)(int)v15;
            goto L00469f53;
        }
        v12 = (int)((class CDataObject *)v8)->GetByteProperty(9, 0) + 2;
        v14 = (S1 *)(int)v12;
        goto L00469ef7;
    }
    v9 = (int)((class CDataObject *)v8)->GetByteProperty(8, 0) + 2;
    v11 = (S1 *)(int)v9;
    goto L00469e9b;
L0046a80e:
    ((class CDataObject *)v68)->SetProperty(0x18, (unsigned char)0);
    ((class CDataObject *)v68)->SetProperty(0x16, (unsigned char)0);
    ((class CDataObject *)v68)->SetProperty(0x17, (unsigned char)0);
    ((class CDataObject *)v68)->SetProperty(1, (unsigned char)0x64);
    fn_005275f6(0, -1);
    v85 = v47;
L0046a83a:
    if (v85 != 0) {
        v66 = v85;
        goto L0046a3d5;
    }
L0046a842:
    ;
}
