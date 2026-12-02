// FUN_68158e90 @ 0x68158e90 (332 bytes)

undefined4 FUN_68158e90(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  piVar6 = param_1 + 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  iVar1 = FUN_6809b200(piVar6,param_1 + 10,0x10);
  if ((iVar1 != 0x10) || ((char)param_1[10] != 'X')) {
    return 0;
  }
  if ((*(char *)((int)param_1 + 0x29) == 'M') &&
     ((*(char *)((int)param_1 + 0x2a) == 'V' && (*(char *)((int)param_1 + 0x2b) == 'f')))) {
    uVar2 = param_1[0xb];
    uVar4 = param_1[0xc];
    uVar5 = param_1[0xd];
    param_1[0xb] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18;
    param_1[0xc] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
    uVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    param_1[0xd] = uVar2;
    if (param_1[0x11] != 0) {
      if (param_1[0x12] == 0) {
        return 0;
      }
      if ((int)uVar2 < 0) {
        return 0;
      }
      if (param_1[0x13] < (int)uVar2) {
        return 0;
      }
      iVar1 = FUN_6808c608();
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      iVar3 = (**(code **)(*param_1 + 8))(param_1,param_1[0x15]);
      if (iVar3 != 0) {
        FUN_67ff70b0(piVar6,param_1[0xd],1);
        *(undefined1 *)(param_1 + 0x14) = 1;
        return 1;
      }
      if (*(char *)((int)param_1 + 0x43) == '\0') {
        iVar3 = FUN_6809b200(piVar6,param_1[0x11],param_1[0xd]);
        if (iVar3 != 0) {
          uVar2 = FUN_6808c608();
          if ((int)uVar2 < iVar1) {
            uVar2 = uVar2 & 0x7fffffff;
          }
          if (param_1[0x17] < (int)(uVar2 - iVar1)) {
            param_1[0x17] = uVar2 - iVar1;
          }
          *(undefined1 *)(param_1 + 0x14) = 1;
          return 1;
        }
      }
      else {
        iVar3 = FUN_6809b200(piVar6,param_1[0x12],param_1[0xd]);
        if (iVar3 != 0) {
          uVar2 = FUN_6808c608();
          if ((int)uVar2 < iVar1) {
            uVar2 = uVar2 & 0x7fffffff;
          }
          if (param_1[0x17] < (int)(uVar2 - iVar1)) {
            param_1[0x17] = uVar2 - iVar1;
          }
          iVar1 = FUN_6808c608();
          iVar3 = FUN_67ff6ee8(param_1[0x11],param_1[0x12],0xbb800);
          if (iVar3 == param_1[0x13]) {
            uVar2 = FUN_6808c608();
            if ((int)uVar2 < iVar1) {
              uVar2 = uVar2 & 0x7fffffff;
            }
            if (param_1[0x18] < (int)(uVar2 - iVar1)) {
              param_1[0x18] = uVar2 - iVar1;
            }
            *(undefined1 *)(param_1 + 0x14) = 1;
            return 1;
          }
          if (param_1[0x11] != 0) {
            thunk_EXT_FUN_0000f85a();
          }
        }
      }
    }
  }
  return 0;
}

