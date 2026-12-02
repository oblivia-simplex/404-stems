// FUN_6809ee28 @ 0x6809ee28 (54 bytes)

undefined4 FUN_6809ee28(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_107 [255];
  
  uVar1 = thunk_EXT_FUN_0000f4a8(auStack_107,param_1);
  iVar2 = thunk_EXT_FUN_0000f54c(uVar1,0x2f);
  if ((iVar2 == 0) && (iVar2 = thunk_EXT_FUN_0000f54c(auStack_107,0x5c), iVar2 == 0)) {
    return 0xffffffff;
  }
  uVar1 = FUN_6808a6c0(auStack_107);
  return uVar1;
}

