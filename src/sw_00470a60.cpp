// 0x00470a60 OPEN flags=/O2 size=262
// OPEN: DIFFERENT size differs: the object's function "?fn_00470a60@S4@@QAEHXZ" is 240 bytes, declared 262; DISTANCE order=77 size=22 slots=5 regs_local=21 regs_eval=6 bytes=209
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; };
struct S2 { S4 *f0; };
struct S3 { S4 *f0; };
struct S4 { virtual void vf0(void); virtual int vf1(int); int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int fn_00470a60(void); };
struct S5 { int unk0[244]; S2 *f3d0; int f3d4; int unk3d8; int unk3dc; int unk3e0; S3 *f3e4; int f3e8; };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; };
extern S5 *g_005d2fa0;
int __stdcall fn_00527620(int, int);
int __stdcall fn_00527644(int, int);

int S4::fn_00470a60(void)
{
    int v0;
    S1 *v3;
    int v7;
    int v9;
    unsigned short v10;
    int v11;
    S6 *v12;
    int v15;
    int v16;
    S2 *v17;
    S5 *v19;
    int v20;
    int v21;
    S3 *v22;

    v0 = this->f20;
    if (!this->f1c) {
        goto L00470a8f;
    }
    v19 = g_005d2fa0;
    if ((unsigned int)v0 <= 0) {
        goto L00470a83;
    }
    v3 = (S1 *)((int)v19 + 0x2cc);
    goto L00470aab;
L00470a83:
    v3 = (S1 *)((int)v19 + 0x34c);
    goto L00470aaf;
L00470a8f:
    v19 = g_005d2fa0;
    if ((unsigned int)v0 > 0) {
        v3 = (S1 *)((int)v19 + 0x30c);
    } else {
        v3 = (S1 *)((int)v19 + 0x32c);
L00470aab:
        ;
    }
L00470aaf:
    v7 = this->f8;
    if (v7 <= 0) {
    } else {
        do {
            v9 = this->f4;
            // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
            v10 = *(short *)(v9 + 0);
            v11 = v3->f4;
            v12 = (S6 *)((int *)v11)[v10];
            v12->f3c = -1;
            v12->f44 = 0;
            fn_00527644(0, 1);
            v7 -= 1;
        } while (0 < v7);
        v19 = g_005d2fa0;
    }
    v15 = v19->f3d4;
    if (v15 <= 0) {
    } else {
        v16 = 0;
        v17 = v19->f3d0;
L00470b02:
        if (v17->f0 == this) {
            goto L00470b10;
        }
        v16 += 1;
        if (v16 < v15) {
            v17 = (S2 *)((int)v17 + 4);
            goto L00470b02;
        }
        goto L00470b24;
L00470b10:
        fn_00527620(v16, 1);
        v19 = g_005d2fa0;
    }
L00470b24:
    v20 = v19->f3e8;
    if (v20 <= 0) {
        v21 = 0;
    } else {
        v21 = 0;
        v22 = v19->f3e4;
L00470b36:
        if (v22->f0 != this) {
            v21 += 1;
            if (v21 < v20) {
                v22 = (S3 *)((int)v22 + 4);
                goto L00470b36;
            }
        } else {
            v21 = fn_00527620(v21, 1);
        }
    }
    if (!this) {
    } else {
        v21 = this->vf1(1);
    }
    return v21;
}
