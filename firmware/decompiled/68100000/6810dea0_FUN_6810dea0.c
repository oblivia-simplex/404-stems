// FUN_6810dea0 @ 0x6810dea0 (128 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6810dea0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_1 + 0x1b34) = 0;
  uVar2 = FUN_68088648(param_2,1);
  *(undefined4 *)(param_1 + 0x1b28) = uVar2;
  FUN_68084c58(param_1,0x32);
  _DAT_802496f0 = 0xffff;
  *(undefined2 *)(param_1 + 0x1b15) = 0x101;
  *(undefined4 *)(param_1 + 0x1b24) = 0xffffffff;
  uVar1 = FUN_6809f9e0(0x24);
  *(undefined1 *)(param_1 + 0x1b36) = uVar1;
  uVar2 = FUN_6809fad0(0x82dfeed0,0x27c,(int)*(short *)(param_1 + 0x1b28));
  *(undefined4 *)(param_1 + 0x1b20) = uVar2;
  uVar1 = FUN_6809f9e0(0x31);
  *(undefined1 *)(param_1 + 0x1b2c) = uVar1;
  FUN_68081da8(param_1,0,0xc,0x80,0x40);
  return;
}

