// FUN_680ec7b8 @ 0x680ec7b8 (236 bytes)

void FUN_680ec7b8(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [32];
  undefined1 auStack_3c [32];
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x1000000,0x100000f);
  FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,8);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0xe);
  sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
  if (*(char *)(param_1 + 0x1a6c) != '\0') {
    sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
  }
  iVar3 = (int)(short)(sVar1 + 0x35);
  prm_name(&DAT_82e009d0,auStack_3c,iVar3,0xffffffff);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x17,auStack_3c);
  uVar2 = prm_get(&DAT_82e009d0,iVar3,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_5c,iVar3,uVar2,0xffffffff);
  uStack_6c = 0x2e;
  uStack_68 = 0x28;
  uStack_64 = 0x52;
  uStack_60 = 0x32;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_6c);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x2a,auStack_5c);
  return;
}

