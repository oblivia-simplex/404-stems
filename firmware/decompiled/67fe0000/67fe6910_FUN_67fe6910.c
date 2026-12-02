// FUN_67fe6910 @ 0x67fe6910 (80 bytes)

void FUN_67fe6910(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar1 = thunk_EXT_FUN_0000f562(param_3);
    iVar2 = FUN_680a8728(iVar1 + 1);
    iVar3 = 0;
    if (iVar2 != 0) {
      thunk_EXT_FUN_0000f64e(iVar2,param_3,iVar1);
      *(undefined1 *)(iVar2 + iVar1) = 0;
      iVar3 = iVar2;
    }
  }
  FUN_67feacc0(param_1,param_2,iVar3,param_4,param_5);
  return;
}

