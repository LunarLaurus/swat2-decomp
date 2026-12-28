// 0x00465a50 OPEN flags=/O2 /GX size=2293
// OPEN: DIFFERENT size differs: the object's function "?fn_00465a50@S3@@QAEHPAUS2@@@Z" is 2256 bytes, declared 2293; DISTANCE order=713 size=37 slots=7 regs_local=41 regs_eval=33 bytes=1912
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { S1 *f0; S1 *f4; int f8; };
struct S2 { S2 *f0; int unk4; int f8; int unkc[50]; int fd4; };
struct S3 { int unk0[189]; int f2f4; int fn_00465a50(S2 *); };
struct S4 { int unk0[104]; S2 *f1a0; int unk1a4[9]; int f1c8; int unk1cc[170]; int f474; };
struct S5 { int f0; int f4; S1 *f8; S3 *fc; int f10; int unk14; int unk18; };
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ab84;
extern int g_0057ab94;
extern int g_0057aba8;
extern int g_0057abb4;
extern int g_005d2328;
extern int g_005d25b0;
extern S4 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_00527b30(int);

int S3::fn_00465a50(S2 *p1)
{
    S4 *v0;
    S1 *v1;
    int v2;
    int v3;
    S2 *v4;
    int v6;
    unsigned char v7;
    int v8;
    int v9;
    S2 *v10;
    int v11;
    S2 *v12;
    int v13;
    S2 *v14;
    int v15;
    int v16;
    S2 *v17;
    int v18;
    int v19;
    int v21;
    int v22;
    S2 *v23;
    S2 *v25;
    S2 *v26;
    int v27;
    S1 *v29;
    S1 *v30;
    int v31;
    S1 *v33;
    int v34;
    int v35;
    S2 *v36;
    int v37;
    int v38;
    S2 *v39;
    int v41;
    S2 *v42;
    S2 *v43;
    int v44;
    int v45;
    S2 *v46;
    int v47;
    S2 *v48;
    int v49;
    S2 *v50;
    int v51;
    S2 *v52;
    int v53;
    int v59;
    int v62;
    S2 *v63;
    int v64;
    S2 *v65;
    S2 *v66;
    S5 loc28;

    v0 = g_005d2fa0;
    loc28.fc = this;
    loc28.f8 = (S1 *)((int)v0 + 0x19c);
    if (!v0->f1c8) {
        goto L00465e29;
    }
    fn_00527776();
    if (!((S1 *)((int)v0 + 0x19c))->f4) {
        v23 = p1;
    } else {
        v1 = ((S1 *)((int)v0 + 0x19c))->f4;
        goto L00465ab9;
L00465ab5:
        v1 = loc28.f8;
L00465ab9:
        v2 = v1->f8;
        loc28.f8 = v1->f0;
        if ((int)((class CDataObject *)v2)->GetByteProperty(0, 0) != 0) {
            v23 = p1;
        } else {
            ((class CDataObject *)v2)->SetProperty(0x41, (unsigned char)0);
            if ((int)((class CDataObject *)v2)->GetByteProperty(0x18, 0)) {
                fn_00527b30(0xcd);
                v3 = loc28.f0;
                v4 = p1->f0;
                ((int (*)(S2 *, int, int, int))v4->fd4)(p1, (int)&g_0057abb4, (int)((class CDataObject *)v2)->GetStrProperty(4, 0), v3);
                ((class CDataObject *)v2)->SetProperty(0x18, (unsigned char)1);
                ((class CDataObject *)v2)->SetProperty(0x16, (unsigned char)0);
                ((class CDataObject *)v2)->SetProperty(0x2e, (unsigned char)0);
                ((class CDataObject *)v2)->SetProperty(0x3b, (unsigned char)0);
                v23 = p1;
                v21 = 0x1f;
                v22 = 0;
            } else {
                if ((int)((class CDataObject *)v2)->GetByteProperty(0x2e, 0) != 0) {
                    v23 = p1;
                    goto L00465d98;
                }
                if ((int)((class CDataObject *)v2)->GetByteProperty(0x3b, 0) != 0) {
                    v23 = p1;
                    goto L00465d98;
                }
                if ((int)((class CDataObject *)v2)->GetByteProperty(0x1f, 0) != 0) {
                    v23 = p1;
                    goto L00465d98;
                }
                v23 = p1;
                p1 = 0;
                if (!(int)((class CDataObject *)v2)->GetByteProperty(0x16, 0)) {
                    goto L00465beb;
                }
                v6 = (int)((class CDataObject *)v2)->GetByteProperty(1, 0);
                if ((v6 & 0xff) <= 0x1e) {
                    goto L00465bcc;
                }
                if ((v6 & 0xff) <= 0x3c) {
                    fn_00527b30(0xefa8);
                    p1 = (S2 *)1;
                } else {
L00465bcc:
                    if ((v6 & 0xff) <= 0) {
                        goto L00465beb;
                    }
                    if ((v6 & 0xff) > 0x1e) {
                        goto L00465beb;
                    }
                    fn_00527b30(0xefa8);
                    p1 = (S2 *)2;
                }
L00465beb:
                v7 = (int)((class CDataObject *)v2)->GetByteProperty(0x40, 0);
                loc28.fc = (S3 *)(int)v7;
                if (!loc28.fc) {
                    goto L00465c1f;
                }
                if ((int)v7 != 0xf) {
                    goto L00465c11;
                }
                v8 = 0xcc;
                goto L00465c16;
L00465c11:
                v8 = 0xce;
L00465c16:
                fn_00527b30(v8);
L00465c1f:
                if (v7 != 0) {
                    goto L00465c37;
                }
                if (!p1) {
                    goto L00465d98;
                }
                if (!v7) {
                    goto L00465d00;
                }
L00465c37:
                if ((int)v7 != 0xf) {
                    goto L00465c7f;
                }
                v13 = loc28.f0;
                v14 = v23->f0;
                ((int (*)(S2 *, int, int, int))v14->fd4)(v23, (int)&g_0057abb4, (int)((class CDataObject *)v2)->GetStrProperty(4, 0), v13);
                ((class CDataObject *)v2)->SetProperty(0x1f, (unsigned char)0);
                ((class CDataObject *)v2)->SetProperty(0x3b, (unsigned char)0);
                ((class CDataObject *)v2)->SetProperty(0x16, (unsigned char)0);
                v19 = 1;
                goto L00465d82;
L00465c7f:
                if (g_005d2fa0->f474 == 1) {
                    goto L00465cc3;
                }
                if (!g_005d2fa0->f474) {
                    goto L00465cc3;
                }
                v15 = loc28.f0;
                p1 = v23->f0;
                ((int (*)(S2 *, int, int, int, S3 *))p1->fd4)(v23, (int)&g_0057aba8, (int)((class CDataObject *)v2)->GetStrProperty(4, 0), v15, (S3 *)(int)v7);
                goto L00465ce7;
L00465cc3:
                v16 = loc28.f0;
                v17 = v23->f0;
                ((int (*)(S2 *, int, int, int))v17->fd4)(v23, (int)&g_0057abb4, (int)((class CDataObject *)v2)->GetStrProperty(4, 0), v16);
L00465ce7:
                ((class CDataObject *)v2)->SetProperty(0x1f, (unsigned char)((char)(int)loc28.fc + 1));
                ((class CDataObject *)v2)->SetProperty(0x3b, (unsigned char)1);
                v18 = 0;
                goto L00465d7a;
L00465d00:
                if (g_005d2fa0->f474 != 1) {
                    if (!g_005d2fa0->f474) {
                        goto L00465d3f;
                    }
                    v9 = loc28.f0;
                    v10 = v23->f0;
                    ((int (*)(S2 *, int, int, int, S2 *))v10->fd4)(v23, (int)&g_0057aba8, (int)((class CDataObject *)v2)->GetStrProperty(4, 0), v9, p1);
                } else {
L00465d3f:
                    v11 = loc28.f0;
                    v12 = v23->f0;
                    ((int (*)(S2 *, int, int, int))v12->fd4)(v23, (int)&g_0057abb4, (int)((class CDataObject *)v2)->GetStrProperty(4, 0), v11);
                }
                ((class CDataObject *)v2)->SetProperty(0x1f, (unsigned char)((char)(int)p1 + 1));
                ((class CDataObject *)v2)->SetProperty(0x3b, (unsigned char)0);
                v18 = 1;
L00465d7a:
                ((class CDataObject *)v2)->SetProperty(0x16, (unsigned char)v18);
                v19 = 0;
L00465d82:
                ((class CDataObject *)v2)->SetProperty(0x2e, (unsigned char)v19);
                ((class CDataObject *)v2)->SetProperty(0x41, (unsigned char)0);
                v21 = 0x40;
                v22 = 0;
            }
            ((class CDataObject *)v2)->SetProperty(v21, (unsigned char)v22);
        }
L00465d98:
        if (loc28.f8 != 0) {
            goto L00465ab5;
        }
    }
    if (g_005d25b0 != 1) {
        goto L00465e18;
    }
    if (g_005d2fa0->f474 != 3) {
        goto L00465e18;
    }
    if (!g_005d2fa0->f1a0) {
        goto L00465e18;
    }
    v25 = g_005d2fa0->f1a0;
L00465dc5:
    v26 = v25->f0;
    v27 = v25->f8;
    if ((int)((class CDataObject *)v27)->GetByteProperty(0, 0) == 0) {
        ((class CDataObject *)v27)->SetProperty(0x16, (unsigned char)0);
        ((class CDataObject *)v27)->SetProperty(0x18, (unsigned char)0);
        ((class CDataObject *)v27)->SetProperty(0x3b, (unsigned char)0);
        ((class CDataObject *)v27)->SetProperty(0x1f, (unsigned char)0);
        ((class CDataObject *)v27)->SetProperty(0x2e, (unsigned char)0);
        ((class CDataObject *)v27)->SetProperty(1, (unsigned char)0x64);
        ((class CDataObject *)v27)->SetProperty(0x41, (unsigned char)0);
    }
    if (v26 != 0) {
        v25 = v26;
        goto L00465dc5;
    }
L00465e18:
    goto L00466319;
L00465e29:
    v59 = g_00541d98;
    if (!loc28.fc->f2f4) {
        goto L00465e86;
    }
    if (!loc28.f8->f4) {
        goto L00465e86;
    }
    v29 = loc28.f8->f4;
L00465e4e:
    v30 = v29->f0;
    v31 = v29->f8;
    if ((int)((class CDataObject *)v31)->GetByteProperty(0, 0) != 1) {
        if ((int)((class CDataObject *)v31)->GetByteProperty(0, 0) != 2) {
            goto L00465e82;
        }
    }
    if ((int)((class CDataObject *)v31)->GetByteProperty(0x18, 0) == 0) {
        ((class CDataObject *)v31)->SetProperty(0x2a, (unsigned char)1);
    }
L00465e82:
    if (v30 != 0) {
        v29 = v30;
        goto L00465e4e;
    }
L00465e86:
    fn_00527776();
    loc28.f8 = loc28.f8->f4;
    if (!loc28.f8) {
        v42 = p1;
    } else {
L00465eae:
        v33 = loc28.f8;
        v34 = v33->f8;
        loc28.f8 = v33->f0;
        if (((char (__stdcall *)(int, int))v59)(0, 0) == 1) {
            goto L00465ed7;
        }
        if (((char (__stdcall *)(int, int))v59)(0, 0) != 2) {
            v42 = p1;
        } else {
L00465ed7:
            if (!((char (__stdcall *)(int, int))v59)(0x18, 0)) {
                goto L00465f4a;
            }
            ((class CDataObject *)v34)->SetProperty(0x18, (unsigned char)1);
            ((class CDataObject *)v34)->SetProperty(0x16, (unsigned char)0);
            ((class CDataObject *)v34)->SetProperty(0x2e, (unsigned char)0);
            ((class CDataObject *)v34)->SetProperty(0x41, (unsigned char)0);
            ((class CDataObject *)v34)->SetProperty(0x3b, (unsigned char)0);
            ((class CDataObject *)v34)->SetProperty(0x1f, (unsigned char)0);
            fn_00527b30(0xcd);
            v35 = loc28.f0;
            v36 = p1->f0;
            ((int (*)(S2 *, int, int, int))v36->fd4)(p1, (int)&g_0057abb4, (int)((class CDataObject *)v34)->GetStrProperty(4, 0), v35);
            v42 = p1;
            goto L0046618c;
L00465f4a:
            if (((char (__stdcall *)(int, int))v59)(0x3b, 0) != 0) {
                v42 = p1;
            } else if (((char (__stdcall *)(int, int))v59)(0x1f, 0) != 0) {
                v42 = p1;
            } else if (((char (__stdcall *)(int, int))v59)(0x2e, 0) != 0) {
                v59 = v59;
                v42 = p1;
            } else {
                loc28.f4 = 0;
                if (!((char (__stdcall *)(int, int))v59)(0x16, 0)) {
                } else {
                    v37 = ((int (__stdcall *)(int, int))v59)(1, 0);
                    if ((v37 & 0xff) <= 0x1e) {
                        goto L00465fc1;
                    }
                    if ((v37 & 0xff) <= 0x3c) {
                        fn_00527b30(0xefa8);
                        loc28.f4 = 1;
                    } else {
L00465fc1:
                        if ((v37 & 0xff) <= 0) {
                        } else if ((v37 & 0xff) > 0x1e) {
                        } else {
                            fn_00527b30(0xefa5);
                            ((class CDataObject *)v34)->SetProperty(0x2e, (unsigned char)1);
                            ((class CDataObject *)v34)->SetProperty(0x2a, (unsigned char)0);
                            ((class CDataObject *)v34)->SetProperty(0x16, (unsigned char)0);
                            ((class CDataObject *)v34)->SetProperty(0x41, (unsigned char)0);
                            v38 = loc28.f0;
                            v39 = p1->f0;
                            ((int (*)(S2 *, int, int, int))v39->fd4)(p1, (int)&g_0057abb4, (int)((class CDataObject *)v34)->GetStrProperty(4, 0), v38);
                            ((class CDataObject *)v34)->SetProperty(0x40, (unsigned char)0);
                            v59 = g_00541d98;
                        }
                    }
                }
                v41 = ((int (__stdcall *)(int, int))v59)(0x40, 0);
                v42 = p1;
                p1 = (S2 *)(v41 & 0xff);
                if (!(S2 *)(v41 & 0xff)) {
                    v43 = (S2 *)(v41 & 0xff);
                } else {
                    fn_00527b30(0xfe);
                    if ((int)p1 < 2) {
                        p1 = (S2 *)2;
                    }
                    v43 = p1;
                }
                if (v43 != 0) {
                    goto L00466072;
                }
                if (!loc28.f4) {
                } else {
                    if (!v43) {
                        goto L004660eb;
                    }
L00466072:
                    if (g_005d2fa0->f474 == 1) {
                        goto L004660ae;
                    }
                    if (g_005d2fa0->f474) {
                        v49 = loc28.f0;
                        v50 = v42->f0;
                        ((int (*)(S2 *, int, int, int, S2 *))v50->fd4)(v42, (int)&g_0057aba8, (int)((class CDataObject *)v34)->GetStrProperty(4, 0), v49, v43);
                    } else {
L004660ae:
                        v51 = loc28.f0;
                        v52 = v42->f0;
                        ((int (*)(S2 *, int, int, int))v52->fd4)(v42, (int)&g_0057abb4, (int)((class CDataObject *)v34)->GetStrProperty(4, 0), v51);
                    }
                    ((class CDataObject *)v34)->SetProperty(0x1f, (unsigned char)((char)(int)p1 + 1));
                    ((class CDataObject *)v34)->SetProperty(0x16, (unsigned char)0);
                    v53 = 1;
                    goto L00466166;
L004660eb:
                    if (g_005d2fa0->f474 == 1) {
                        goto L0046612b;
                    }
                    if (g_005d2fa0->f474) {
                        v44 = loc28.f4;
                        v45 = loc28.f0;
                        v46 = v42->f0;
                        ((int (*)(S2 *, int, int, int, int))v46->fd4)(v42, (int)&g_0057aba8, (int)((class CDataObject *)v34)->GetStrProperty(4, 0), v45, v44);
                    } else {
L0046612b:
                        v47 = loc28.f0;
                        v48 = v42->f0;
                        ((int (*)(S2 *, int, int, int))v48->fd4)(v42, (int)&g_0057abb4, (int)((class CDataObject *)v34)->GetStrProperty(4, 0), v47);
                    }
                    ((class CDataObject *)v34)->SetProperty(0x1f, (unsigned char)((char)loc28.f4 + 1));
                    ((class CDataObject *)v34)->SetProperty(0x16, (unsigned char)1);
                    v53 = 0;
L00466166:
                    ((class CDataObject *)v34)->SetProperty(0x41, (unsigned char)v53);
                    ((class CDataObject *)v34)->SetProperty(0x3b, (unsigned char)0);
                    ((class CDataObject *)v34)->SetProperty(0x2e, (unsigned char)0);
                    ((class CDataObject *)v34)->SetProperty(0x40, (unsigned char)0);
                    ((class CDataObject *)v34)->SetProperty(0x2a, (unsigned char)0);
L0046618c:
                    v59 = g_00541d98;
                }
            }
            if (g_005d25b0 != 0xf) {
            } else if (g_005d2fa0->f474 != 3) {
                v59 = v59;
            } else {
                ((class CDataObject *)v34)->SetProperty(0x16, (unsigned char)0);
                ((class CDataObject *)v34)->SetProperty(0x18, (unsigned char)0);
                ((class CDataObject *)v34)->SetProperty(0x3b, (unsigned char)0);
                ((class CDataObject *)v34)->SetProperty(0x1f, (unsigned char)0);
                ((class CDataObject *)v34)->SetProperty(0x2e, (unsigned char)0);
                ((class CDataObject *)v34)->SetProperty(1, (unsigned char)0x64);
                ((class CDataObject *)v34)->SetProperty(0x41, (unsigned char)0);
                ((class CDataObject *)v34)->SetProperty(0x43, (unsigned char)0);
                v42 = v42;
            }
        }
        if (loc28.f8 != 0) {
            goto L00465eae;
        }
    }
    if (!loc28.fc->f2f4) {
        goto L0046630d;
    }
    p1 = g_005d2fa0->f1a0;
    if (!g_005d2fa0->f1a0) {
        goto L0046630d;
    }
    do {
        v62 = p1->f8;
        v63 = p1;
        p1 = p1->f0;
        if (((char (__stdcall *)(int, int))v59)(0, 0) == 1) {
            goto L00466249;
        }
        if (((char (__stdcall *)(int, int))v59)(0, 0) != 2) {
        } else {
L00466249:
            if (((char (__stdcall *)(int, int))v59)(0x18, 0) != 0) {
            } else {
                v64 = ((int (__stdcall *)(int, int))v59)(0x2a, 0);
                loc28.fc = (S3 *)(v64 & 0xff);
                if (!loc28.fc) {
                } else {
                    if (g_005d2fa0->f474 != 1) {
                        if (g_005d2fa0->f474) {
                            v65 = v42->f0;
                            ((int (*)(S2 *, int, int, S3 *))v65->fd4)(v42, (int)&g_0057ab94, (int)((class CDataObject *)v62)->GetStrProperty(4, 0), (S3 *)(v64 & 0xff));
                            goto L004662c6;
                        }
                    }
                    v66 = v42->f0;
                    ((int (*)(S2 *, int, int))v66->fd4)(v42, (int)&g_0057ab84, (int)((class CDataObject *)v62)->GetStrProperty(4, 0));
L004662c6:
                    ((class CDataObject *)v62)->SetProperty(0x1f, (unsigned char)((char)(int)loc28.fc + 1));
                    ((class CDataObject *)v62)->SetProperty(0x3b, (unsigned char)1);
                    ((class CDataObject *)v62)->SetProperty(0x2a, (unsigned char)0);
                    ((class CDataObject *)v62)->SetProperty(0x2e, (unsigned char)0);
                    ((class CDataObject *)v62)->SetProperty(0x41, (unsigned char)0);
                    ((class CDataObject *)v62)->SetProperty(0x16, (unsigned char)0);
                    v59 = g_00541d98;
                }
            }
        }
    } while (p1 != 0);
L0046630d:
    v23 = v42;
L00466319:
    fn_005275de();
    return ((int (*)(S2 *, int))v23->f0->fd4)(v23, (int)&g_005d2328);
}
