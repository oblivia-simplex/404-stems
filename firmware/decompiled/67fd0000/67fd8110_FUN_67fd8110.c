// FUN_67fd8110 @ 0x67fd8110 (114 bytes)

int FUN_67fd8110(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  byte local_11;
  
  local_11 = 0;
  if ((((*param_2 & 0x9f) == 0) && (*(short *)(param_2 + 4) == 0)) && (*(short *)(param_2 + 6) == 0)
     ) {
    FUN_680839b8(*param_1,6,&local_11);
    if (local_11 < 4) {
      if (local_11 == 3) {
        iVar1 = FUN_67fda360(*param_1,7,0);
        if (iVar1 == 0) {
          local_11 = 1;
          iVar1 = FUN_67fda360(*param_1,6,&local_11);
        }
        return iVar1;
      }
      local_11 = param_2[2];
      iVar1 = FUN_67fda360(*param_1,7,&local_11);
      return iVar1;
    }
  }
  return 5;
}

