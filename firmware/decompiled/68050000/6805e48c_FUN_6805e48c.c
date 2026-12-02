// FUN_6805e48c @ 0x6805e48c (40 bytes)

undefined4 FUN_6805e48c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_d8 [128];
  undefined1 auStack_58 [80];
  
  FUN_6805e5f8(param_1,auStack_58);
  iVar1 = FUN_68068fe2(auStack_58,auStack_d8);
  if ((iVar1 != 0) || (iVar1 = FUN_68068c0a(auStack_d8,param_2), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 0xb;
  }
  return uVar2;
}

