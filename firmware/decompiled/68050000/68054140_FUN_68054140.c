// FUN_68054140 @ 0x68054140 (592 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68054140(uint param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  bool bVar9;
  
  if (3999 < param_1) {
    param_1 = 4000;
  }
  if ((int)param_1 < 0x2e) {
    param_1 = 0x2d;
  }
  bVar1 = *(byte *)(param_2 + -0x7cc3e2b0);
  uVar6 = (int)(param_1 * 0xfff + -0x2cfd3) / 0xf73;
  sVar3 = *(short *)(param_2 * 4 + -0x7cc3e318);
  *(short *)(param_2 * 4 + -0x7cc3e318) = (short)uVar6;
  uVar4 = uVar6 >> 4;
  *(short *)(param_2 * 4 + -0x7cc3e316) = sVar3;
  if ((uVar6 & 0xfffff) >> 4 != (uint)bVar1) {
    *(char *)(param_2 + -0x7cc3e2b0) = (char)uVar4;
  }
  uVar5 = _DAT_833c1ce0;
  sVar2 = (short)param_2;
  if ((uVar6 & 0xffff) == 0) {
    if (*(char *)(param_2 + -0x7cc3e254) == '\0') {
      return;
    }
    if (sVar3 != 0) {
      return;
    }
    sVar3 = *(short *)(param_2 * 2 + -0x7cc3e288) + -1;
    *(short *)(param_2 * 2 + -0x7cc3e288) = sVar3;
    if (0 < sVar3) {
      return;
    }
    FUN_6808abe8((int)sVar2);
    FUN_680010d0((int)sVar2,0);
    func_0x6807fce8();
    *(undefined1 *)(param_2 + -0x7cc3e254) = 0;
    return;
  }
  if (sVar3 == 0) {
    return;
  }
  if (*(char *)(param_2 + -0x7cc3e254) == '\0') {
    uVar8 = 1;
    if ((uVar4 & 0xff) != 1) {
      uVar8 = uVar6 >> 5;
    }
    uVar7 = (undefined1)uVar8;
    bVar9 = _DAT_833c1ce0 != 4;
    *(undefined1 *)(param_2 + -0x7cc3e254) = 1;
    if (bVar9) {
      uVar8 = uVar8 & 0xff;
      if (uVar8 < *(byte *)(_DAT_833c1da8 + -0x7fdccca8)) {
        uVar7 = 0;
      }
      else if (uVar5 < 3) {
        uVar7 = 0x7f;
        uVar6 = ((_DAT_833c1ce4 * 3) / 2 + 100) *
                (uVar8 * *(ushort *)(uVar5 * 0x100 + -0x7fdd2328 + uVar8 * 2) >> 8);
        if (uVar6 / 100 < 0x7f) {
          uVar7 = (undefined1)(uVar6 / 100);
        }
      }
      else if (uVar5 == 3) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = 0x7f;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    FUN_6808aba8((int)sVar2);
    FUN_68001128((int)sVar2,uVar7);
    func_0x6807fce8();
    *(undefined2 *)(param_2 * 2 + -0x7cc3e23c) = 0;
    *(short *)(param_2 * 2 + -0x7cc3e288) = (short)_DAT_833c1d74;
    return;
  }
  uVar5 = 1;
  if ((uVar4 & 0xff) != 1) {
    uVar5 = uVar6 >> 5;
  }
  if (_DAT_833c1ce0 == 4) goto LAB_6805431a;
  uVar6 = uVar5 & 0xff;
  if (*(byte *)(_DAT_833c1da8 + -0x7fdccca8) <= uVar6) {
    if (_DAT_833c1ce0 < 3) {
      uVar6 = ((_DAT_833c1ce4 * 3) / 2 + 100) *
              (uVar6 * *(ushort *)(_DAT_833c1ce0 * 0x100 + -0x7fdd2328 + uVar6 * 2) >> 8);
      uVar5 = 0x7f;
      if (uVar6 / 100 < 0x7f) {
        uVar5 = uVar6 / 100;
      }
      goto LAB_6805431a;
    }
    if (_DAT_833c1ce0 == 3) {
      uVar5 = 0;
      if (uVar6 != 0) {
        uVar5 = 0x7f;
      }
      goto LAB_6805431a;
    }
  }
  uVar5 = 0;
LAB_6805431a:
  sVar3 = *(short *)(param_2 * 2 + -0x7cc3e23c) + 1;
  *(short *)(param_2 * 2 + -0x7cc3e23c) = sVar3;
  if (sVar3 < 0x14) {
    return;
  }
  FUN_68001180((int)sVar2,uVar5 & 0xff);
  func_0x6807fce8();
  *(undefined2 *)(param_2 * 2 + -0x7cc3e23c) = 0;
  return;
}

