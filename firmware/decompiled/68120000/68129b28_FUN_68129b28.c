// FUN_68129b28 @ 0x68129b28 (118 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68129b28(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0x8023d973;
  uVar3 = 0x8023fe1a;
  uVar1 = uVar2;
  if (DAT_82e4e976 == '\0') {
    uVar1 = uVar3;
  }
                    /* "PSD    : %s" */
  FUN_680885c8(_DAT_80249724,1,2,s_PSD____s_68129ba0,uVar1);
                    /* "BATTERY: %s" */
  uVar1 = uVar3;
  if (0x8fc < _DAT_82e4e964) {
    uVar1 = uVar2;
  }
  FUN_680885c8(_DAT_80249724,1,3,s_BATTERY___s_68129bac,uVar1);
                    /* "USB    : %s" */
  if (DAT_82e4e975 == '\0') {
    uVar2 = uVar3;
  }
  FUN_680885c8(_DAT_80249724,1,4,s_USB____s_68129bb8,uVar2);
  return;
}

