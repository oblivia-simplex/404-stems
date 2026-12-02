// FUN_680b9f50 @ 0x680b9f50 (278 bytes)

void FUN_680b9f50(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  param_4 = param_4 - param_2;
  uVar4 = param_4 + 1;
  piVar2 = (int *)(*(short *)(param_1[1] + 0xc) * param_3 + *(int *)(param_1[1] + 4) + param_2 * 4);
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if ((iVar1 < 0) || (iVar1 = (**(code **)(*param_1 + 0x18))(param_1), iVar1 < 0)) {
    if (-1 < param_4) {
      do {
        iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
        uVar4 = uVar4 - 1;
        if (-1 < iVar1) {
          *piVar2 = param_1[0xc];
        }
        piVar2 = piVar2 + 1;
      } while (0 < (int)uVar4);
    }
  }
  else {
    iVar1 = (int)uVar4 >> 1;
    if (param_5 == 0) {
      piVar3 = piVar2;
      if (0 < param_4) {
        do {
          *piVar3 = param_1[0xc];
          piVar3[1] = param_1[0xb];
          if (iVar1 < 2) {
            piVar2 = piVar3 + 2;
            break;
          }
          piVar3[2] = param_1[0xc];
          piVar3[3] = param_1[0xb];
          if (iVar1 == 2) {
            piVar2 = piVar3 + 4;
            break;
          }
          piVar3[4] = param_1[0xc];
          piVar3[5] = param_1[0xb];
          if (iVar1 < 4) {
            piVar2 = piVar3 + 6;
            break;
          }
          piVar3[6] = param_1[0xc];
          piVar2 = piVar3 + 8;
          iVar1 = iVar1 + -4;
          piVar3[7] = param_1[0xb];
          piVar3 = piVar2;
        } while (iVar1 != 0);
      }
      if ((uVar4 & 1) != 0) {
        *piVar2 = param_1[0xc];
        return;
      }
    }
    else {
      piVar3 = piVar2;
      if (0 < param_4) {
        do {
          *piVar3 = param_1[0xb];
          piVar3[1] = param_1[0xc];
          if (iVar1 < 2) {
            piVar2 = piVar3 + 2;
            break;
          }
          piVar3[2] = param_1[0xb];
          piVar3[3] = param_1[0xc];
          if (iVar1 == 2) {
            piVar2 = piVar3 + 4;
            break;
          }
          piVar3[4] = param_1[0xb];
          piVar3[5] = param_1[0xc];
          if (iVar1 < 4) {
            piVar2 = piVar3 + 6;
            break;
          }
          piVar3[6] = param_1[0xb];
          piVar2 = piVar3 + 8;
          iVar1 = iVar1 + -4;
          piVar3[7] = param_1[0xc];
          piVar3 = piVar2;
        } while (iVar1 != 0);
      }
      if ((uVar4 & 1) != 0) {
        *piVar2 = param_1[0xb];
        return;
      }
    }
  }
  return;
}

