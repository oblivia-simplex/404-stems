// FUN_680e29c0 @ 0x680e29c0 (116 bytes)

void FUN_680e29c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [31];
  undefined1 uStack_31;
  
  iVar1 = *(int *)(param_1 + 0x1a80);
  if (iVar1 == 0) {
    FUN_67ffcc98(auStack_50,0x40,0x20);
    iVar1 = *(int *)(param_1 + 0x1a88);
  }
  else {
    thunk_EXT_FUN_0000f4a8(auStack_50,iVar1 + *(int *)(iVar1 + 0x4b4) + 0x9c);
    iVar1 = *(int *)(param_1 + 0x1a88);
  }
  if (iVar1 == 0) {
    uStack_31 = 0;
    FUN_6814f288(0x82e2cd08,auStack_50);
  }
  else {
    uVar2 = FUN_680f95f0(param_1);
    FUN_680954e8(0x82e2cd08,uVar2,auStack_50);
  }
  post_cmd(0xd,1,0);
  FUN_68096e48();
  return;
}

