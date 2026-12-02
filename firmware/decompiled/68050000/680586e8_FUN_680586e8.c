// FUN_680586e8 @ 0x680586e8 (34 bytes)

void FUN_680586e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_10;
  
  local_10 = param_4;
  iVar1 = FUN_68058c5e(param_1,&local_10);
  if ((iVar1 == 0) && (iVar1 = FUN_680584d2(param_1,local_10), iVar1 == 0)) {
    *(undefined4 *)(local_10 + 0x5c) = *(undefined4 *)(local_10 + 0x58);
  }
  return;
}

