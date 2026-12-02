// FUN_6806ea12 @ 0x6806ea12 (376 bytes)

int FUN_6806ea12(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined1 auStack_538 [1144];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [128];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ea98,1,0,1);
  if (((iVar1 != 0) && (iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ea9c,1,0,1), iVar1 != 0)) ||
     (iVar1 = FUN_6807b996(&uStack_38,&DAT_6806eaa0,1,1,1), iVar1 != 0)) {
    iVar1 = FUN_6807b892(&uStack_38,1);
    if ((iVar1 == 2) && (iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ee8c,1,1,1), iVar1 == 0)) {
      iVar1 = FUN_680798ba(param_1,auStack_538);
      goto LAB_6806eb6a;
    }
    iVar1 = FUN_6807b892(&uStack_38,1);
    if (((iVar1 != 3) || (iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ee8c,1,1,1), iVar1 != 0)) ||
       ((iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ea98,1,2,1), iVar1 != 0 &&
        (iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ea9c,1,2,1), iVar1 != 0)))) {
      iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ee8c,1,1,1);
      if ((iVar1 == 0) &&
         ((iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ea98,1,2,1), iVar1 == 0 ||
          (iVar1 = FUN_6807b996(&uStack_38,&DAT_6806ea9c,1,2,1), iVar1 == 0)))) {
        FUN_6807b7e8(&uStack_38,2);
      }
      iVar1 = FUN_6806d6c8(auStack_c0,auStack_2c,auStack_538,param_1,&uStack_38,0);
      goto LAB_6806eb6a;
    }
  }
  iVar1 = FUN_680754b2(param_1,auStack_538);
LAB_6806eb6a:
  if (iVar1 == 0) {
    iVar1 = FUN_6806e1b0(auStack_538,0);
    if (iVar1 == 0) {
      iVar1 = FUN_6806e8b6(auStack_538,auStack_c0,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      iVar1 = 0x31;
    }
    FUN_6807e12e(auStack_b8);
  }
  return iVar1;
}

