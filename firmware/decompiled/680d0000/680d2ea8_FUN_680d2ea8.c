// FUN_680d2ea8 @ 0x680d2ea8 (54 bytes)

/* WARNING: Removing unreachable block (ram,0x680d2b10) */
/* WARNING: Removing unreachable block (ram,0x680d2b08) */
/* WARNING: Removing unreachable block (ram,0x680d2b0c) */
/* WARNING: Removing unreachable block (ram,0x680d2bc4) */
/* WARNING: Removing unreachable block (ram,0x680d2bd4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d2ea8(int param_1)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 auStack_3e [38];
  undefined4 uStack_18;
  
  if (*(char *)(param_1 + 0x16) != '\0') {
    FUN_680e6d90();
    pcVar4 = (char *)0x680d2f90;
    sVar2 = 1;
    goto code_r0x680885c8;
  }
                    /* "Contrast Check High" */
  pcVar4 = s_Contrast_Check_High_680d2f94;
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0:
    FUN_680e6d90();
    pcVar4 = s_LCD_Check_680d2ff0;
    break;
  case 1:
    uVar1 = 0xffffff;
    uVar3 = 0;
    goto code_r0x680d2f20;
  case 2:
    uVar1 = 0;
    uVar3 = 0xffffff;
code_r0x680d2f20:
    FUN_6809dad8(_DAT_80591b48,uVar1,uVar3);
    uStack_18 = 0x40;
    FUN_6809a810(_DAT_80591b48,0,0,0x80);
    return;
  case 3:
    FUN_6809dad8(_DAT_80591b48,0,0xffffff);
    uStack_18 = 0x40;
    FUN_6809a810(_DAT_80591b48,0,0,0x80);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    uStack_18 = 0xe;
    FUN_6809a810(_DAT_80591b48,6,10,0x7a);
    uStack_18 = 0x18;
    FUN_6809a810(_DAT_80591b48,6,0x14,0x7a);
    uStack_18 = 0x22;
    FUN_6809a810(_DAT_80591b48,6,0x1e,0x7a);
    uStack_18 = 0x2c;
    FUN_6809a810(_DAT_80591b48,6,0x28,0x7a);
    uStack_18 = 0x36;
    FUN_6809a810(_DAT_80591b48,6,0x32,0x7a);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    uStack_18 = 0x3f;
    FUN_68087fe8(_DAT_80591b48,0,0,0x7f);
    return;
  case 5:
    pcVar4 = s_Contrast_Check_Low_680d2fcc;
  case 4:
    FUN_680e6d90();
    FUN_680885c8(_DAT_80249724,1,1,pcVar4);
    pcVar4 = s_Press__ENTER__680d2fe0;
    break;
  case 6:
    FUN_680e6d90();
    FUN_680885c8(_DAT_80249724,1,1,s_Contrast_Check_Mid_680d2fa8);
    pcVar4 = s_Press__>___NEXT_680d2fbc;
    break;
  default:
    return;
  }
  sVar2 = 2;
code_r0x680885c8:
  if (_DAT_80591b48 != 0) {
    thunk_EXT_FUN_0000e644(auStack_3e,pcVar4);
    FUN_6809db98(_DAT_80591b48,0);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809dba0(_DAT_80591b48,7,sVar2 * 9 + 1,auStack_3e);
  }
  return;
}

