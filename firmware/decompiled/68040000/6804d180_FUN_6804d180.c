// FUN_6804d180 @ 0x6804d180 (178 bytes)

undefined4 FUN_6804d180(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (1 < param_2) {
    return 0;
  }
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  if ((iVar1 != 10) && (iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar1 != 8)) {
    if (param_2 == 0) {
      FUN_680a8190(&DAT_82dffc88,0x77,0);
      return 0;
    }
    return 0;
  }
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x81,0);
  if (iVar1 != -1) {
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar2 == 10) {
      if (param_2 < 1) {
        FUN_680483a0(param_1,iVar1);
        return 1;
      }
      return 0;
    }
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar2 == 8) {
      FUN_6804d238(param_1,iVar1);
    }
  }
  return 1;
}

