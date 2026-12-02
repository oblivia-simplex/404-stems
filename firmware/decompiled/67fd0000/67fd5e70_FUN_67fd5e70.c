// FUN_67fd5e70 @ 0x67fd5e70 (628 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd5e70(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  _DAT_80591de4 = param_1;
  _DAT_83538e2c = 1;
  uVar1 = (uint)*(byte *)(param_2 + 1);
  if ((char)*(byte *)(param_2 + 1) < '\0') {
    if ((uVar1 - 0x80 < 0x13) && ((1 << (uVar1 - 0x80 & 0xff) & 0x7e001U) != 0)) {
LAB_67fd5f62:
      FUN_6805e280(param_1,param_2,0);
      return _DAT_83538e2c;
    }
    if (uVar1 == 0xd0) {
      if (*(char *)(param_2 + 2) == '\x16') {
        piVar3 = (int *)&DAT_83009ff4;
        do {
          iVar2 = piVar3[1];
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 5) = 0x40;
            uVar1 = (param_1 + 1) - *piVar3;
            if (0xfffe < uVar1) {
              uVar1 = 0xffff;
            }
            if (uVar1 == 0) {
              uVar1 = 1;
            }
            *(short *)(iVar2 + 6) = (short)uVar1;
            if (piVar3[2] == 0) {
              *(undefined4 *)(iVar2 + 0xc) = 0;
            }
            piVar3[1] = 0;
          }
          piVar3 = piVar3 + 3;
        } while (piVar3 < (int *)0x8300a2f4);
        FUN_6805f470(param_1);
        FUN_6805e280(param_1 + 1,&DAT_8023318c,0);
        return _DAT_83538e2c;
      }
      if (*(char *)(param_2 + 2) == '\x15') {
        thunk_EXT_FUN_0000f89e(&DAT_83009ff4,0x300);
        _DAT_80591dda = 0;
        _DAT_80591dfc = 0;
        _DAT_80591dde = 0;
        _DAT_80591df0 = _DAT_8023318c;
        _DAT_80591df4 = _DAT_80233190;
        _DAT_80591df8 = param_1;
        return _DAT_83538e2c;
      }
    }
    else if (uVar1 == 0xf0) goto LAB_67fd5f62;
  }
  else if (*(char *)(param_2 + 4) < '\0') {
    piVar3 = (int *)&DAT_83009ff4;
    do {
      iVar2 = piVar3[1];
      if ((((iVar2 != 0) && (*(byte *)(iVar2 + 1) == uVar1)) &&
          (*(char *)(iVar2 + 2) == *(char *)(param_2 + 2))) &&
         (*(char *)(iVar2 + 3) == *(char *)(param_2 + 3))) {
        *(undefined1 *)(iVar2 + 5) = *(undefined1 *)(param_2 + 5);
        uVar1 = 0xffff;
        if ((uint)(param_1 - *piVar3) < 0xffff) {
          uVar1 = param_1 - *piVar3;
        }
        if (uVar1 == 0) {
          uVar1 = 1;
        }
        *(short *)(iVar2 + 6) = (short)uVar1;
        if (piVar3[2] == 0) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
        }
        piVar3[1] = 0;
        return _DAT_83538e2c;
      }
      piVar3 = piVar3 + 3;
    } while (piVar3 < (int *)0x8300a2f4);
  }
  else {
    iVar2 = 0xf;
    piVar3 = (int *)0x8300a058;
    do {
      if (piVar3[-0x18] == 0) {
        iVar2 = iVar2 + -0xf;
LAB_67fd605e:
        *(int *)(&DAT_83009ff4 + iVar2 * 0xc) = param_1;
        *(undefined4 *)(&DAT_83009ffc + iVar2 * 0xc) = 0;
        FUN_6805e280(param_1);
        return _DAT_83538e2c;
      }
      if (piVar3[-0x15] == 0) {
        iVar2 = iVar2 + -0xe;
        goto LAB_67fd605e;
      }
      if (piVar3[-0x12] == 0) {
        iVar2 = iVar2 + -0xd;
        goto LAB_67fd605e;
      }
      if (piVar3[-0xf] == 0) {
        iVar2 = iVar2 + -0xc;
        goto LAB_67fd605e;
      }
      if (piVar3[-0xc] == 0) {
        iVar2 = iVar2 + -0xb;
        goto LAB_67fd605e;
      }
      if (piVar3[-9] == 0) {
        iVar2 = iVar2 + -10;
        goto LAB_67fd605e;
      }
      if (piVar3[-6] == 0) {
        iVar2 = iVar2 + -9;
        goto LAB_67fd605e;
      }
      if (piVar3[-3] == 0) {
        iVar2 = iVar2 + -8;
        goto LAB_67fd605e;
      }
      if (*piVar3 == 0) {
        iVar2 = iVar2 + -7;
        goto LAB_67fd605e;
      }
      if (piVar3[3] == 0) {
        iVar2 = iVar2 + -6;
        goto LAB_67fd605e;
      }
      if (piVar3[6] == 0) {
        iVar2 = iVar2 + -5;
        goto LAB_67fd605e;
      }
      if (piVar3[9] == 0) {
        iVar2 = iVar2 + -4;
        goto LAB_67fd605e;
      }
      if (piVar3[0xc] == 0) {
        iVar2 = iVar2 + -3;
        goto LAB_67fd605e;
      }
      if (piVar3[0xf] == 0) {
        iVar2 = iVar2 + -2;
        goto LAB_67fd605e;
      }
      if (piVar3[0x12] == 0) {
        iVar2 = iVar2 + -1;
        goto LAB_67fd605e;
      }
      if (piVar3[0x15] == 0) goto LAB_67fd605e;
      iVar2 = iVar2 + 0x10;
      piVar3 = piVar3 + 0x30;
    } while (iVar2 != 0x4f);
  }
  return 1;
}

