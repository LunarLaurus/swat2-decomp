// 0x00470a60 OPEN flags=/O2 size=262
// OPEN: DIFFERENT size differs: the object's function "?fn_00470a60@S4@@QAEXXZ" is 256 bytes, declared 262; DISTANCE order=49 size=6 slots=0 regs_local=16 regs_eval=0 bytes=194
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
struct S2 { S4 *f0; };
struct S3 { S4 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { virtual void vf0(void); virtual int vf1(int); int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; void fn_00470a60(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[244]; S2 *f3d0; int f3d4; int unk3d8; int unk3dc; int unk3e0; S3 *f3e4; int f3e8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[15]; int f3c; int unk40; int f44; };
extern S5 *g_005d2fa0;
int __stdcall fn_00527620(int, char);
int __stdcall fn_00527644(unsigned char, int);

void S4::fn_00470a60(void)
{
    int v0;
    int v1;
    S1 *v6;
    int v8;
    unsigned short v10;
    int v11;
    S6 *v12;
    int v15;
    int v16;
    S2 *v17;
    int v20;
    int v21;
    S3 *v22;

    if (!this->f1c) {
        if ((unsigned int)this->f20 <= 0) {
            v6 = (S1 *)((int)g_005d2fa0 + 0x32c);
L00470aab:
L00470aaf:
            v8 = this->f8;
            v0 = 0 < v8;
            if (v0) {
                do {
                    v12 = (S6 *)((int *)(v11 = v6->f4))[v10 = *(short *)(this->f4 + v21)];
                    v12->f3c = -1;
                    fn_00527644(v1, 1);
                    v12->f44 = v1 = 0;
                    v8 -= 1;
                } while (0 < v8);
            }
            if ((v15 = g_005d2fa0->f3d4) < 1) {
                goto L00470b24;
            }
            for (v17 = g_005d2fa0->f3d0, v16 = 0; v16 < v15; v16 = v16 + 1, v17 = (S2 *)((int)v17 + 4)) {
                if (v17->f0 == this) {
                    fn_00527620(v16, 1);
L00470b24:
                    v20 = g_005d2fa0->f3e8;
                    if (v20 <= 0) {
                        goto L00470b52;
                    }
                    v22 = g_005d2fa0->f3e4;
                    for (v21 = 0; v21 < v20; v21 = 1 + v21, v22 = (S3 *)((int)v22 + 4)) {
                        if (v22->f0 == this) {
                            goto L00470b44;
                        }
                    }
                    goto L00470b52;
                }
            }
            goto L00470b24;
        }
        v6 = (S1 *)((int)g_005d2fa0 + 0x30c);
        goto L00470aaf;
    }
    if ((unsigned int)this->f20 <= 0) {
        v6 = (S1 *)((int)g_005d2fa0 + 0x34c);
        goto L00470aaf;
    }
    v6 = (S1 *)((int)g_005d2fa0 + 0x2cc);
    goto L00470aab;
L00470b44:
    fn_00527620(v21, 1);
L00470b52:
    if (this) {
        this->vf1(1);
    }
}
