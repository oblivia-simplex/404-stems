// FUN_67fb3510 @ 0x67fb3510 (242 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fb3510(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = param_1[5];
  if (((*(byte *)(param_1 + 3) & 3) == 0) || (iVar1 = FUN_67fb40f2(iVar7), iVar1 != 0)) {
    return 2;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      iVar7 = func_0x67fb3608(param_1);
      param_2 = param_2 + iVar7;
    }
    else {
      if (param_3 != 2) {
        return 2;
      }
      iVar7 = FUN_67fb410e(iVar7);
      uVar2 = param_1[3];
      param_1[3] = uVar2 | 0x10;
      if (iVar7 < 0) {
        FUN_67fb4efc(param_1);
        return 1;
      }
      if ((int)((uVar2 | 0x10) << 0xf) < 0) {
        uVar2 = param_1[0xb];
        if ((uint)param_1[0xb] <= (uint)param_1[1]) {
          uVar2 = param_1[1];
        }
        iVar1 = (uVar2 + param_1[6]) - param_1[4];
        if (iVar7 < iVar1) {
          iVar7 = iVar1;
        }
      }
      param_2 = param_2 + iVar7;
    }
  }
  if (param_2 < 0) {
    return 2;
  }
  uVar2 = param_1[1];
  uVar4 = param_1[3];
  if (((uint)param_1[0xb] < uVar2) && (param_1[0xb] = uVar2, (int)(uVar4 << 0xe) < 0)) {
    uVar4 = uVar4 & 0xfffdffff | 0x10;
  }
  iVar7 = param_1[6];
  if (iVar7 <= param_2) {
    uVar3 = param_1[0xb];
    uVar5 = uVar2;
    if (uVar2 < uVar3) {
      uVar5 = uVar3;
    }
    uVar6 = param_1[4];
    if (param_2 < (int)((uVar5 + iVar7) - uVar6)) {
      uVar5 = uVar2;
      if (uVar2 < uVar3) {
        uVar5 = uVar3;
      }
      if (uVar5 != uVar6) {
        param_2 = param_2 - iVar7;
        param_1[2] = param_2 - param_1[7];
        if (uVar2 < uVar3) {
          uVar2 = uVar3;
        }
        *param_1 = param_2 - (uVar2 - uVar6);
        param_1[1] = uVar6 + param_2;
        uVar4 = uVar4 & 0xffffffdf;
        goto LAB_67fb35f4;
      }
    }
  }
  param_1[2] = 0;
  *param_1 = 0;
  uVar4 = uVar4 | 0x20;
  param_1[10] = param_2;
LAB_67fb35f4:
  param_1[3] = uVar4 & _DAT_67fb3604;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return 0;
}

