// FUN_680ca7f8 @ 0x680ca7f8 (188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ca7f8(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  FUN_680a2b80(0x82e01144,0x35,0,0);
  FUN_680a2af0();
  iVar2 = FUN_6809ef98(0x82e01144,0x35,0);
  if (iVar2 == 0) {
    sVar1 = FUN_6809ef98(0x82e01144,0x58,0);
    if (sVar1 == 0) {
      uVar3 = (uint)*(byte *)(param_1 + 0x1aa4);
    }
    else {
      uVar3 = FUN_6809f9e0(0x12);
      *(char *)(param_1 + 0x1aa4) = (char)uVar3;
    }
    FUN_68080fe0(param_1,uVar3 != 0);
  }
  post_cmd(0x18,0,0);
  FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
  _DAT_802496f0 = 0xffff;
  uVar4 = sys_get(&DAT_80591adc,9,0);
  *(undefined4 *)(param_1 + 0x1aa0) = uVar4;
  FUN_680a6c90(&DAT_82dffc88,0x46,uVar4,0);
  FUN_680a2b80(0x82e01144,0x34,0,0);
  return;
}

