// FUN_68018318 @ 0x68018318 (32 bytes)

undefined4 FUN_68018318(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return 0;
  }
  uVar1 = FUN_6809e5d4(0x29c);
  uVar1 = FUN_680fc8b8(uVar1,param_2);
  return uVar1;
}

