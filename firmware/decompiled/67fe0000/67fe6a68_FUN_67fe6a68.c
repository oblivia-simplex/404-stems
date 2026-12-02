// FUN_67fe6a68 @ 0x67fe6a68 (70 bytes)

void FUN_67fe6a68(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_6809e370(param_2);
  if (iVar1 == 0) {
    return;
  }
  FUN_6809cf38(0x80d4e630,0xffffffff,param_2);
  iVar1 = FUN_6809e458(param_2);
  if (iVar1 != 0) {
    FUN_6809e530();
  }
  iVar1 = FUN_6809e0e8(param_2);
  if (iVar1 != 0) {
    FUN_6809dfb0(iVar1,1);
  }
  FUN_6809e388(param_2);
  return;
}

