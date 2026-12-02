// FUN_68085388 @ 0x68085388 (250 bytes)

undefined4
FUN_68085388(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_28;
  uint local_24;
  
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_5);
  uVar3 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_24,&local_28,param_5);
  uVar4 = iVar2 * param_3 + uVar3;
  if (iVar2 == 100) {
    if ((int)uVar4 < 1) {
      uVar4 = (-uVar4 / 100) * 100 + uVar4 * 2;
    }
    else {
      uVar4 = (uVar4 / 100) * 100;
    }
  }
  uVar5 = uVar4;
  if ((int)uVar4 < (int)local_24) {
    uVar5 = local_24;
  }
  if ((int)local_28 < (int)uVar4) {
    uVar5 = local_28;
  }
  if (uVar3 != uVar5) {
    if ((int)uVar5 <= (int)uVar3) {
      if (((int)uVar5 < (int)uVar3) && ((int)local_24 <= (int)uVar5)) {
        do {
          iVar2 = (**(code **)(*param_1 + 0x70))(param_1,param_2,uVar5,param_5);
          if (iVar2 != 0) goto LAB_68085470;
          bVar1 = (int)local_24 < (int)uVar5;
          uVar5 = uVar5 - 1;
        } while (bVar1);
      }
      return 0;
    }
    if ((int)uVar5 <= (int)local_28) {
      do {
        iVar2 = (**(code **)(*param_1 + 0x70))(param_1,param_2,uVar5,param_5);
        if (iVar2 != 0) {
LAB_68085470:
          (**(code **)(*param_1 + 0x18))(param_1,param_2,uVar5,param_5);
          return 1;
        }
        bVar1 = (int)uVar5 < (int)local_28;
        uVar5 = uVar5 + 1;
      } while (bVar1);
    }
  }
  return 0;
}

