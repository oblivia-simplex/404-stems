// FUN_68054008 @ 0x68054008 (24 bytes)

undefined4 FUN_68054008(byte param_1)

{
  int iVar1;
  
  iVar1 = DAT_680540b0 + (uint)param_1 * 0x18;
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xfffffffd;
  return 0;
}

