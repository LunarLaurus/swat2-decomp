// 0x004c7a60 OPEN flags=/O2 size=232
// OPEN: DIFFERENT size differs: the object's function "?fn_004c7a60@S1@@QAEXXZ" is 224 bytes, declared 232; DISTANCE order=19 size=8 slots=0 regs_local=4 regs_eval=0 bytes=162
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { void fn_004c7a60(void); int fn_0050d180(void); int fn_0050ea30(int, int, int, int); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
extern S2 *g_005d2fa0;

void S1::fn_004c7a60(void)
{
    int v0;
    int v1;
    S2 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;

    v0 = this->fn_0050d180();
    if (!g_005d2fa0->f1b8) {
        goto L004c7a8a;
    }
    v1 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
    v2 = g_005d2fa0;
    goto L004c7a8f;
L004c7a8a:
    v1 = 1;
    v2 = g_005d2fa0;
L004c7a8f:
    if (!v0) {
        goto L004c7b42;
    }
    if (!v1) {
        goto L004c7b42;
    }
    if (v2->f474 == 1) {
        goto L004c7b42;
    }
    v3 = v2->fn_00507390(0xa);
    v4 = this->fn_0050ea30(1, 0x24, 0x27, 0);
    if (v4 == 0) {
        v5 = this->fn_0050ea30(1, 0x24, 0x28, v4);
        if (v5 != 0) {
            goto L004c7b32;
        }
        v6 = this->fn_0050ea30(1, 0x24, 0x29, v5);
        if (v6 != 0) {
            goto L004c7b32;
        }
        v7 = this->fn_0050ea30(1, 0x24, 0x2a, v6);
        if (v7 != 0) {
            goto L004c7b32;
        }
        v8 = this->fn_0050ea30(1, 0x24, 0x2b, v7);
        if (v8 != 0) {
            goto L004c7b32;
        }
        v9 = this->fn_0050ea30(7, 0x24, -1, v8);
        if (v9 != 0) {
            goto L004c7b32;
        }
        ((class CDataObject *)v3)->SetProperty(v9, (unsigned char)v9);
        return;
    }
L004c7b32:
    ((class CDataObject *)v3)->SetProperty(0, (unsigned char)1);
L004c7b42:
    ;
}
