// FUN_680cde78 @ 0x680cde78 (430 bytes)

/* WARNING: Removing unreachable block (ram,0x680fa9aa) */
/* WARNING: Removing unreachable block (ram,0x680fa9a4) */
/* WARNING: Removing unreachable block (ram,0x680fa99c) */
/* WARNING: Removing unreachable block (ram,0x680fa9a0) */
/* WARNING: Removing unreachable block (ram,0x680fa9a6) */
/* WARNING: Removing unreachable block (ram,0x680faa44) */
/* WARNING: Removing unreachable block (ram,0x680faa48) */
/* WARNING: Removing unreachable block (ram,0x680faa56) */
/* WARNING: Removing unreachable block (ram,0x680fa94a) */
/* WARNING: Removing unreachable block (ram,0x680fa950) */
/* WARNING: Removing unreachable block (ram,0x680fa956) */
/* WARNING: Removing unreachable block (ram,0x680fa95c) */
/* WARNING: Removing unreachable block (ram,0x680fa968) */
/* WARNING: Removing unreachable block (ram,0x680fa970) */
/* WARNING: Removing unreachable block (ram,0x680fa974) */
/* WARNING: Removing unreachable block (ram,0x680faa14) */
/* WARNING: Removing unreachable block (ram,0x680faa18) */
/* WARNING: Removing unreachable block (ram,0x680fa978) */
/* WARNING: Removing unreachable block (ram,0x680fa97c) */
/* WARNING: Removing unreachable block (ram,0x680fa97e) */
/* WARNING: Removing unreachable block (ram,0x680fa982) */
/* WARNING: Removing unreachable block (ram,0x680faa30) */
/* WARNING: Removing unreachable block (ram,0x680faa62) */
/* WARNING: Removing unreachable block (ram,0x680fa9fc) */
/* WARNING: Removing unreachable block (ram,0x680faa00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680cde78(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0x51) {
    if ((param_2 == 0x22) && (param_3 == 1)) {
      FUN_680a2af0();
      (**(code **)(*param_1 + 0x14c))(param_1);
      FUN_6801c160();
      FUN_68083d20();
    }
    return 1;
  }
  if (param_3 != 2) {
    if (param_3 == 1) {
      FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
      iVar1 = _DAT_805925a4;
      _DAT_805925a4 = 0;
      FUN_68088af0(0);
      if ((iVar1 == 3) || (_DAT_805925a4 != 3)) {
        if ((iVar1 == 3) && (_DAT_805925a4 != 3)) {
          FUN_68096e38();
        }
      }
      else {
        FUN_68060568();
      }
      _DAT_802496f0 = _DAT_802496f0 | 2;
      if (param_1[0x697] != -1) {
        FUN_680a0058((int)(short)param_1[0x697]);
        return 1;
      }
    }
    return 1;
  }
  param_1[0x697] = -1;
  return 1;
}

