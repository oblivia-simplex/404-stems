// FUN_67fb144e @ 0x67fb144e (168 bytes)

undefined8 FUN_67fb144e(uint param_1,char *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = FUN_67fb1750();
  if (-1 < iVar1) {
    FUN_67fb085a(DAT_67fb1690 + 0x10,0);
    iVar6 = DAT_67fb1690 + 0x1c;
    iVar1 = iVar6 + ((int)param_1 >> 8) * 0x48;
    if ((*(char *)(iVar1 + -0x40) != '\0') && ((int)(param_1 & 0xff) <= *(int *)(iVar1 + -0x28))) {
      FUN_67fb3b98(param_2,iVar1 + -0x40);
      if ((param_1 & 0xff) != 0) {
        uStack_18 = uStack_18 & 0xffffff;
        pcVar2 = (char *)((int)&uStack_18 + 3);
        for (pcVar5 = param_2; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
        }
        iVar4 = (param_1 & 0xff) - 1;
        do {
          iVar3 = iVar4 % 10;
          iVar4 = iVar4 / 10;
          pcVar2 = pcVar2 + -1;
          *pcVar2 = (char)iVar3 + '0';
        } while (iVar4 != 0);
        FUN_67fb3d26(pcVar5);
      }
      FUN_67fb0860(DAT_67fb1690 + 0x10,0);
      return CONCAT44(param_2,(((iVar1 + -0x48) - iVar6) / 0x48) * 0x100 + 0x100);
    }
    iVar1 = -0x2a;
    FUN_67fb0860(DAT_67fb1690 + 0x10,0);
  }
  return CONCAT44(param_2,iVar1);
}

