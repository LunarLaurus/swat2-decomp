// 0x0047e970 OPEN flags=/O2 /GX size=944
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e970@S1@@QAEPAUS2@@XZ" is 912 bytes, declared 944; DISTANCE order=331 size=32 slots=1 regs_local=12 regs_eval=2 bytes=721
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned short); unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; S2 *fn_0047e970(void); S2 *fn_0047f1d0(void); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0[114]; int f1c8; int unk1cc[39]; int f268; int f26c; int f270; int f274; int f278; int f27c; int f280; int f284; int f288; int f28c; int f290; S1 *f294; int f298; int f29c; int f2a0; int f2a4; int f2a8; int f2ac; int f2b0; int f2b4; int f2b8; int f2bc; int f2c0; int f2c4; int f2c8; };
struct S4 { int unk0; S2 *f4; int f8; int fc; int unk10; S2 *f14; };
struct S5 { int fn_0047df10(int); };
extern unsigned char g_0047ed20[];
extern int g_00541a98;
extern S1 *g_00541e20;
extern int g_00584400;
extern S5 *g_005d24d0;
extern S3 *g_005d2fa0;
int fn_005051b0(int, S2 *, S2 *, S2 *, S2 *);
int fn_005275de(void);
int __stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);
extern "C" __declspec(dllimport) S2 *__stdcall SendMessageA(int, int, S2 *, int);

S2 *S1::fn_0047e970(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    S1 *v5;
    int v6;
    int v7;
    int v8;
    S3 *v9;
    int v10;
    int v12;
    int v14;
    int v16;
    int v18;
    int v20;
    S1 *v21;
    int v22;
    int v24;
    int v26;
    int v28;
    int v30;
    S2 *v36;
    S2 *v37;
    S4 loc24;

    v0 = this;
    this->f40 = CreateSolidBrush(0x2afafaf);
    v1 = this->fn_0047f1d0();
    v2 = v1->f8;
    loc24.f4 = v1;
    loc24.f8 = v2;
    v36 = 0;
    if (v2 <= 0) {
        v37 = v1;
    } else {
        v5 = this;
        goto L0047e9cc;
        do {
            v1 = loc24.f4;
L0047e9cc:
            v6 = g_005d24d0->fn_0047df10(((int *)v1->f4)[(int)v36]);
            fn_005277c4((int)((class CDataObject *)v6)->GetStrProperty(1, 0));
            loc24.f14 = 0;
            v7 = (int)((class CDataObject *)v6)->GetByteProperty(0, 0);
            v8 = v7 & 0xff;
            v9 = g_005d2fa0;
            if (v9->f1c8 != 0) {
                goto L0047ec65;
            }
            if ((unsigned int)(v8 - 1) > 35) {
                v21 = (S1 *)-1;
            } else {
                switch (v8) {
                case 1:
                    break;
                case 2:
                case 3:
                case 4:
                case 7:
                case 8:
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
                case 0x21:
                case 0x22:
                    v21 = (S1 *)-1;
                    goto L0047ec61;
                case 5:
                    goto L0047ea9d;
                case 6:
                    goto L0047eacc;
                case 9:
                    goto L0047ebe3;
                case 0xa:
                    goto L0047ec0b;
                case 0xb:
                    goto L0047eb59;
                case 0xc:
                    goto L0047ec5b;
                case 0xd:
                    goto L0047eafb;
                case 0xe:
                    goto L0047eb2a;
                case 0xf:
                    goto L0047eb88;
                case 0x16:
                    goto L0047ebb7;
                case 0x23:
                    goto L0047ec33;
                case 0x24:
                    goto L0047ea6e;
                }
                if (v9->f26c == -1) {
                    v21 = (S1 *)-1;
                } else {
                    v21 = (S1 *)(v9->f268 + v9->f29c);
                }
                if (!v9->f29c) {
                } else {
                    ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                    goto L0047ec61;
L0047ea6e:
                    v10 = v9->f26c;
                    if (v10 == -1) {
                        v21 = (S1 *)(-1 | v10);
                    } else {
                        v21 = (S1 *)(v9->f2a0 + v10);
                    }
                    if (!v9->f2a0) {
                    } else {
                        ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                        goto L0047ec61;
L0047ea9d:
                        v30 = v9->f270;
                        if (v30 == -1) {
                            v21 = (S1 *)(-1 | v30);
                        } else {
                            v21 = (S1 *)(v9->f2a4 + v30);
                        }
                        if (!v9->f2a4) {
                        } else {
                            ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                            goto L0047ec61;
L0047eacc:
                            v28 = v9->f274;
                            if (v28 == -1) {
                                v21 = (S1 *)(-1 | v28);
                            } else {
                                v21 = (S1 *)(v9->f2a8 + v28);
                            }
                            if (!v9->f2a8) {
                            } else {
                                ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                goto L0047ec61;
L0047eafb:
                                v20 = v9->f278;
                                if (v20 == -1) {
                                    v21 = (S1 *)(-1 | v20);
                                } else {
                                    v21 = (S1 *)(v9->f2ac + v20);
                                }
                                if (!v9->f2ac) {
                                } else {
                                    ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                    goto L0047ec61;
L0047eb2a:
                                    v18 = v9->f27c;
                                    if (v18 == -1) {
                                        v21 = (S1 *)(-1 | v18);
                                    } else {
                                        v21 = (S1 *)(v9->f2b0 + v18);
                                    }
                                    if (!v9->f2b0) {
                                    } else {
                                        ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                        goto L0047ec61;
L0047eb59:
                                        v22 = v9->f280;
                                        if (v22 == -1) {
                                            v21 = (S1 *)(-1 | v22);
                                        } else {
                                            v21 = (S1 *)(v9->f2b4 + v22);
                                        }
                                        if (!v9->f2b4) {
                                        } else {
                                            ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                            goto L0047ec61;
L0047eb88:
                                            v16 = v9->f284;
                                            if (v16 == -1) {
                                                v21 = (S1 *)(-1 | v16);
                                            } else {
                                                v21 = (S1 *)(v9->f2b8 + v16);
                                            }
                                            if (!v9->f2b8) {
                                            } else {
                                                ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                                goto L0047ec61;
L0047ebb7:
                                                v14 = v9->f288;
                                                if (v14 == -1) {
                                                    v21 = (S1 *)(-1 | v14);
                                                } else {
                                                    v21 = (S1 *)(v9->f2bc + v14);
                                                }
                                                if (!v9->f2bc) {
                                                } else {
                                                    ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                                    goto L0047ec61;
L0047ebe3:
                                                    v26 = v9->f28c;
                                                    if (v26 == -1) {
                                                        v21 = (S1 *)(-1 | v26);
                                                    } else {
                                                        v21 = (S1 *)(v9->f2c0 + v26);
                                                    }
                                                    if (!v9->f2c0) {
                                                    } else {
                                                        ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                                        goto L0047ec61;
L0047ec0b:
                                                        v24 = v9->f298;
                                                        if (v24 == -1) {
                                                            v21 = (S1 *)(-1 | v24);
                                                        } else {
                                                            v21 = (S1 *)(v9->f2c8 + v24);
                                                        }
                                                        if (!v9->f2c8) {
                                                        } else {
                                                            ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                                            goto L0047ec61;
L0047ec33:
                                                            v12 = v9->f290;
                                                            if (v12 == -1) {
                                                                v21 = (S1 *)(-1 | v12);
                                                            } else {
                                                                v21 = (S1 *)(v9->f2c4 + v12);
                                                            }
                                                            if (!v9->f2c4) {
                                                            } else {
                                                                ((class CDataObject *)v6)->AssignProperty(6, (unsigned short)0);
                                                                goto L0047ec61;
L0047ec5b:
                                                                v21 = v9->f294;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
L0047ec61:
            if (!v21) {
                v5 = v21;
            } else {
L0047ec65:
                v5 = g_00541e20;
                if ((int)SendMessageA(v0->f20, 0x19a, SendMessageA(v0->f20, 0x180, 0, (int)((class CDataObject *)v6)->GetStrProperty(1, 0)), v6) != -1) {
                } else {
                    fn_005051b0((int)&g_00584400, 0, 0, 0, 0);
                }
            }
            fn_005275de();
            v36 = (S2 *)((int)v36 + 1);
        } while ((int)v36 < loc24.f8);
    }
    return v37;
}
