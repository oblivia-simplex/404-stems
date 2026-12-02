// FUN_67fac81c @ 0x67fac81c (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fac81c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_48;
  undefined1 auStack_44 [10];
  undefined2 uStack_3a;
  uint uStack_34;
  undefined4 auStack_18 [2];
  
  FUN_67fb3e4c(&iStack_48,_DAT_67fac8a8,0x30);
  iStack_48 = param_1;
  FUN_67fb3fdc(auStack_44,param_1 + 0x6c,8);
  uStack_3a = *(undefined2 *)(param_1 + 0x38);
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    uStack_34 = uStack_34 | 0x4000;
  }
  iVar1 = FUN_67fb0ef2(&iStack_48,auStack_18,param_1 + 0x58);
  if (iVar1 < 0) {
    FUN_67fb277e(1,_DAT_67fac8a0,0,1,6,iVar1,1,0x3c7,_DAT_67fac8a0 + -4,param_1 + 0x6c);
  }
  else {
    if (*(int *)(param_1 + 0x54) == 0) {
      *(undefined4 *)(param_1 + 0x54) = auStack_18[0];
    }
    uVar2 = func_0x67fb08e4(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
  }
  return iVar1;
}

