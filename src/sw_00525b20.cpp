// 0x00525b20 OPEN flags=/O2 size=512
// OPEN: DIFFERENT size differs: the object's function "?fn_00525b20@S1@@QAEHXZ" is 384 bytes, declared 512; DISTANCE order=101 size=128 slots=0 regs_local=9 regs_eval=0 bytes=274
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S2 *f4; int unk8; S4 *fc; int unk10; int f14; S3 *f18; int f1c; S4 *fn_0043dd40(S2 *, int); int fn_00525b20(void); };
struct S2 { int fn_00525520(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
extern unsigned char g_00525d0c[];
extern unsigned char g_00525d20[];
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00574e00;
extern int g_005d0b70;
S1 *fn_005272b0(int);
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_00525b20(void)
{
    S2 *v0;
    S3 *v1;
    int v3;
    int v4;
    int v5;
    int v6;
    int v8;
    int v9;
    int v10;
    S1 *v12;
    S4 *v14;
    int v17;
    int v18;
    S1 *v21;
    S4 *v22;
    int v25;

    ((int (*)(void))g_00541d94)();
    v0 = this->f4;
    v1 = this->f18;
    v25 = v1->f20;
    this->f1c = v25;
    if (!v25) {
    } else {
        v3 = ((int (__stdcall *)(int, int))g_00541d98)(1, 0);
        v4 = this->f1c;
        v5 = v3 & 0xff;
        v6 = v4 >> 4;
        v8 = v5 - v6;
        if (v8 >= 0) {
        } else {
            v8 = 1;
        }
        ((int (__stdcall *)(int, int))g_00541d9c)(1, v8);
        if (v8 > 0x64) {
            this->f14 = 0xf0;
            v9 = rand();
            v10 = v9 & 7;
            if ((unsigned int)v10 > 7) {
                v12 = this;
            } else {
                switch (v10) {
                case 0:
                case 1:
                case 2:
                case 3:
                    goto L00525bb5;
                case 4:
                case 5:
                case 6:
                case 7:
                    goto L00525be1;
                }
L00525bb5:
                v12 = fn_005272b0(0x24);
                if (!v12) {
                } else {
                    v14 = v12->fn_0043dd40(this->f4, (int)&g_005d0b70);
                    goto L00525c0f;
L00525be1:
                    v12 = fn_005272b0(0x24);
                    if (!v12) {
                    } else {
                        v14 = v12->fn_0043dd40(this->f4, (int)&g_00574e00);
                        goto L00525c0f;
                    }
                }
                v14 = 0;
L00525c0f:
                this->fc = v14;
            }
            return this->fc->vf5();
        }
        if (v8 > 0x1e) {
            this->f14 = 0xf0;
            v17 = rand();
            v18 = v17 & 7;
            if ((unsigned int)v18 > 7) {
                v21 = this;
            } else {
                switch (v18) {
                case 0:
                case 1:
                    goto L00525c62;
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                    goto L00525c8e;
                }
L00525c62:
                v21 = fn_005272b0(0x24);
                if (!v21) {
                } else {
                    v22 = v21->fn_0043dd40(this->f4, (int)&g_005d0b70);
                    goto L00525cbc;
L00525c8e:
                    v21 = fn_005272b0(0x24);
                    if (!v21) {
                    } else {
                        v22 = v21->fn_0043dd40(this->f4, (int)&g_00574e00);
                        goto L00525cbc;
                    }
                }
                v22 = 0;
L00525cbc:
                this->fc = v22;
            }
            return this->fc->vf5();
        }
        v25 = v0->fn_00525520(0);
    }
    return v25;
}
