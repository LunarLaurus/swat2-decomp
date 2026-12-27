// 0x00405070 OPEN flags=/O2 size=185
// OPEN: DIFFERENT size differs: the object's function "?fn_00405070@S1@@QAEDXZ" is 176 bytes, declared 185; DISTANCE order=36 size=9 slots=0 regs_local=6 regs_eval=3 bytes=124
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int unk28[11]; S2 *f54; char fn_00405070(void); int fn_00405130(void); };
struct S2 { int unk0[41]; int fa4; };
extern int g_00541ce4;
extern int g_00541d0c;
extern int g_005d2fe0;
int __stdcall fn_00512920(int, int, int, int);

char S1::fn_00405070(void)
{
    int v2;
    unsigned char v3;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v12;
    int v13;

    v3 = 0;
    v12 = 1;
    do {
        v2 = 0;
L0040507f:
        if (v12 == 0) {
            if (!v2) {
                return 0;
            }
        }
        v5 = this->f20;
        v6 = this->f24;
        v7 = (int)this + 0x20;
        v8 = v5 << 4;
        v9 = v6 << 4;
        this->f18 = v8;
        this->f1c = v9;
        if (!fn_00512920(v8, v9, 0x10, 0)) {
            if (v3 != 0) {
                return 1;
            }
            v13 = ((int (__stdcall *)(int))g_00541d0c)((int)this + 0x20);
            if ((short)v13 == 3) {
                return 1;
            }
            if ((short)v13 == 4) {
                return 1;
            }
            return this->fn_00405130();
        }
        v10 = ((int (__stdcall *)(int))g_00541d0c)(v7);
        if ((short)v10 != 3) {
            if ((short)v10 == 4) {
                goto L004050d1;
            }
            v3 = 0;
            goto L004050d3;
        }
L004050d1:
        v3 = 1;
L004050d3:
        ;
    } while (!v12);
    v12 = ((int (*)(int))g_00541ce4)(v7);
    v2 = !v12;
    goto L0040507f;
}
