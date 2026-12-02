// FUN_6807e72a @ 0x6807e72a (32 bytes)

undefined4 FUN_6807e72a(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0xffffffff;
  if (((param_1 != 0) && (uVar2 = (uint)*(char *)(param_1 + 0x2d), -1 < (int)uVar2)) && (uVar2 < 4))
  {
    uVar1 = *(undefined4 *)(DAT_6807ea48 + uVar2 * 0x14);
  }
  return uVar1;
}

