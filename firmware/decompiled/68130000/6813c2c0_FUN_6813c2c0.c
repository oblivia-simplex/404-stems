// FUN_6813c2c0 @ 0x6813c2c0 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813c2c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  FUN_68084bd8(param_1,0x30,0x17);
  FUN_68084c18(param_1,0x80,0x1e);
  FUN_68084c58(param_1,0x32);
  iVar3 = 0;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  do {
    iVar1 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar3);
    if (iVar1 != 0) {
      *(int *)(param_1 + iVar4 * 4 + 0x9c) = iVar3;
      if (2 < iVar4) break;
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa0);
  uStack_1c = 0x320000;
  uStack_18 = 0xffff;
  uVar2 = FUN_6809f890(0x82e02518,&uStack_1c);
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  *(undefined4 *)(param_1 + 0xb0) = _DAT_82e100c0;
  *(undefined4 *)(param_1 + 0xb4) = _DAT_82e10360;
  return;
}

