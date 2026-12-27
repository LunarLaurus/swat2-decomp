// 0x004871b0 OPEN flags=/O2 size=450
// OPEN: DIFFERENT size differs: the object's function "?fn_004871b0@@YAXXZ" is 464 bytes, declared 450 (if the 14 extra bytes are the file's own static init and exit code, declare behind=14 on the header line); DISTANCE order=77 size=14 slots=3 regs_local=25 regs_eval=16 bytes=387
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int unk0; int f4; int f8; };
struct S2 { S6 *f0; };
struct S3 { unsigned short f0; };
struct S4 { int unk0[114]; int f1c8; int unk1cc[65]; int f2d0; int unk2d4[15]; int f310; int unk314[47]; S2 *f3d0; int f3d4; };
struct S5 { int unk0[15]; int f3c; int unk40; int f44; };
struct S6 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S7 { int unk0; S3 *f4; int f8; };
extern int g_00541d98;
extern S4 *g_005d2fa0;
int __stdcall fn_00527644(int, int);

void fn_004871b0(void)
{
    S4 *v0;
    int v2;
    S1 *v3;
    int v6;
    int v8;
    S5 *v9;
    S4 *v10;
    S2 *v13;
    S6 *v14;
    int v15;
    int v16;
    int v17;
    unsigned short v18;
    int v20;
    int v22;
    S2 *v23;
    S7 *v24;
    int v25;
    int v26;
    S3 *v27;
    unsigned short v28;
    S5 *v29;
    int v31;

    v0 = g_005d2fa0;
    if (v0->f1c8 != 0) {
        v3 = (S1 *)((int)v0 + 0x2cc);
    } else {
        v3 = (S1 *)((int)v0 + 0x30c);
    }
    v2 = v3->f8;
    v31 = 0;
    if (v2 <= 0) {
        goto L0048736a;
    }
    v6 = 0;
    goto L004871f7;
L00487333:
    v29->f3c = -1;
    v29->f44 = 0;
    fn_00527644(v26, 1);
L00487349:
    ((class CDataObject *)v9)->SetProperty(1, (unsigned char)0x64);
    v31 = v31 + 1;
    if (v31 < v2) {
        v6 = v31;
L004871f7:
        v8 = v3->f4;
        v9 = (S5 *)((int *)v8)[v6];
        if ((int)((class CDataObject *)v9)->GetByteProperty(0x16, 0) != 0) {
            goto L00487249;
        }
        if ((int)((class CDataObject *)v9)->GetByteProperty(0x18, 0) != 0) {
            goto L00487249;
        }
        if ((int)((class CDataObject *)v9)->GetByteProperty(0x3b, 0) != 0) {
            goto L00487249;
        }
        if ((int)((class CDataObject *)v9)->GetByteProperty(0x2e, 0) != 0) {
            goto L00487249;
        }
        if ((unsigned char)(int)((class CDataObject *)v9)->GetByteProperty(1, 0) > 0) {
            if (!(int)((class CDataObject *)v9)->GetByteProperty(0x41, 0)) {
                goto L00487349;
            }
        }
L00487249:
        if (v9->f3c == -1) {
            goto L00487349;
        }
        (int)((class CDataObject *)v9)->GetByteProperty(0x16, 0);
        (int)((class CDataObject *)v9)->GetByteProperty(0x18, 0);
        (int)((class CDataObject *)v9)->GetByteProperty(0x3b, 0);
        (int)((class CDataObject *)v9)->GetByteProperty(0x41, 0);
        (int)((class CDataObject *)v9)->GetByteProperty(0x2e, 0);
        (int)((class CDataObject *)v9)->GetByteProperty(1, 0);
        v10 = g_005d2fa0;
        v20 = v10->f3d4;
        if (v20 <= 0) {
            goto L004872fe;
        }
        v13 = v10->f3d0;
L004872a1:
        v14 = v13->f0;
        if (v14->f8 <= 0) {
            goto L004872e4;
        }
        v15 = 0;
L004872b0:
        v16 = v14->f4;
        if (v14->f1c != 1) {
            v17 = v10->f310;
            v18 = ((short *)v16)[v15];
L004872d5:
            if (((int *)v17)[v18] == (int)v9) {
                goto L004872e4;
            }
            v15 = v15 + 1;
            if (v15 < v14->f8) {
                goto L004872b0;
            }
L004872e4:
            v20 = v20 - 1;
            v13 = (S2 *)((int)v13 + 4);
            if (v20 != 0) {
                goto L004872a1;
            }
L004872fe:
            v22 = v9->f3c;
            v23 = v10->f3d0;
            v24 = (S7 *)((int *)v23)[v22];
            if (v24->f8 <= 0) {
                goto L00487349;
            }
            v25 = v3->f4;
            v27 = v24->f4;
            for (v26 = 0; v26 < v24->f8; v26 = v26 + 1, v27 = (S3 *)((int)v27 + 2)) {
                v28 = v27->f0;
                v29 = (S5 *)((int *)v25)[v28];
                if (v9 == v29) {
                    goto L00487333;
                }
            }
            goto L00487349;
        }
        v17 = v10->f2d0;
        v18 = ((short *)v16)[v15];
        goto L004872d5;
    }
L0048736a:
    ;
}
