// 0x0050a800 OPEN flags=/O2 size=257
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a800@S2@@QAEHXZ" is 256 bytes, declared 257; DISTANCE order=38 size=1 slots=0 regs_local=13 regs_eval=7 bytes=206
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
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
    int v10;
    int v17;
    int v21;
    int v25;

    v0 = this;
    if (!this->f1b8) {
        v25 = (int)((class CGame *)this)->GetPlayerID();
        this->f25c = v25;
        this->f260 = v25;
        return v25;
    }
    v2 = ((int (*)(void))GetMPlayObject()->f0->f28)();
    if (v2 <= 0) {
        v21 = 0;
        v10 = 0;
        goto L0050a873;
    }
    v21 = 0;
    v4 = 0;
    v10 = 0;
L0050a838:
    v6 = ((S1 * (__stdcall *)(int))GetMPlayObject()->f0->f2c)(v4);
    v7 = v6->f4;
    v8 = v6->fc;
    if ((short)v8 != 0x7b) {
        if ((short)v8 != 0x7c) {
            goto L0050a86a;
        }
        if (v10) {
            if ((unsigned int)v10 <= (unsigned int)v7) {
                goto L0050a86a;
            }
        }
        v10 = v7;
L0050a86a:
        v4 = v4 + 1;
        if (v4 < v2) {
            goto L0050a838;
        }
L0050a873:
        if (!g_005d2fa0->f1c8) {
            if (v10) {
                v17 = (int)((class CGame *)v0)->GetPlayerID();
                if ((unsigned int)v10 <= (unsigned int)v17) {
                    goto L0050a8bc;
                }
            }
            v17 = (int)((class CGame *)v0)->GetPlayerID();
            v10 = v17;
L0050a8bc:
L0050a8c0:
            if (v21 != 0) {
                goto L0050a8ca;
            }
            v21 = v0->f264;
L0050a8ca:
            if (v10 != 0) {
                goto L0050a8d4;
            }
            v10 = v0->f264;
L0050a8d4:
            v0->f25c = v21;
            v0->f260 = v10;
            return v17;
        }
        if (v21) {
            v17 = (int)((class CGame *)v0)->GetPlayerID();
            if ((unsigned int)v21 <= (unsigned int)v17) {
                goto L0050a8c0;
            }
        }
        v17 = (int)((class CGame *)v0)->GetPlayerID();
        v21 = v17;
        goto L0050a8c0;
    }
    if (v21) {
        if ((unsigned int)v21 <= (unsigned int)v7) {
            goto L0050a86a;
        }
    }
    v21 = v7;
    goto L0050a86a;
}
