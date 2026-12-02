// FUN_68114818 @ 0x68114818 (18 bytes)

undefined4 FUN_68114818(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 0x31:
  case 0x3f:
  case 0x40:
    break;
  default:
    goto LAB_6811486e;
  case 0x3d:
    FUN_68099ab0(s_test_68114890,2000);
    break;
  case 0x3e:
    FUN_6809e748(0x82dfd314,0x48,0);
  }
  uVar1 = 1;
LAB_6811486e:
  return uVar1;
}

