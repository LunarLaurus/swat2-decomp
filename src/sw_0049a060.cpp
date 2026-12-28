// 0x0049a060 OPEN flags=/O2 /GX size=1054
// OPEN: DIFFERENT size differs: the object's function "?fn_0049a060@S4@@QAEPAUS2@@XZ" is 944 bytes, declared 1054; DISTANCE order=113 size=110 slots=1 regs_local=11 regs_eval=2 bytes=662
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { int fn_00491100(S2 *); };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; S2 *f18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; int unk40; int unk44; int unk48; S6 *f4c; int f50; int unk54; int unk58; int f5c; int unk60[220]; int f3d0; S2 *fn_00507310(S2 *); };
struct S3 { int fn_00480990(S2 *); int fn_00480c70(void); };
struct S4 { int unk0[132]; int f210; int unk214[11]; int f240; int unk244[926]; int f10bc; int unk10c0[60]; S2 *f11b0; S2 *f11b4; int unk11b8; int f11bc; int unk11c0; int unk11c4; int unk11c8; int unk11cc; char unk11d0; unsigned char f11d1; S5 *fn_00407530(int, int, int, int, int, int, int, int); int fn_00494a70(void); int fn_00497540(void); int fn_00497630(void); S2 *fn_00497d50(S2 *); S2 *fn_0049a060(void); int fn_0049d5d0(void); int fn_004a6390(void); S2 *fn_004a6960(void); int fn_004a69b0(void); };
struct S5 { int fn_00407b70(int); };
struct S6 { int f0; };
extern int g_00541e20;
extern int g_0057bc10;
extern S2 *g_005d2fa0;
S4 *fn_005272b0(int);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) S2 *__stdcall SendMessageA(int, int, S2 *, int);

S2 *S4::fn_0049a060(void)
{
    S4 *v0;
    S5 *v1;
    S2 *v4;
    S2 *v5;
    S2 *v6;
    S2 *v8;
    int v9;
    int v11;
    S2 *v12;
    S2 *v13;
    S2 *v14;
    S2 *v15;
    S2 *v16;
    S2 *v17;
    S2 *v18;
    S3 *v20;
    S2 *v22;
    S2 *v24;

    if (!this->f11d1) {
        v0 = this;
    } else {
        v0 = fn_005272b0(0x80);
        if (v0) {
            v1 = v0->fn_00407530((int)&g_0057bc10, 0, 1, 0, 0, 0, 0, 1);
        } else {
            v1 = 0;
        }
        v1->fn_00407b70(1);
    }
    this->f11d1 = 1;
    v24 = SendMessageA(this->f10bc, 0x147, 0, 0);
    if ((int)v24 == -1) {
    } else {
        v4 = this->f11b4;
        if ((int)v4 == -1) {
            v5 = 0;
        } else {
            v5 = g_005d2fa0->fn_00507310(v4);
        }
        v6 = SendMessageA(this->f10bc, 0x150, v24, 0);
        if (v5) {
            v24 = g_005d2fa0;
            if (((int *)v24->f3d0)[v5->f3c] == (int)v6) {
                goto L0049a46b;
            }
        }
        ((S1 *)((int)this + 0x6d8))->fn_00491100(this->fn_00497d50((S2 *)3));
        ((S1 *)((int)this + 0x760))->fn_00491100(this->fn_00497d50((S2 *)1));
        ((S1 *)((int)this + 0x7e8))->fn_00491100(this->fn_00497d50((S2 *)2));
        ((S1 *)((int)this + 0x870))->fn_00491100(this->fn_00497d50((S2 *)4));
        ((S1 *)((int)this + 0x8f8))->fn_00491100(this->fn_00497d50((S2 *)5));
        ((S1 *)((int)this + 0x980))->fn_00491100(this->fn_00497d50((S2 *)6));
        ((S1 *)((int)this + 0xa08))->fn_00491100(this->fn_00497d50((S2 *)7));
        this->fn_004a6390();
        if ((int)((class CGame *)g_005d2fa0)->GetPlayerID() == v6->f20) {
            fn_005278c0(1);
            v8 = (S2 *)((int)this + 0xc68);
            v9 = 1;
        } else {
            fn_005278c0(0);
            v8 = (S2 *)((int)this + 0xc68);
            v9 = 0;
        }
        fn_005278c0(v9);
        if ((int)v6->f18 == 2) {
            this->fn_00497540();
        } else {
            this->fn_00497630();
        }
        v11 = v6->f8;
        if (!v11) {
        } else {
            fn_00527a3a(5);
            fn_00527a3a(5);
            v11 = v6->f8;
            if (!v11) {
            } else {
                v12 = this->fn_00497d50((S2 *)5);
                if ((int)v12 != -1) {
                    this->f11b0 = (S2 *)5;
                    this->f11b4 = v12;
                }
                v13 = this->fn_00497d50((S2 *)4);
                if ((int)v13 != -1) {
                    this->f11b0 = (S2 *)4;
                    this->f11b4 = v13;
                }
                v14 = this->fn_00497d50((S2 *)2);
                if ((int)v14 != -1) {
                    this->f11b0 = (S2 *)2;
                    this->f11b4 = v14;
                }
                v15 = this->fn_00497d50((S2 *)1);
                if ((int)v15 != -1) {
                    this->f11b0 = (S2 *)1;
                    this->f11b4 = v15;
                }
                v16 = this->fn_00497d50((S2 *)3);
                if ((int)v16 != -1) {
                    this->f11b0 = (S2 *)3;
                    this->f11b4 = v16;
                }
                v17 = this->fn_00497d50((S2 *)7);
                if ((int)v17 != -1) {
                    this->f11b0 = (S2 *)7;
                    this->f11b4 = v17;
                }
                v18 = this->fn_00497d50((S2 *)6);
                if ((int)v18 != -1) {
                    this->f11b0 = (S2 *)6;
                    this->f11b4 = v18;
                }
                if (this->f11bc != 3) {
                    v22 = (S2 *)2;
                    v8 = (S2 *)3;
                    goto L0049a403;
                }
                v8 = g_005d2fa0->fn_00507310(this->f11b4);
                v20 = (S3 *)((int)this + 0x1f0);
                v20->fn_00480c70();
                v20->fn_00480990(v8);
                if (v8->f5c == 0) {
                    if (v8->f50) {
                        v8->f5c = v8->f4c->f0;
                    }
                }
                this->f240 = v8->f5c;
                InvalidateRect(this->f210, 0, 1);
                v22 = (S2 *)2;
                goto L0049a403;
            }
        }
        this->f11b0 = (S2 *)-1;
        this->f11b4 = (S2 *)-1;
        this->fn_0049d5d0();
        fn_00527a3a(0);
        fn_00527a3a(0);
        ((S3 *)((int)this + 0x1f0))->fn_00480c70();
        InvalidateRect(this->f210, 0, 1);
        fn_005278c0(0);
        fn_005278c0(0);
        v22 = (S2 *)2;
L0049a403:
        this->fn_00494a70();
        this->fn_004a69b0();
        if ((int)this->f11b0 != -1) {
            fn_00527a3a(5);
        }
        v24 = this->f11b0;
        if (v6->f18 == v22) {
            if ((int)v24 != -1) {
                goto L0049a46b;
            }
            this->f11b0 = (S2 *)6;
        } else {
            if ((int)v24 != -1) {
                goto L0049a46b;
            }
            this->f11b0 = (S2 *)3;
        }
        this->fn_004a69b0();
        this->fn_004a6390();
        v24 = this->fn_004a6960();
    }
L0049a46b:
    return v24;
}
