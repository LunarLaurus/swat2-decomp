// 0x004330f0 OPEN flags=/O2 size=588
// OPEN: DIFFERENT size differs: the object's function "?fn_004330f0@@YAXH@Z" is 16 bytes, declared 588; DISTANCE order=172 size=572 slots=0 regs_local=0 regs_eval=0 bytes=2
// OPEN: tried: Reddington draft or search.
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };

void fn_004330f0(int p1)
{
    int v0;
    int v1;

    v0 = (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0);
    v1 = v0 & 0xffff;
    if ((unsigned int)(v1 - 0xd) <= 56) {
        switch (v1) {
        case 0xd:
            return;
        case 0xe:
            return;
        case 0xf:
            return;
        case 0x10:
            return;
        case 0x11:
            return;
        case 0x12:
            return;
        case 0x13:
            return;
        case 0x14:
            return;
        case 0x15:
            return;
        case 0x16:
            return;
        case 0x17:
            return;
        case 0x18:
            return;
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
            goto L00433254;
        case 0x1d:
            return;
        case 0x1e:
            return;
        case 0x1f:
            return;
        case 0x20:
            return;
        case 0x21:
            return;
        case 0x22:
            return;
        case 0x23:
            return;
        case 0x24:
            return;
        case 0x25:
            return;
        case 0x26:
            return;
        case 0x27:
            return;
        case 0x28:
            return;
        case 0x29:
            return;
        case 0x2a:
            return;
        case 0x2b:
            return;
        case 0x2c:
            return;
        case 0x2d:
            return;
        case 0x2e:
            return;
        case 0x2f:
            return;
        case 0x30:
            return;
        case 0x31:
            return;
        case 0x32:
            return;
        case 0x33:
            return;
        case 0x34:
            return;
        case 0x35:
            return;
        case 0x36:
            return;
        case 0x37:
            return;
        case 0x38:
            return;
        case 0x39:
            return;
        case 0x3a:
            return;
        case 0x3b:
            return;
        case 0x3c:
            return;
        case 0x3d:
            return;
        case 0x3e:
            return;
        case 0x3f:
            return;
        case 0x40:
            return;
        case 0x41:
            return;
        case 0x42:
            return;
        case 0x43:
            return;
        case 0x44:
            return;
        case 0x45:
            return;
        }
        return;
    }
L00433254:
    ;
}
