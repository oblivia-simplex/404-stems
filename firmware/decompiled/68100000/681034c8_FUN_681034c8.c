// FUN_681034c8 @ 0x681034c8 (438 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681034c8(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  
  uVar2 = uRam80cfe994;
  puVar4 = (ushort *)(param_1 + 0x6b1);
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  FUN_68088750(_DAT_80591b48,0,0,0x7f,0x3f);
  if (uVar2 < 0x14) {
    if (param_1[0x6b2] == 0) {
                    /* "G:/xpage/work1/pages/roland_logo" */
      (**(code **)(*param_1 + 0x13c))(param_1,0xe,0x12,s_G__xpage_work1_pages_roland_logo_8023f603);
    }
    else {
      FUN_68088860(_DAT_80591b48,0,0);
    }
  }
  else if (uVar2 - 0x14 < 0x14) {
    if (param_1[0x6b2] == 0) {
                    /* "G:/xpage/work1/pages/roland_logo" */
      (**(code **)(*param_1 + 0x13c))(param_1,0xe,0x12,s_G__xpage_work1_pages_roland_logo_8023f603);
    }
    else {
      FUN_68088860(_DAT_80591b48,0,0);
    }
    iVar5 = 0;
    do {
      uVar1 = *puVar4;
      iVar3 = uRam80cfe994 * 0x3f;
      uVar1 = (uVar1 ^ uVar1 >> 2 ^ uVar1 >> 3 ^ uVar1 >> 5) << 0xf | uVar1 >> 1;
      *puVar4 = uVar1;
      if ((int)(uint)(uVar1 >> 10) <= (iVar3 + -0x4ec) / 0x14) {
        FUN_6809daa8(param_1[0xd],0,(int)(short)iVar5,0x7f);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x40);
  }
  else if (uVar2 - 0x28 < 0x14) {
    if (param_1[0x6b3] == 0) {
                    /* "G:/xpage/work1/pages/product_logo" */
      (**(code **)(*param_1 + 0x13c))(param_1,0xe,0x12,s_G__xpage_work1_pages_product_log_8023f624);
    }
    else {
      FUN_68088860(_DAT_80591b48,0,0);
    }
    iVar5 = 0;
    do {
      uVar1 = *puVar4;
      iVar3 = 0x3c - uRam80cfe994;
      uVar1 = (uVar1 ^ uVar1 >> 2 ^ uVar1 >> 3 ^ uVar1 >> 5) << 0xf | uVar1 >> 1;
      *puVar4 = uVar1;
      if ((int)(uint)(uVar1 >> 10) <= (iVar3 * 0x3f) / 0x14) {
        FUN_6809daa8(param_1[0xd],0,(int)(short)iVar5,0x7f);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x40);
  }
  else if (param_1[0x6b3] == 0) {
                    /* "G:/xpage/work1/pages/product_logo" */
    (**(code **)(*param_1 + 0x13c))(param_1,0xe,0x12,s_G__xpage_work1_pages_product_log_8023f624);
  }
  else {
    FUN_68088860(_DAT_80591b48,0,0);
  }
  uRam80cfe994 = uRam80cfe994 + 1;
  return;
}

