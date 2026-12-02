// FUN_67fd8008 @ 0x67fd8008 (90 bytes)

undefined4 FUN_67fd8008(undefined4 *param_1,byte *param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char cStack_15;
  
  cStack_15 = '\0';
  if (((((*param_2 & 0x9f) == 0x81) && (*(short *)(param_2 + 2) == 0)) &&
      (*(short *)(param_2 + 6) == 1)) && (FUN_680839b8(*param_1,6,&cStack_15), cStack_15 == '\0')) {
    *(short *)(param_1 + 3) = *(short *)(param_2 + 4) << 8;
    *param_3 = (int)(param_1 + 3);
    *param_4 = 1;
    uVar1 = FUN_6805e148(*param_1,0x16);
    return uVar1;
  }
  return 5;
}

