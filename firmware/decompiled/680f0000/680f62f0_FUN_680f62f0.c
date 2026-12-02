// FUN_680f62f0 @ 0x680f62f0 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f62f0(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_34 [16];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
  FUN_68088148(uVar1,0);
  uStack_24 = uRam8022db30;
  uStack_20 = uRam8022db34;
  uStack_1c = uRam8022db38;
  uStack_18 = uRam8022db3c;
  FUN_68087738(_DAT_80591b48,auStack_34);
  FUN_68080b50(_DAT_80591b48,&uStack_24);
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  FUN_68094040(_DAT_80591b48,&uStack_24);
  FUN_680f6168(param_1,_DAT_80591b48,*(undefined4 *)(param_1 + 0x28),8,&uStack_24);
  FUN_68087738(_DAT_80591b48,auStack_34);
  return;
}

