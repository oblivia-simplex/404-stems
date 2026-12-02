// FUN_68079f56 @ 0x68079f56 (76 bytes)

undefined4 FUN_68079f56(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 extraout_r3;
  
  if ((param_1 & 0xffff) >> 8 == 6) {
    iVar1 = FUN_68079ac6(param_1,param_2,param_3,0);
    uVar2 = FUN_68079572(iVar1,param_1);
    puVar3 = (uint *)FUN_6807958a(iVar1,uVar2);
    if (((iVar1 != 0) && (puVar3 != (uint *)0x0)) && (param_2 != 0)) {
      uVar4 = *(uint *)(param_2 + 8);
      if ((uVar4 < 2) || (*(int *)(iVar1 + 0x48) + 2U <= uVar4)) {
        uVar2 = 10;
      }
      else {
        *(uint *)(iVar1 + 0x68) = uVar4;
        uVar2 = extraout_r3;
      }
      *puVar3 = param_1;
      return uVar2;
    }
  }
  return 10;
}

