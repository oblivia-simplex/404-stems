// FUN_67fb7064 @ 0x67fb7064 (122 bytes)

undefined8 FUN_67fb7064(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int unaff_r11;
  undefined8 uVar3;
  
  uVar3 = FUN_67fb70e8(param_1,param_2 >> 0xb,param_3 >> 0xb | param_2 << 0x15,param_4 + -0x3c01);
  if (0x7ff < ((uint)uVar3 & 0x7fffffff) + 2) {
    if (unaff_r11 < 1) {
      uVar2 = 0xffffffff;
      uVar1 = DAT_67fb70e0;
    }
    else {
      uVar2 = 0;
      uVar1 = DAT_67fb70e4;
    }
    return CONCAT44(uVar2,uVar1);
  }
  return CONCAT44(extraout_r2,(int)((ulonglong)uVar3 >> 0x20) + (uint)uVar3 * 0x100000);
}

