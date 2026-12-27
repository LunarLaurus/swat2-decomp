// 0x0050a800 OPEN flags=/O2 size=257
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a800@S2@@QAEHXZ" is 256 bytes, declared 257; DISTANCE order=36 size=1 slots=0 regs_local=7 regs_eval=7 bytes=206
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { int unk0; int f4; int unk8; int fc; };
struct S2 { int unk0[110]; int f1b8; int unk1bc[40]; int f25c; int f260; int f264; int fn_0050a800(void); };
struct S3 { int unk0[114]; int f1c8; };
struct S4 { S5 *f0; };
struct S5 { int unk0[10]; int f28; int f2c; };
extern int g_005418c8;
extern int g_00541ac4;
extern S3 *g_005d2fa0;
extern "C" __declspec(dllimport) S4 *GetMPlayObject(void);

int S2::fn_0050a800(void)
{
    S2 *v0;
    int v2;
    int v4;
    S1 *v6;
    int v7;
    int v8;
    int v9;
    int v20;
    int v24;
    int v25;

    v0 = this;
    if (!this->f1b8) {
        goto L0050a8e8;
    }
    v2 = ((int (*)(void))GetMPlayObject()->f0->f28)();
    if (v2 <= 0) {
        v9 = 0;
        v24 = 0;
    } else {
        v9 = 0;
        v4 = 0;
        v24 = 0;
        do {
            v6 = ((S1 * (__stdcall *)(int))GetMPlayObject()->f0->f2c)(v4);
            v7 = v6->f4;
            v8 = v6->fc;
            if ((short)v8 != 0x7b) {
                goto L0050a85a;
            }
            if (!v9) {
                goto L0050a856;
            }
            if ((unsigned int)v9 <= (unsigned int)v7) {
            } else {
L0050a856:
                v9 = v7;
                goto L0050a86a;
L0050a85a:
                if ((short)v8 != 0x7c) {
                } else {
                    if (!v24) {
                        goto L0050a868;
                    }
                    if ((unsigned int)v24 <= (unsigned int)v7) {
                    } else {
L0050a868:
                        v24 = v7;
                    }
                }
            }
L0050a86a:
            v4 += 1;
        } while (v4 < v2);
    }
    if (g_005d2fa0->f1c8) {
        if (v9) {
            v20 = (int)((class CGame *)v0)->GetPlayerID();
            if ((unsigned int)v9 <= (unsigned int)v20) {
                goto L0050a8c0;
            }
        }
        v9 = (int)((class CGame *)v0)->GetPlayerID();
        v20 = v9;
    } else {
        if (!v24) {
            goto L0050a8b4;
        }
        v20 = (int)((class CGame *)v0)->GetPlayerID();
        if ((unsigned int)v24 <= (unsigned int)v20) {
        } else {
L0050a8b4:
            v24 = (int)((class CGame *)v0)->GetPlayerID();
            v20 = v24;
        }
    }
L0050a8c0:
    if (v9 != 0) {
    } else {
        v9 = v0->f264;
    }
    if (v24 != 0) {
    } else {
        v24 = v0->f264;
    }
    v0->f25c = v9;
    v0->f260 = v24;
    return v20;
L0050a8e8:
    v25 = (int)((class CGame *)this)->GetPlayerID();
    this->f25c = v25;
    this->f260 = v25;
    return v25;
}
