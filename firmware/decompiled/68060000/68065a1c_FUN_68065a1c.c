// FUN_68065a1c @ 0x68065a1c (32 bytes)

undefined4 FUN_68065a1c(uint *param_1)

{
  short sVar1;
  
  sVar1 = (short)param_1[0x138] + -1;
  *(short *)(param_1 + 0x138) = sVar1;
  if (sVar1 == 0) {
    param_1[10] = 0;
    *param_1 = *param_1 & 0xfffffffe;
  }
  return 0;
}

