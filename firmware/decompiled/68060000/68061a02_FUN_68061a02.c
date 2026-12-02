// FUN_68061a02 @ 0x68061a02 (78 bytes)

int FUN_68061a02(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_518 [1144];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [128];
  undefined1 auStack_18 [12];
  
  iVar1 = FUN_6806d6c8(auStack_a0,auStack_18,auStack_518,param_1,param_2,0);
  if (iVar1 == 0) {
    iVar1 = FUN_6806e1b0(auStack_518,0);
    if (iVar1 == 0) {
      iVar1 = FUN_680619d8(param_1,auStack_518,auStack_a0);
    }
    else {
      iVar1 = 0x31;
    }
    FUN_6807e12e(auStack_98);
  }
  return iVar1;
}

