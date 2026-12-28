// 0x004e4d90 OPEN flags=/O2 /GX size=640
// OPEN: DIFFERENT size differs: the object's function "?fn_004e4d90@S2@@QAEPAUS1@@XZ" is 672 bytes, declared 640 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=101 size=32 slots=0 regs_local=0 regs_eval=14 bytes=526
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual S1 *vf5(void); virtual int vf6(void); virtual int vf7(void); int f4; int f8; S1 *fn_00446c80(void); };
struct S2 { int unk0[18]; S1 *f48; S1 *f4c; S1 *f50; int f54; int f58; int f5c; int unk60; int unk64; S1 *f68; int unk6c[65]; S1 *f170; int unk174; int f178; int unk17c; S1 *f180; S1 *f184; int f188; S1 *f18c; int unk190; int unk194; int unk198; int unk19c; int f1a0; S1 *f1a4; S1 *fn_004e4d90(void); int fn_004e5010(int); S1 *fn_004e51a0(void); S1 *fn_004e51f0(void); S1 *fn_004e5430(void); int fn_004e55e0(int); };
struct S3 { int f0; };
struct S4 { int unk0[87]; S5 *f15c; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual S1 *vf16(void); int unk4[212]; S1 *f354; };
struct S6 { S1 *f0; };
extern S6 *g_00541c28;
extern int g_00541d98;
extern S4 *g_005d2fa0;
S1 *__stdcall fn_005275f6(S1 *, int);
int __stdcall fn_00527614(S1 *, int);

S1 *S2::fn_004e4d90(void)
{
    S3 *v4;
    int v6;
    int v7;
    S1 *v8;
    S1 *v9;
    S1 *v10;
    int v11;
    S4 *v15;
    S5 *v16;
    S1 *v17;
    S1 *v18;
    S1 *v19;
    S1 *v21;
    S1 *v22;
    S1 *v24;
    S1 *v25;
    S6 *v26;
    S1 *v27;
    S1 *v29;
    S1 *v32;
    S1 *v33;

    v22 = this->f184;
    if (!v22) {
        goto L004e4ddb;
    }
    if ((unsigned int)((int)g_00541c28->f0 - this->f188) <= (unsigned int)(int)v22) {
    } else {
        this->f184 = 0;
        return g_005d2fa0->f15c->vf16();
L004e4ddb:
        v22 = this->f18c;
        if (v22) {
            v22 = ((S1 * (*)(S2 *))v22)(this);
            if (!v22) {
                goto L004e5008;
            }
            this->f18c = 0;
            return v22;
        }
        if (this->f178 != 0) {
        } else {
            v8 = this->f170;
            if ((int)v8 <= 0) {
                v9 = 0;
            } else {
                v4 = (S3 *)((int)this + 0x80);
                do {
                    v6 = v4->f0;
                    v7 = (int)((class CGraphicalObject *)v6)->GetProperties();
                    if ((int)((class CDataObject *)v7)->GetByteProperty(0x18, 0) == 0) {
                        if ((int)((class CDataObject *)v7)->GetByteProperty(0x16, 0) == 0) {
                            if ((int)((class CDataObject *)v7)->GetByteProperty(0x41, 0) != 0) {
                                goto L004e4e7b;
                            }
                            if ((int)((class CDataObject *)v7)->GetByteProperty(0x43, 0) != 0) {
                                goto L004e4e7b;
                            }
                            if (!(int)((class CDataObject *)v7)->GetByteProperty(0x40, 0)) {
                                goto L004e4e8e;
                            }
                        }
                    }
L004e4e7b:
                    fn_00527614(this->f1a4, v6);
L004e4e8e:
                    v8 = (S1 *)((int)v8 - 1);
                    v4 = (S3 *)((int)v4 + 4);
                } while (v8 != 0);
                v9 = 0;
            }
            if (this->f1a4 != v9) {
                this->fn_004e5010((int)this + 0x19c);
            }
            v10 = this->f1a4;
            v11 = (int)v10 - 1;
            if (v11 < 0) {
                goto L004e4ed9;
            }
L004e4ec5:
            this->fn_004e55e0(((int *)this->f1a0)[v11]);
            v11 -= 1;
            if (v11 >= 0) {
                goto L004e4ec5;
            }
L004e4ed9:
            v18 = fn_005275f6(v9, -1);
            if (this->f170 == v9) {
                if (this->f180 == v9) {
                } else {
                    v15 = g_005d2fa0;
                    v16 = v15->f15c;
                    v17 = v16->f354;
                    if (v17 == v9) {
                    } else {
                        v18 = v17->fn_00446c80();
                    }
                }
                this->f178 = 1;
                return v18;
            }
            v19 = this->f4c;
            v26 = g_00541c28;
            v21 = v26->f0;
            if (v19 != v9) {
                if ((unsigned int)((int)v21 - (int)v19) < (unsigned int)this->f58) {
                    goto L004e4f59;
                }
                this->f4c = v21;
                v22 = this->fn_004e51f0();
                if (v22 != 0) {
                    goto L004e5008;
                }
            } else {
                this->f4c = v21;
            }
            v26 = g_00541c28;
L004e4f59:
            v24 = this->f48;
            if (v24 == v9) {
                goto L004e4f7f;
            }
            v25 = v26->f0;
            if ((unsigned int)((int)v25 - (int)v24) < (unsigned int)this->f54) {
            } else {
                this->f48 = v25;
                return this->fn_004e51a0();
L004e4f7f:
                this->f48 = v26->f0;
                v26 = g_00541c28;
            }
            v27 = this->f50;
            v22 = v26->f0;
            if (v27 == v9) {
                goto L004e5005;
            }
            if ((unsigned int)((int)v22 - (int)v27) < (unsigned int)this->f5c) {
            } else {
                v29 = this->f68;
                this->f50 = v22;
                if (v29 == v9) {
                    goto L004e4ff6;
                }
                if (v29->f4 == 1) {
                    v22 = v29->vf5();
                } else {
                    v29->vf6();
                    v22 = this->f68;
                    if (v22->f4 == 1) {
                    } else {
                        v22->f8 = 1;
                    }
                }
                v32 = this->f68;
                if (v32->f8 != 1) {
                } else {
                    v32->vf7();
                    v33 = this->f68;
                    if (v33 != v9) {
                        v33->vf1(1);
                    }
                    this->f68 = v9;
                    return this->fn_004e5430();
L004e4ff6:
                    return this->fn_004e5430();
L004e5005:
                    this->f50 = v22;
                }
            }
        }
    }
L004e5008:
    return v22;
}
