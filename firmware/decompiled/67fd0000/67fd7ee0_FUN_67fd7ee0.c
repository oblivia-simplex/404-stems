// FUN_67fd7ee0 @ 0x67fd7ee0 (88 bytes)

undefined4 FUN_67fd7ee0(undefined4 *param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  byte bStack_15;
  
  bStack_15 = 0;
  if (((((*param_2 & 0x9f) == 0x80) && (*(short *)(param_2 + 2) == 0)) &&
      (*(short *)(param_2 + 4) == 0)) &&
     ((*(short *)(param_2 + 6) == 1 && (FUN_680839b8(*param_1,6,&bStack_15), bStack_15 < 2)))) {
    *param_3 = param_1 + 3;
    *param_4 = 1;
    uVar1 = FUN_6805e148(*param_1,0x15);
    return uVar1;
  }
  return 5;
}

