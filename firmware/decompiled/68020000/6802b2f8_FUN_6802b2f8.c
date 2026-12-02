// FUN_6802b2f8 @ 0x6802b2f8 (168 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_6802b2f8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  FUN_6809ba28(0x60014000,0x100);
  iVar4 = 0;
  do {
    FUN_67fe0770(0x402a8000,iVar4);
    iVar4 = iVar4 + 0x1000;
  } while (iVar4 != 0x7f000);
                    /* "a:/SP404MKII_APP1U.bin" */
  uVar1 = FUN_680a4720(s_a__SP404MKII_APP1U_bin_6802b3a0,0);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  thunk_EXT_FUN_0000f84a(0x83ff1800,0x100,0xff);
  iVar4 = FUN_680a4708(uVar1,0x83ff1800,0x100);
  if (iVar4 != 0) {
    iVar4 = 0;
    do {
      iVar2 = FUN_6809ba98(0x402a8000,iVar4,0x83ff1800);
      if (iVar2 != 0) break;
      iVar4 = iVar4 + 0x100;
      thunk_EXT_FUN_0000f84a(0x83ff1800,0x100,0xff);
      iVar2 = FUN_680a4708(uVar1,0x83ff1800,0x100);
    } while (iVar2 != 0);
  }
  if ((0x400 < uVar1) || (*(int *)(uVar1 * 4 + -0x7f4a0c4c) == 0)) {
    return 0xffffffff;
  }
  uVar3 = FUN_6809adb6();
  if (0x7fffffff < uVar3) {
    uVar5 = 0;
    do {
      uVar3 = FUN_6809adb6(*(undefined4 *)(uVar1 * 4 + -0x7f4a0c4c));
      thunk_EXT_FUN_0000408c(1);
      if (3 < uVar5) break;
      uVar5 = uVar5 + 1;
    } while ((int)uVar3 < 0);
  }
  *(undefined1 *)(uVar1 + 0x80b603b4) = 0;
  *(undefined4 *)(uVar1 * 4 + -0x7f4a0c4c) = 0;
  _DAT_80b607b4 = _DAT_80b607b4 + -1;
  return uVar3;
}

