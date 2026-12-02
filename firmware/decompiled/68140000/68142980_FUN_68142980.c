// FUN_68142980 @ 0x68142980 (42 bytes)

void FUN_68142980(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 500;
  if ((int)param_2 < 500) {
    uVar1 = param_2 & 0xffff;
  }
  if ((short)uVar1 < 0xb) {
    uVar1 = 10;
  }
  if (*(ushort *)(param_1 + 0x832) == uVar1) {
    return;
  }
  *(short *)(param_1 + 0x832) = (short)uVar1;
  *(undefined1 *)(param_1 + 0x836) = 1;
  return;
}

