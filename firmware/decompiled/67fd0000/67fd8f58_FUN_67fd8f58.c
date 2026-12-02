// FUN_67fd8f58 @ 0x67fd8f58 (48 bytes)

bool FUN_67fd8f58(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_68086938(&DAT_80591800,param_1);
  if (iVar1 != 0) {
    iVar1 = prj_get_param(0x82e2cd08,0x6a,param_1);
    return iVar1 == 0;
  }
  return false;
}

