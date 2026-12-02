// FUN_6805dcbe @ 0x6805dcbe (28 bytes)

undefined4 FUN_6805dcbe(byte param_1)

{
  int iVar1;
  
  iVar1 = DAT_6805de5c + (uint)param_1 * 0xb4;
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) & 0xfffffffd;
  return 0;
}

