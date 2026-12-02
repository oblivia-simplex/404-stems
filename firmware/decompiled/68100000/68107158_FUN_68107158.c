// FUN_68107158 @ 0x68107158 (22 bytes)

undefined4 FUN_68107158(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = 0;
  switch(param_2) {
  case 0x31:
    uVar2 = func_0x6815c2a8(0x802499cc);
    if (uVar2 == 0) {
      FUN_6815c270(0x802499cc,1000,2000,param_1[0xb]);
    }
    func_0x6807fcd0(0x802499cc,uVar2 ^ 1);
    return 1;
  case 0x3d:
    iVar3 = func_0x68084160(param_1);
    if (iVar3 == 0) {
      iVar6 = param_1[0xb];
      iVar3 = iVar6;
      if (6 < iVar6) {
        iVar3 = 7;
      }
      iVar3 = iVar3 + 1;
      if (iVar6 < 1) {
        iVar3 = 1;
      }
      if (iVar6 != iVar3) {
        param_1[0xb] = iVar3;
        func_0x6815c398(0x802499cc);
        return 1;
      }
    }
    else {
      iVar6 = FUN_6807fce0(0x802499cc);
      iVar3 = iVar6;
      if (0x7d < iVar6) {
        iVar3 = 0x7e;
      }
      iVar4 = iVar3 + 1;
      if (iVar3 < 0) {
        iVar4 = 0;
      }
      if (iVar6 != iVar4) goto code_r0x68107278;
    }
    return 1;
  case 0x3e:
    iVar3 = func_0x68084160(param_1);
    if (iVar3 != 0) {
      uVar2 = FUN_6807fce0(0x802499cc);
      uVar5 = uVar2 - 1;
      if (0x7f < (int)uVar2) {
        uVar5 = 0x7f;
      }
      if (uVar2 == (uVar5 & ~((int)uVar5 >> 0x1f))) {
        return 1;
      }
code_r0x68107278:
      FUN_6807fcd8(0x802499cc);
      return 1;
    }
    iVar6 = param_1[0xb];
    iVar3 = iVar6 + -1;
    if (8 < iVar6) {
      iVar3 = 8;
    }
    if (iVar3 < 2) {
      iVar3 = 1;
    }
    if (iVar6 == iVar3) {
      return 1;
    }
    param_1[0xb] = iVar3;
    func_0x6815c398(0x802499cc);
    uVar1 = 1;
    break;
  case 0x40:
    iVar3 = FUN_68084a40(param_1);
    if (iVar3 != 0) {
      FUN_68084ae0(param_1);
      return 1;
    }
    if (param_1[10] == param_1[9]) {
      FUN_68083a68(param_1);
      return 1;
    }
    iVar3 = param_1[10] * 0x10000 + 0x10000;
    uVar1 = 1;
    if ((-1 < iVar3) && (iVar3 = iVar3 >> 0x10, iVar3 <= param_1[9])) {
      param_1[10] = iVar3;
      (**(code **)(*param_1 + 200))(param_1);
      FUN_68086860(param_1);
      return 1;
    }
  }
  return uVar1;
}

