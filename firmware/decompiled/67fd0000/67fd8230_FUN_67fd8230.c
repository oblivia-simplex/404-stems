// FUN_67fd8230 @ 0x67fd8230 (122 bytes)

undefined4 FUN_67fd8230(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bStack_11;
  
  bStack_11 = 0;
  if (((((*param_2 & 0x9f) == 0) && (*(short *)(param_2 + 4) == 0)) &&
      (*(short *)(param_2 + 6) == 0)) && (FUN_680839b8(*param_1,6,&bStack_11), bStack_11 < 2)) {
    bStack_11 = 0;
    FUN_67fda360(*param_1,6,&bStack_11);
    param_2 = param_2 + 2;
    if (*(short *)param_2 == 0) {
      bStack_11 = 1;
      FUN_67fda360(*param_1,6,&bStack_11);
    }
    FUN_68067640(*param_1,3,param_2);
    uVar1 = FUN_6805e148(*param_1,9,param_2);
    return uVar1;
  }
  return 5;
}

