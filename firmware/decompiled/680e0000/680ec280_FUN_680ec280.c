// FUN_680ec280 @ 0x680ec280 (246 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ec280(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  
  if (*(char *)(param_1 + 0x1a80) == '\0') {
                    /* "UTILITY/BACKUP RESTORE " */
    FUN_68088018(param_1,s_UTILITY_BACKUP_RESTORE_680ec378,0xffffff9e);
    if (*(int *)(param_1 + 0x1a6c) == 0) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
      FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0x14,0x80,0x40);
      FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0xf);
      if (*(int *)(param_1 + 0x1a7c) == 0) {
        uStack_4c = 0x3f2e6f;
        uStack_50 = 0x4e205055;
        uStack_54 = 0x4b434142;
      }
      else {
        uStack_48 = 0;
        uStack_4c = 0x3f2e6f4e;
        uStack_50 = 0x2045524f;
        uStack_54 = 0x54534552;
      }
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),5,0x20,&uStack_54);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
      uVar2 = FUN_6809ef98(0x82e01144,0x42,0);
      FUN_680814c8(0x82e01144,&uStack_54,0x42,uVar2,0);
      FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x73,0x20,&uStack_54);
      return;
    }
  }
  else if ((*(int *)(param_1 + 0x1a78) == 1) && (iVar1 = func_0x68017040(), iVar1 != 0)) {
    _DAT_8024587c = 0x39;
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    DAT_80592438 = 0;
    DAT_8059243a = 0;
    if (DAT_80592439 == '\0') {
      DAT_80592439 = '\x01';
    }
    FUN_6809a420(0x80591b24);
    return;
  }
  return;
}

