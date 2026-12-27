// 0x0041c960 OPEN flags=/O2 size=540
// OPEN: DIFFERENT size differs: the object's function "?fn_0041c960@S3@@QAEXXZ" is 528 bytes, declared 540; DISTANCE order=139 size=12 slots=2 regs_local=42 regs_eval=12 bytes=431
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeZPosition(int); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int f38; int unk3c[11]; int f68; int f6c; int f70; int unk74[25]; int fd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; S4 *ff4; unsigned char ff8; char unkf9; short unkfa; int ffc; void fn_0041c960(void); int fn_0041cb80(S5 *); };
struct S4 { int f0; int f4; };
struct S5 { int f0; int f4; int f8; int fc; };
extern int g_00541bf0;
extern int g_00541ce4;
int fn_0041d440(S2 *);

void S3::fn_0041c960(void)
{
    int v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S1 *v7;
    S2 *v8;
    int v9;
    int v10;
    int v15;
    unsigned char v16;
    int v17;
    int v19;
    int v20;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v33;
    unsigned char v35;
    int v38;
    int v39;
    int v42;
    int v43;
    S5 loc16;

    v0 = 0;
    v1 = this->ff4;
    v2 = this->f70;
    v3 = v1->f0;
    v4 = v3 - v2;
    v5 = v4 - 1;
    if (!v4) {
        goto L0041cb18;
    }
L0041c98d:
    if (this->f14 != 0) {
        goto L0041cb18;
    }
    v6 = this->f34;
    v7 = (S1 *)((int)this + 0x34);
    loc16.f8 = v6;
    loc16.fc = this->f38;
    v8 = (S2 *)((int)this + 0x68);
    this->f14 = !((int (*)(S1 *))g_00541ce4)(v7);
    loc16.f0 = v8->f0;
    v9 = v7->f0;
    loc16.f4 = this->f6c;
    v10 = v7->f4;
    v17 = v9 - v6;
    v23 = v10 - loc16.fc;
    if (this->fd8 <= 0) {
    } else {
        v15 = 0;
L0041c9e4:
        v16 = ((char *)v15)[(int)this + 116];
        if ((unsigned int)v16 > 4) {
            v19 = v17;
            v20 = v23;
        } else {
            switch (v16) {
            case 0:
                v19 = v17;
                v20 = v23;
                goto L0041ca0e;
            case 1:
                goto L0041c9f6;
            case 2:
                goto L0041c9fa;
            case 3:
                goto L0041c9fe;
            case 4:
                goto L0041ca04;
            }
L0041c9f6:
            v19 = -v17;
            v20 = v23;
            goto L0041ca0e;
L0041c9fa:
            v19 = v17;
            v20 = -v23;
            goto L0041ca0e;
L0041c9fe:
            goto L0041ca0c;
L0041ca04:
            v17 = -v17;
            v23 = -v23;
L0041ca0c:
            v19 = v23;
            v20 = v17;
        }
L0041ca0e:
        v15 = v15 + 1;
        if (v15 < this->fd8) {
            v17 = v19;
            v23 = v20;
            goto L0041c9e4;
        }
        v17 = v19;
        v23 = v20;
    }
    loc16.f0 += v17;
    if (!this->ff8) {
        goto L0041ca46;
    }
    v24 = this->ffc;
    if (v24 < 2) {
        goto L0041cb48;
    }
    this->ffc = 0;
L0041ca46:
    loc16.f4 += v23;
L0041ca4a:
    if (!this->fn_0041cb80(&loc16)) {
        goto L0041caef;
    }
    v25 = v7->f0;
    v26 = loc16.f8;
    v27 = v7->f4;
    v28 = loc16.fc;
    v29 = v25 - v26;
    v30 = this->fd8;
    v42 = v27 - v28;
    v0 = 1;
    if (v30 <= 0) {
    } else {
        v33 = 0;
L0041ca83:
        v35 = ((char *)v33)[(int)this + 116];
        if ((unsigned int)v35 > 4) {
            v38 = v29;
            v39 = v42;
        } else {
            switch (v35) {
            case 0:
                v38 = v29;
                v39 = v42;
                goto L0041caad;
            case 1:
                goto L0041ca95;
            case 2:
                goto L0041ca99;
            case 3:
                goto L0041ca9d;
            case 4:
                goto L0041caa3;
            }
L0041ca95:
            v38 = -v29;
            v39 = v42;
            goto L0041caad;
L0041ca99:
            v38 = v29;
            v39 = -v42;
            goto L0041caad;
L0041ca9d:
            v39 = v29;
            goto L0041caab;
L0041caa3:
            v42 = -v42;
            v39 = -v29;
L0041caab:
            v38 = v42;
        }
L0041caad:
        v33 = v33 + 1;
        if (v33 < v30) {
            v29 = v38;
            v42 = v39;
            goto L0041ca83;
        }
        v29 = v38;
        v42 = v39;
    }
    v8->f0 += v29;
    if (!this->ff8) {
        goto L0041caea;
    }
    v43 = this->ffc;
    if (v43 < 2) {
        goto L0041cae1;
    }
    this->ffc = 0;
    v8->f4 += v42;
    goto L0041cafc;
L0041cae1:
    this->ffc = v43 + 1;
    goto L0041cafc;
L0041caea:
    v8->f4 += v42;
    goto L0041cafc;
L0041caef:
    v8->f0 = loc16.f0;
    v8->f4 = loc16.f4;
L0041cafc:
    fn_0041d440(v8);
    v5 -= 1;
    if (v5 != 0) {
        goto L0041c98d;
    }
L0041cb18:
    ((int (__stdcall *)(int, int))g_00541bf0)(this->f68, this->f6c);
    ((class CGraphicalObject *)this->f8)->ChangeZPosition(this->ff4->f4);
    return;
L0041cb48:
    this->ffc = v24 + 1;
    goto L0041ca4a;
}
