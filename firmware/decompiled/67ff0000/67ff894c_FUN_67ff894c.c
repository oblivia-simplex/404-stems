// FUN_67ff894c @ 0x67ff894c (34 bytes)

undefined4
FUN_67ff894c(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  
  if (param_1 != (undefined2 *)0x0) {
    uVar1 = FUN_6805962e(*(undefined4 *)(DAT_67ff89cc + (int)param_1),param_2,param_3,*param_1);
    uVar1 = FUN_67ff8144(param_1,uVar1,extraout_r2,param_4);
    return uVar1;
  }
  return 10;
}

