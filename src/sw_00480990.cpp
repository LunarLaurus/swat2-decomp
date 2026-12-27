// 0x00480990 OPEN flags=/O2 size=468
// OPEN: DIFFERENT size differs: the object's function "?fn_00480990@S5@@QAEPAUS6@@PAUS2@@@Z" is 464 bytes, declared 468; DISTANCE order=43 size=4 slots=0 regs_local=18 regs_eval=27 bytes=383
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int unk0; S3 *f4; int f8; };
struct S2 { int unk0[23]; int f5c; };
struct S3 { int f0; };
struct S4 { int unk0; int f4; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int unk44; S1 *f48; S6 *f4c; int f50; int unk54; int unk58; int unk5c; int unk60; int f64; int unk68; int f6c; int f70; int unk74; int unk78; S2 *f7c; int fn_00480100(S7 *); S6 *fn_00480990(S2 *); S6 *fn_00480b70(void); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int unk0[15]; S10 *f3c; };
struct S8 { int f0; int f4; int f8; int fc; };
struct S9 { int unk0; int unk4; int f8; int unkc; };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); virtual void vf10(void); virtual int vf11(S8 *); };
S8 *fn_005272b0(int);
int fn_005273d0(int);
int __stdcall fn_005275d8(int, S8 *);
int __stdcall fn_00527ba2(int, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S9 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetScrollPos(int, int, int, int);

S6 *S5::fn_00480990(S2 *p1)
{
    int v1;
    S1 *v2;
    int v4;
    int v7;
    int v8;
    S3 *v10;
    S7 *v11;
    S8 *v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    S2 *v22;
    S2 *v23;
    int v24;
    S1 *v25;
    int v26;
    int v27;
    S3 *v28;
    S6 *v30;
    S9 loc32;
    S9 loc16;

    v30 = this->f4c;
    if (!v30) {
        goto L00480b5d;
    }
    v1 = this->f70;
    v2 = (S1 *)((int)p1 + 0x48);
    if (v1 <= 0) {
        goto L004809cc;
    }
    v4 = 0;
    do {
        fn_005273d0(((int *)this->f6c)[v4]);
        v4 = v4 + 1;
    } while (v4 < v1);
L004809cc:
    fn_00527ba2(0, -1);
    this->f48 = v2;
    this->f7c = p1;
    SetScrollPos(this->f4c->f20, 2, 0, 0);
    this->f40 = 0;
    v7 = v2->f8;
    if (v7 != 0) {
        goto L00480a10;
    }
    InvalidateRect(this->f20, v7, 1);
L00480a10:
    p1 = 0;
    if (v7 <= 0) {
        goto L00480af8;
    }
    v8 = 0;
    goto L00480a26;
L00480abe:
    v12->f0 += v8;
    v12->f8 += v8;
    v20 = v11->f3c->vf8();
L00480ad4:
    v21 = v8 + v20;
L00480ad6:
    fn_005275d8(this->f70, v12);
    v22 = (S2 *)((int)p1 + 1);
    p1 = v22;
    if ((int)v22 < v7) {
        v8 = v21;
L00480a26:
        v10 = v2->f4;
        v11 = (S7 *)((int *)v10)[(int)p1];
        this->fn_00480100(v11);
        v12 = fn_005272b0(0x10);
        v11->f3c->vf11(v12);
        switch (this->f64) {
        case 1:
            goto L00480a58;
        case 0:
            goto L00480abe;
        default:
            v21 = v8;
            goto L00480ad6;
        }
L00480a58:
        GetClientRect(this->f20, &loc32);
        GetClientRect(this->f4c->f20, &loc16);
        v13 = loc32.f8;
        v14 = loc16.f8;
        v15 = v13 - v14;
        v16 = v12->f8;
        v17 = v15 / 2;
        v18 = v16 / 2;
        v19 = v17 - v18;
        v12->f0 += v19;
        v12->f8 = v19 + v12->f8;
        v12->f4 += v8;
        v12->fc += v8;
        v20 = v11->f3c->vf9();
        goto L00480ad4;
    }
L00480af8:
    v23 = this->f7c;
    v24 = v23->f5c;
    if (!v24) {
        goto L00480b53;
    }
    v25 = this->f48;
    this->f50 = v24;
    v26 = v25->f8;
    if (v26 <= 0) {
        goto L00480b53;
    }
    v28 = v25->f4;
    for (v27 = 0; v27 < v26; v27 = v27 + 1, v28 = (S3 *)((int)v28 + 4)) {
        if (v28->f0 == v24) {
            if (!this->f70) {
                goto L00480b53;
            }
            SetScrollPos(this->f4c->f20, 2, ((S4 *)((int *)this->f6c)[v27])->f4, 0);
L00480b53:
            v30 = this->fn_00480b70();
L00480b5d:
            return v30;
        }
    }
    return this->fn_00480b70();
}
