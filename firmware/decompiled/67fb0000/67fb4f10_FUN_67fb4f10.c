// FUN_67fb4f10 @ 0x67fb4f10 (84 bytes)

undefined4 FUN_67fb4f10(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(param_3 + 0xc);
  uVar3 = *(undefined4 *)(param_3 + 0x14);
  if ((uVar2 & DAT_67fb4fe8) != 0) {
    iVar1 = FUN_67fb40fe(uVar3,*(undefined4 *)(param_3 + 0x18));
    if (iVar1 < 0) goto LAB_67fb4f58;
    uVar2 = uVar2 & ~DAT_67fb4fe8;
    *(uint *)(param_3 + 0xc) = uVar2;
  }
  uVar2 = FUN_67fb40d4(uVar3,param_1,param_2,uVar2);
  *(uint *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + (param_2 - (uVar2 & 0x7fffffff));
  if (uVar2 == 0) {
    return 0;
  }
LAB_67fb4f58:
  FUN_67fb4efc(param_3);
  return 0xffffffff;
}

