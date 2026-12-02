// FUN_680567e8 @ 0x680567e8 (48 bytes)

int FUN_680567e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_10;
  
  iStack_10 = param_4;
  iVar1 = FUN_680564b4(param_1,&iStack_10,0);
  if (iVar1 == 0) {
    iVar2 = iStack_10 + (uint)*(byte *)(iStack_10 + 0x89) * 0x20;
    iVar2 = func_0x68098704(iStack_10,*(undefined4 *)(iVar2 + 0x32c),*(undefined4 *)(iVar2 + 0x334))
    ;
    if (-1 < iVar2) {
      iVar1 = -0x1e;
    }
  }
  return iVar1;
}

