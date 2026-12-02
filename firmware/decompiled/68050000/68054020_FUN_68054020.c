// FUN_68054020 @ 0x68054020 (52 bytes)

int FUN_68054020(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_38 [36];
  undefined4 local_14 [2];
  
  iVar1 = FUN_68054056();
  if ((iVar1 == 0) &&
     ((iVar1 = FUN_68053fc8(*param_2,local_14), iVar1 != 0 ||
      (iVar1 = FUN_68053f7a(local_14[0],auStack_38), iVar1 != 0)))) {
    FUN_68053f2c(*param_2);
  }
  return iVar1;
}

