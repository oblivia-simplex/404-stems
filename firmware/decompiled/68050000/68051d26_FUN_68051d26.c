// FUN_68051d26 @ 0x68051d26 (174 bytes)

int FUN_68051d26(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_24;
  uint uStack_20;
  undefined1 auStack_1c [4];
  
  if (((param_1 == 0) || (param_2 == 0)) || ((param_2 < 0 && (param_3 == 1)))) {
LAB_68051d48:
    iVar3 = 1;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0xac) + 8);
    if (param_3 != 1) {
      if (param_3 != 2) goto LAB_68051d48;
      param_2 = param_2 + iVar3;
    }
    *(int *)(*(int *)(param_1 + 0xac) + 8) = param_2;
    if ((*(int *)(param_1 + 0xa8) != 0) || (iVar1 = FUN_6805dd2a(param_1), iVar1 == 2)) {
      uVar5 = *(int *)(*(int *)(param_1 + 0xac) + 8) * 0x20;
      iVar1 = FUN_6805dce2(param_1);
      iVar2 = FUN_6805dcf4(param_1);
      uVar4 = uVar5 / (uint)(iVar2 * iVar1);
      iVar1 = FUN_6805dce2(param_1);
      iVar2 = FUN_6805dcf4(param_1);
      if (uVar5 != iVar2 * iVar1 * (uVar5 / (uint)(iVar2 * iVar1))) {
        uVar4 = uVar4 + 1;
      }
      iVar1 = FUN_6805459a(param_1,*(undefined4 *)(*(int *)(param_1 + 0xac) + 4),uVar4,&uStack_24,
                           auStack_1c,&uStack_20,0);
      if ((iVar1 != 0) || (uVar4 != uStack_20)) {
        *(int *)(*(int *)(param_1 + 0xac) + 8) = iVar3;
        return iVar1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0xac) + 0xc) = uStack_24;
    }
    iVar3 = 0;
  }
  return iVar3;
}

