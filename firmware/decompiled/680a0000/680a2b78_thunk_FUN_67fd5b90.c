// thunk_FUN_67fd5b90 @ 0x680a2b78 (4 bytes)

void thunk_FUN_67fd5b90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [16];
  
  iVar1 = FUN_6807b848(auStack_28,param_1,1);
  iVar2 = FUN_6807b848(auStack_1c,param_2,1);
  if (iVar1 == 0 && iVar2 == 0) {
    iVar2 = FUN_680714de(auStack_28,auStack_1c);
  }
  else {
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
    *(int *)(DAT_67fd5bd4 + 0x228) = iVar2;
  }
  FUN_68082e16(iVar2);
  return;
}

