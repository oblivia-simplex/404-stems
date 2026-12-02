// FUN_68058b18 @ 0x68058b18 (20 bytes)

undefined4 FUN_68058b18(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  
  uVar2 = 0;
  local_10 = param_4;
  iVar1 = FUN_68058c3e(param_1,&local_10);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(local_10 + 0x14);
  }
  return uVar2;
}

