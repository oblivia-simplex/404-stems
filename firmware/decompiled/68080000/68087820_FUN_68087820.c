// FUN_68087820 @ 0x68087820 (74 bytes)

uint FUN_68087820(int param_1,undefined4 param_2)

{
  short *psVar1;
  
  psVar1 = (short *)&DAT_80b14af0;
  if (param_1 < 0xa0) {
    psVar1 = (short *)(param_1 * 8 + -0x7fa07cf4);
  }
  switch(param_2) {
  case 0:
    return (int)*psVar1;
  case 1:
    return (uint)*(byte *)(psVar1 + 2);
  case 2:
    return (uint)(*(byte *)((int)psVar1 + 5) >> 7);
  case 3:
    return *(byte *)((int)psVar1 + 5) & 0x7f;
  case 4:
    return *(byte *)(psVar1 + 3) & 0x7f;
  default:
    return 0xffffffff;
  }
}

