// FUN_67ff9874 @ 0x67ff9874 (28 bytes)

uint FUN_67ff9874(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 0x10) + 1 & 0xffff;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return (param_1 & 0xffffff00 | param_2) & 0xffff | uVar1 << 0x10;
}

