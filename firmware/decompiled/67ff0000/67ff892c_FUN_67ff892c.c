// FUN_67ff892c @ 0x67ff892c (32 bytes)

undefined4 FUN_67ff892c(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined2 *)0x0) {
    uVar1 = FUN_680595ba(*(undefined4 *)(DAT_67ff89cc + (int)param_1),param_2,param_3,*param_1);
    uVar1 = FUN_67ff8144(param_1,uVar1);
    return uVar1;
  }
  return 10;
}

