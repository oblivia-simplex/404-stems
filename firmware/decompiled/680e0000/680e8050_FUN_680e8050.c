// FUN_680e8050 @ 0x680e8050 (672 bytes)

void FUN_680e8050(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  
  iVar1 = FUN_6808c608();
  iVar2 = (**(code **)(*param_1 + 0x118))(param_1);
  iVar4 = iVar2;
  while (iVar4 != 0) {
    uVar3 = FUN_6808c608();
    if ((int)uVar3 < iVar1) {
      uVar3 = uVar3 & 0x7fffffff;
    }
    if (0x22 < (int)(uVar3 - iVar1)) break;
    iVar4 = (**(code **)(*param_1 + 0x118))(param_1);
  }
  uVar5 = (**(code **)(*param_1 + 0xe8))(param_1);
  iVar4 = (**(code **)(*param_1 + 0xfc))(param_1);
  if (iVar4 == 0) {
    uVar7 = 0;
    if (iVar2 != 0) {
      param_1[0x36] = 500;
      (**(code **)(*param_1 + 0x11c))(param_1);
      *(undefined1 *)(param_1 + 0x38) = 1;
      param_1[0x36] = 500;
      iVar4 = (**(code **)(*param_1 + 0x100))(param_1);
      param_1[0x2b] = iVar4;
      param_1[0x17] = 0;
      param_1[0x18] = iVar4 + -1;
      param_1[0x27] = -1;
      param_1[0x2e] = -1;
      (**(code **)(*param_1 + 0xc4))(param_1);
      if (0x7fffffff < (uint)param_1[0x27]) {
        iVar4 = param_1[0x2b];
        uVar3 = param_1[0x2c];
        if (iVar4 <= (int)uVar3) {
          uVar3 = 0;
          if (0 < iVar4) {
            uVar3 = iVar4 - 1;
          }
          param_1[0x2c] = uVar3;
        }
        iVar1 = param_1[0x33];
        param_1[0x27] = uVar3;
        if (iVar1 < 1) {
          uVar3 = (uVar3 - iVar1) + 1;
          param_1[0x27] = uVar3;
        }
        uVar6 = iVar4 - iVar1;
        if (((int)uVar6 < (int)uVar3) || (uVar6 = uVar3, 0x7fffffff < uVar3)) {
          param_1[0x27] = uVar6 & ~((int)uVar6 >> 0x1f);
        }
      }
      FUN_68095ad8(param_1);
      uVar3 = (**(code **)(*param_1 + 0xec))(param_1,uVar5);
      if (0x7fffffff < uVar3) {
        uVar3 = param_1[0x2c];
      }
      param_1[0x2c] = -1;
      (**(code **)(*param_1 + 0x94))(param_1,uVar3);
      iVar4 = param_1[0x2b];
      uVar3 = param_1[0x2c];
      if (iVar4 <= (int)uVar3) {
        uVar3 = 0;
        if (0 < iVar4) {
          uVar3 = iVar4 - 1;
        }
        param_1[0x2c] = uVar3;
      }
      iVar1 = param_1[0x33];
      param_1[0x27] = uVar3;
      if (iVar1 < 1) {
        uVar3 = (uVar3 - iVar1) + 1;
        param_1[0x27] = uVar3;
      }
      uVar6 = iVar4 - iVar1;
      if (((int)uVar6 < (int)uVar3) || (uVar6 = uVar3, 0x7fffffff < uVar3)) {
        param_1[0x27] = uVar6 & ~((int)uVar6 >> 0x1f);
      }
      goto LAB_680e82aa;
    }
LAB_680e82ba:
    iVar4 = param_1[0x37];
    *(undefined1 *)(param_1 + 0x38) = uVar7;
  }
  else {
    param_1[0x36] = 500;
    (**(code **)(*param_1 + 0x11c))(param_1);
    *(undefined1 *)(param_1 + 0x38) = 1;
    param_1[0x36] = 500;
    iVar4 = (**(code **)(*param_1 + 0x100))(param_1);
    param_1[0x2b] = iVar4;
    param_1[0x17] = 0;
    param_1[0x18] = iVar4 + -1;
    param_1[0x27] = -1;
    param_1[0x2e] = -1;
    (**(code **)(*param_1 + 0xc4))(param_1);
    if (0x7fffffff < (uint)param_1[0x27]) {
      iVar4 = param_1[0x2b];
      uVar3 = param_1[0x2c];
      if (iVar4 <= (int)uVar3) {
        uVar3 = 0;
        if (0 < iVar4) {
          uVar3 = iVar4 - 1;
        }
        param_1[0x2c] = uVar3;
      }
      iVar1 = param_1[0x33];
      param_1[0x27] = uVar3;
      if (iVar1 < 1) {
        uVar3 = (uVar3 - iVar1) + 1;
        param_1[0x27] = uVar3;
      }
      uVar6 = iVar4 - iVar1;
      if (((int)uVar6 < (int)uVar3) || (uVar6 = uVar3, 0x7fffffff < uVar3)) {
        param_1[0x27] = uVar6 & ~((int)uVar6 >> 0x1f);
      }
    }
    FUN_68095ad8(param_1);
    param_1[0x2c] = -1;
    (**(code **)(*param_1 + 0x94))(param_1,0);
    iVar4 = param_1[0x2b];
    uVar3 = param_1[0x2c];
    if (iVar4 <= (int)uVar3) {
      uVar3 = 0;
      if (0 < iVar4) {
        uVar3 = iVar4 - 1;
      }
      param_1[0x2c] = uVar3;
    }
    iVar1 = param_1[0x33];
    param_1[0x27] = uVar3;
    if (iVar1 < 1) {
      uVar3 = (uVar3 - iVar1) + 1;
      param_1[0x27] = uVar3;
    }
    uVar6 = iVar4 - iVar1;
    if (((int)uVar6 < (int)uVar3) || (uVar6 = uVar3, (int)uVar3 < 0)) {
      param_1[0x27] = uVar6 & ~((int)uVar6 >> 0x1f);
    }
    if (iVar2 != 0) {
LAB_680e82aa:
      param_1[0x36] = 500;
      FUN_68095ad8(param_1);
      uVar7 = 1;
      goto LAB_680e82ba;
    }
    iVar4 = param_1[0x37];
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  if ((0 < iVar4) && (param_1[0x37] = iVar4 + -0x32, iVar4 + -0x32 != 0 && 0x31 < iVar4)) {
LAB_680e82f8:
    return;
  }
  switch(param_1[0x29]) {
  case 3:
    iVar4 = *param_1;
    uVar5 = 0xffffffff;
    break;
  case 4:
    iVar4 = *param_1;
    uVar5 = 1;
    break;
  case 5:
    iVar4 = *param_1;
    uVar5 = 0xffffffff;
    goto code_r0x680e8320;
  case 6:
    iVar4 = *param_1;
    uVar5 = 1;
code_r0x680e8320:
    (**(code **)(iVar4 + 0x8c))(param_1,uVar5);
    goto code_r0x68095ad8;
  default:
    goto LAB_680e82f8;
  }
  (**(code **)(iVar4 + 0x90))(param_1,uVar5);
code_r0x68095ad8:
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

