// FUN_68130de0 @ 0x68130de0 (298 bytes)

undefined4 FUN_68130de0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 != 0) {
    return 0;
  }
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x3a,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x39,0);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x3c,0);
  if (param_3 < 0) {
    if (iVar2 == 1) {
      if (iVar1 < 1) {
        FUN_680a6c90(&DAT_82dffc88,0x39,0,0);
        goto LAB_68130ecc;
      }
      iVar3 = iVar1 + -1;
LAB_68130e7a:
      uVar4 = 0x3a;
LAB_68130e84:
      uVar4 = FUN_680a6c90(&DAT_82dffc88,uVar4,iVar3,0);
      FUN_68130a50(uVar4,*(undefined4 *)(param_1 + 0x34));
      return 0;
    }
    if (iVar2 != 0) {
      if (0 < iVar3) {
        iVar3 = iVar3 + -1;
        uVar4 = 0x3c;
        goto LAB_68130e84;
      }
      FUN_680a6c90(&DAT_82dffc88,0x39,1,0);
      uVar4 = 0x3a;
      uVar5 = 6;
      goto LAB_68130eb0;
    }
  }
  else {
    if (iVar2 == 1) {
      if (iVar1 < 6) {
        iVar3 = iVar1 + 1;
        goto LAB_68130e7a;
      }
      FUN_680a6c90(&DAT_82dffc88,0x39,2,0);
      uVar4 = 0x3c;
    }
    else {
      if (iVar2 != 0) {
        if (0 < iVar3) {
          return 0;
        }
        iVar3 = iVar3 + 1;
        uVar4 = 0x3c;
        goto LAB_68130e84;
      }
      FUN_680a6c90(&DAT_82dffc88,0x39,1,0);
      uVar4 = 0x3a;
    }
    uVar5 = 0;
LAB_68130eb0:
    FUN_680a6c90(&DAT_82dffc88,uVar4,uVar5,0);
  }
  (*(code *)**(undefined4 **)(param_1 + 0x1a6c))(param_1 + 0x1a6c,0,0,0);
LAB_68130ecc:
  uVar4 = FUN_681311c0(param_1);
  FUN_68130a50(uVar4,*(undefined4 *)(param_1 + 0x34));
  return 0;
}

