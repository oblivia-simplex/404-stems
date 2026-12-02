// FUN_67fd3390 @ 0x67fd3390 (98 bytes)

int FUN_67fd3390(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_680a8728(0xff);
  thunk_EXT_FUN_0000f4a8(iVar2,param_2);
  iVar3 = thunk_EXT_FUN_0000f562();
  *(undefined2 *)(iVar3 + iVar2 + -3) = 0x4d54;
  *(undefined1 *)(iVar3 + iVar2 + -1) = 0x50;
  FUN_680a4798(iVar2);
  bVar1 = thunk_FUN_67fd5b90(param_2,iVar2);
  if (-1 < (int)((uint)bVar1 << 0x18)) {
    bVar1 = thunk_FUN_67fd5b90(param_1,param_2);
    if (-1 < (int)((uint)bVar1 << 0x18)) {
      bVar1 = thunk_FUN_67fd5b90(iVar2,param_1);
    }
  }
  FUN_680a8768(iVar2);
  return (int)(char)bVar1;
}

