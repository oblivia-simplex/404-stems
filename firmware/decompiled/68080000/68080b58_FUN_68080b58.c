// FUN_68080b58 @ 0x68080b58 (32 bytes)

undefined4 FUN_68080b58(undefined4 param_1,ushort param_2)

{
  undefined4 uVar1;
  
  if (5 < param_2) {
    return 0;
  }
  uVar1 = (**(code **)(**(int **)((uint)param_2 * 4 + -0x7fdf6880) + 0x68))();
  return uVar1;
}

