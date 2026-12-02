// FUN_680f64d8 @ 0x680f64d8 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f64d8(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_1 + 0xa0) != '\0') {
    uVar1 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
    FUN_68088148(uVar1,0);
    uStack_28 = uRam8022db40;
    uStack_24 = uRam8022db44;
    uStack_20 = uRam8022db48;
    uStack_1c = uRam8022db4c;
    FUN_68087738(_DAT_80591b48,auStack_38);
    FUN_68080b50(_DAT_80591b48,&uStack_28);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_68094040(_DAT_80591b48,&uStack_28);
    FUN_680f63f8(param_1,_DAT_80591b48,*(undefined4 *)(param_1 + 0x28),
                 *(undefined4 *)(param_1 + 0x20));
    FUN_68087738(_DAT_80591b48,auStack_38);
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  return;
}

