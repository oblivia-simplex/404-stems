// FUN_6814a3f0 @ 0x6814a3f0 (44 bytes)

uint FUN_6814a3f0(ushort *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  
  FUN_6814a420();
  uVar1 = param_1[1];
  *param_2 = 0x80c9c100;
  *param_3 = 0x80cbc100;
  if ((char)uVar1 == '\0') {
    return (uint)*param_1;
  }
  return 0x10000;
}

