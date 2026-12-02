// FUN_68114668 @ 0x68114668 (32 bytes)

bool FUN_68114668(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_68145658(param_1[1]);
  if (iVar1 == 0) {
    iVar1 = FUN_68145658(*param_1);
    return iVar1 == 0;
  }
  return false;
}

