// FUN_68123918 @ 0x68123918 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68123918(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar2 = FUN_68083478(0x82e02510);
  iVar3 = FUN_68086a78(uVar2,1,1);
  *(int *)(param_1 + 0x18) = iVar3;
  if (iVar3 != 0) {
    FUN_68081e38(iVar3,0x23,1);
  }
  uVar1 = FUN_680854f8(7);
  *(undefined2 *)(param_1 + 0x30) = uVar1;
  local_c = _DAT_8022db1c;
  local_10 = _DAT_8022db18;
  local_14 = _DAT_8022db14;
  local_18 = _DAT_8022db10;
  uVar2 = FUN_6809e5d4(0x844);
  iVar3 = FUN_68142c30(uVar2,*(undefined4 *)(param_1 + 0x14),&local_18);
  *(undefined4 *)(iVar3 + 0x838) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(int *)(param_1 + 0x1c) = iVar3;
  FUN_681239a0(param_1,(int)*(short *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 8) = 5000;
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  return;
}

