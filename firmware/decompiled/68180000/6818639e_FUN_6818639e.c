// FUN_6818639e @ 0x6818639e (68 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6818639e(uint param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint unaff_r5;
  undefined1 unaff_r6;
  uint unaff_r7;
  char in_NG;
  char in_ZR;
  char in_OV;
  
  *param_4 = param_3;
  param_4[1] = (uint)param_4;
  param_4[2] = unaff_r4;
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r7;
  if (in_ZR == '\0') {
    uVar2 = param_1;
    uVar3 = param_3;
    if (in_NG != in_OV) goto LAB_6818636c;
  }
  else {
    *(undefined1 *)(unaff_r5 + 0x11) = unaff_r6;
    uVar2 = (uint)*(byte *)(unaff_r7 + 0xd);
    bVar1 = *(byte *)(unaff_r7 + 0x15);
    unaff_r4 = (uint)*(byte *)(unaff_r7 + 0xd);
    *(byte *)(unaff_r7 + 0x15) = *(byte *)(unaff_r7 + 0xd);
    param_2 = *(undefined4 *)(*(byte *)(unaff_r7 + 0x19) + 0x44);
    *(uint *)(bVar1 + 0x54) = uVar2;
  }
  *(uint *)(unaff_r4 + 0x14) = param_3;
  *(uint *)(unaff_r4 + 0x14) = uVar2;
  *(uint *)(unaff_r4 + 0x44) = param_3;
  *(uint *)(unaff_r4 + 0x44) = unaff_r4;
  *(uint **)(unaff_r4 + 4) = param_4;
  uVar2 = _DAT_68186490;
  uVar3 = (uint)param_4 >> 0x18;
LAB_6818636c:
  func_0x68c86b3c(uVar2,param_2,uVar3,param_4,param_1,param_3,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

