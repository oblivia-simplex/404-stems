// FUN_67fd1600 @ 0x67fd1600 (110 bytes)

bool FUN_67fd1600(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_80591ff3 = 1;
  iVar1 = FUN_68094710(0x15,0);
  uVar2 = FUN_68094710(0x13,0);
  uVar3 = FUN_68094710(0x14,0);
  if (iVar1 == 0) {
    uVar3 = FUN_68094710(0,0);
    iVar1 = 1;
  }
  FUN_68060458(0x80591fec,iVar1,uVar2,uVar3);
  DAT_80591ff0 = FUN_68094710(0x19,0);
  iVar1 = thunk_FUN_680a3478(param_1,0x80591fec,8);
  return iVar1 == 8;
}

