// FUN_681310e8 @ 0x681310e8 (208 bytes)

undefined4 FUN_681310e8(int *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 3) {
    uVar2 = (**(code **)(*param_1 + 0x164))(param_1,3,param_3);
    uVar4 = 3;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 1) {
        FUN_6809f9e0(0x2a);
        uVar2 = (**(code **)(*param_1 + 0x164))(param_1,1,param_3);
        FUN_680870b0(param_1 + 0x69b,uVar2,1,0);
        return 1;
      }
      return 0;
    }
    bVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    iVar3 = FUN_6809f9e0(0x2a);
    if ((2 < bVar1) &&
       ((iVar3 != 0 || bVar1 == 3 || (iVar3 = FUN_680a8190(&DAT_82dffc88,0x4a,0), iVar3 != 1)))) {
      return 1;
    }
    uVar2 = (**(code **)(*param_1 + 0x164))(param_1,2,param_3);
    uVar4 = 2;
  }
  FUN_680870b0(param_1 + 0x69b,uVar2,uVar4,0);
  return 1;
}

