// FUN_67fb3a88 @ 0x67fb3a88 (88 bytes)

byte * FUN_67fb3a88(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined1 extraout_r1;
  uint uVar4;
  undefined1 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar5;
  undefined4 uStack_8;
  
  uStack_8 = param_4;
                    /* "*** assertion failed: " */
  FUN_67fb5070(s_____assertion_failed__67fb3ae0);
  FUN_67fb5070(param_1);
                    /* ", file " */
  FUN_67fb5070(s___file_67fb3af8);
  FUN_67fb5070(param_2);
                    /* ", line " */
  FUN_67fb5070(s___line_67fb3b00);
  uVar1 = (undefined2)uStack_8;
  pcVar2 = (char *)((int)&uStack_8 + 2);
  uStack_8 = (uint)CONCAT12(10,uVar1);
  for (; 0 < param_3; param_3 = param_3 / 10) {
    pcVar2 = pcVar2 + -1;
    *pcVar2 = (char)(param_3 % 10) + '0';
  }
  FUN_67fb5070();
  FUN_67fb3802();
  *(undefined1 *)(param_3 + 0xd) = extraout_r1;
  *(undefined4 *)(param_2 + 0x54) = extraout_r3;
  *(undefined1 *)(param_2 + 0x11) = extraout_r2;
  *(int *)(param_3 + 0x14) = param_2;
  uVar4 = *(uint *)(param_1 + 0x44);
  *(int *)(param_3 + 0x44) = param_1;
  uVar5 = *(undefined4 *)(param_3 + 0x14);
  *(int *)(param_1 + 0x54) = param_3;
  *(undefined4 *)(param_1 + 0x54) = uVar5;
  pbVar3 = (byte *)(*(int *)(param_1 + 0x14) + -1);
  do {
    pbVar3 = pbVar3 + 1;
    if ((uVar4 & 0xff) == (uint)*pbVar3) {
      return pbVar3;
    }
  } while (*pbVar3 != 0);
  return (byte *)0x0;
}

