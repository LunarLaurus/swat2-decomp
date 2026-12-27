// 0x00470a60 OPEN flags=/O2 size=262
// OPEN: DIFFERENT size differs: the object's function "?fn_00470a60@S4@@QAEHXZ" is 240 bytes, declared 262; DISTANCE order=77 size=22 slots=13 regs_local=13 regs_eval=3 bytes=212
// OPEN: tried: Reddington search over spellings.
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
    int v8;
    int v9;
    unsigned short v10;
    int v11;
    S6 *v12;
    S5 *v14;
    int v15;
    int v16;
    S2 *v17;
    int v20;
    S3 *v22;
    int v25;

    v0 = this->f20;
    if (!this->f1c) {
        v14 = g_005d2fa0;
        if ((unsigned int)v0 <= 0) {
            v3 = (S1 *)((int)v14 + 0x32c);
L00470aab:
L00470aaf:
            v8 = this->f8;
            if (v8 <= 0) {
                goto L00470af0;
            }
            do {
                v9 = this->f4;
                // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
                v10 = *(short *)(v9 + 0);
                v11 = v3->f4;
                v12 = (S6 *)((int *)v11)[v10];
                v12->f3c = -1;
                v12->f44 = 0;
                fn_00527644(0, 1);
                v8 = v8 - 1;
            } while (0 < v8);
            v14 = g_005d2fa0;
L00470af0:
            v15 = v14->f3d4;
            if (v15 <= 0) {
                goto L00470b24;
            }
            v17 = v14->f3d0;
            for (v16 = 0; v16 < v15; v16 = v16 + 1, v17 = (S2 *)((int)v17 + 4)) {
                if (v17->f0 == this) {
                    fn_00527620(v16, 1);
                    v14 = g_005d2fa0;
L00470b24:
                    v20 = v14->f3e8;
                    if (v20 <= 0) {
                        v25 = 0;
                        goto L00470b52;
                    }
                    v22 = v14->f3e4;
                    for (v25 = 0; v25 < v20; v25 = v25 + 1, v22 = (S3 *)((int)v22 + 4)) {
                        if (v22->f0 == this) {
                            v25 = fn_00527620(v25, 1);
L00470b52:
                            if (!this) {
                                return v25;
                            }
                            v25 = this->vf1(1);
                            return v25;
                        }
                    }
                    goto L00470b52;
                }
            }
            goto L00470b24;
        }
        v3 = (S1 *)((int)v14 + 0x30c);
        goto L00470aaf;
    }
    v14 = g_005d2fa0;
    if ((unsigned int)v0 <= 0) {
        v3 = (S1 *)((int)v14 + 0x34c);
        goto L00470aaf;
    }
    v3 = (S1 *)((int)v14 + 0x2cc);
    goto L00470aab;
}
