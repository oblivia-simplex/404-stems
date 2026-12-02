// FUN_67ff896e @ 0x67ff896e (30 bytes)

undefined4 FUN_67ff896e(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_68059882(*(undefined4 *)(DAT_67ff89cc + param_1));
    uVar1 = FUN_67ff8144(param_1,uVar1);
    return uVar1;
  }
  return 10;
}

