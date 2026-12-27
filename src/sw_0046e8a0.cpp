// 0x0046e8a0 OPEN flags=/O2 size=294
// OPEN: DIFFERENT size differs: the object's function "?fn_0046e8a0@S2@@QAEXPAUS3@@@Z" is 240 bytes, declared 294; DISTANCE order=29 size=54 slots=0 regs_local=10 regs_eval=4 bytes=201
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int unk0[35]; int f8c; void fn_0046e8a0(S3 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { S5 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S5 { int fn_00407b70(int); };
extern int g_00541e20;
extern int g_0057ada8;
extern int g_0057b648;
extern int g_0057bc10;
S4 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S2::fn_0046e8a0(S3 *p1)
{
    S2 *v0;
    S4 *v1;
    S5 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S1 *v12;

    v0 = this;
    v1 = fn_005272b0(0x80);
    if (!v1) {
        v3 = 0;
L0046e8fb:
        v3->fn_00407b70(1);
        v4 = SendMessageA(p1->f20, 0x147, 0, 0);
        v5 = SendMessageA(p1->f20, 0x150, v4, 0);
        if (v5 == 2) {
            SendMessageA(p1->f20, 0x14e, v4 + 1, 0);
        }
        if (v5 == 0) {
            SendMessageA(p1->f20, 0x14e, v4 + 2, v5);
        }
        if (v5 != 1) {
            goto L0046e9b1;
        }
        v6 = v0->f8c;
        v7 = -(v6 != 0);
        v8 = v7 & 0x17;
        v9 = v8 + 0x2e;
        if (v9 <= 0) {
            goto L0046e9b1;
        }
        v10 = 0;
        v11 = 0;
        for (;;) {
            if (v6 != 0) {
                v12 = (S1 *)(v10 + (int)&g_0057ada8);
            } else {
                v12 = (S1 *)(v10 + (int)&g_0057b648);
            }
            if (!v12->f0) {
                goto L0046e9a3;
            }
            v11 += 1;
            if (v11 >= v9) {
                break;
            }
            v10 += 0x20;
        }
    } else {
        v3 = v1->fn_00407530((int)&g_0057bc10, 0, 1, 0, 0, 0, 0, 1);
        goto L0046e8fb;
L0046e9a3:
        SendMessageA(p1->f20, 0x14e, v11, 0);
    }
L0046e9b1:
    ;
}
