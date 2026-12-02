// FUN_680e9060 @ 0x680e9060 (210 bytes)

undefined4 FUN_680e9060(int *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = (**(code **)(*param_1 + 0x100))(param_1);
  uVar6 = uVar2 - 1;
  if ((int)param_2 < (int)uVar2) {
    uVar6 = param_2 & ~((int)param_2 >> 0x1f);
  }
  uVar3 = param_1[0x2c];
  if (uVar3 != uVar6) {
    if ((int)uVar3 < (int)uVar6) {
      if ((int)uVar6 < (int)uVar2) {
        do {
          iVar4 = (**(code **)(*param_1 + 0x110))(param_1,uVar6,0);
          if (iVar4 != 0) goto LAB_680e90d4;
          uVar6 = uVar6 + 1;
        } while (uVar2 != uVar6);
      }
    }
    else {
      if ((int)uVar3 <= (int)uVar6) {
        return 0;
      }
      if ((int)uVar6 < 0) {
        return 0;
      }
      do {
        iVar4 = (**(code **)(*param_1 + 0x110))(param_1,uVar6,0);
        if (iVar4 != 0) {
LAB_680e90d4:
          if (param_1[0x2c] == uVar6) {
            return 0;
          }
          (**(code **)(*param_1 + 0xd4))(param_1,uVar6);
          uVar6 = param_1[0x27];
          uVar2 = param_1[0x2c];
          iVar4 = param_1[0x33];
          iVar5 = iVar4 + uVar6;
          if ((iVar5 <= (int)uVar2) || ((int)uVar2 < (int)uVar6)) {
            uVar6 = uVar2;
            if (iVar5 <= (int)uVar2) {
              uVar6 = (uVar2 - iVar4) + 1;
            }
            param_1[0x27] = uVar6;
          }
          uVar2 = param_1[0x2b] - iVar4;
          if (((int)uVar2 < (int)uVar6) || (uVar2 = uVar6, 0x7fffffff < uVar6)) {
            param_1[0x27] = uVar2 & ~((int)uVar2 >> 0x1f);
          }
          FUN_68095ad8(param_1);
          return 1;
        }
        bVar1 = 0 < (int)uVar6;
        uVar6 = uVar6 - 1;
      } while (bVar1);
    }
  }
  return 0;
}

