// FUN_67faa850 @ 0x67faa850 (216 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67faa850(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  
  cVar1 = *param_2;
  if (((cVar1 == '\x01') || (cVar1 == '\x03')) || (cVar1 == '\x05')) {
    uVar4 = FUN_67fac422();
    return uVar4;
  }
  uVar4 = 0xffffffef;
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    if ((param_2[2] != 0) && (((byte)param_2[2] < 0x11 && (bVar2 = param_2[1], bVar2 < 0x11)))) {
      if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x18) < 0) {
        if (bVar2 != 0) {
          return 0;
        }
      }
      else if (bVar2 == 0) {
        return 0;
      }
      return 0xffffffc7;
    }
    puVar8 = &DAT_67faac98;
    uVar7 = 0x1736;
                    /* "sdd" */
    pcVar3 = s_sdd_67faac9c;
  }
  else {
    if (cVar1 == '\x06') {
      if ((*(char *)(param_1 + 0x3b) != '\x01') ||
         (-1 < (int)((uint)*(byte *)(param_1 + 0x98) << 0x1d))) {
        if (-1 < *(int *)(param_1 + 0xa0) << 6) {
          return 0xffffffc7;
        }
        return 0;
      }
      puVar8 = &DAT_67faac98;
      uVar4 = 0xffffffbd;
      uVar7 = 0x1763;
      uVar5 = 6;
      uVar6 = 0xffffffbd;
                    /* "sdd" */
      pcVar3 = s_sdd_67faac9c;
      goto LAB_67faa914;
    }
    puVar8 = &DAT_67faa84c;
    uVar7 = 0x16e3;
    pcVar3 = _DAT_67faac94;
  }
  uVar6 = 0xffffffef;
  uVar5 = 1;
LAB_67faa914:
  FUN_67fb277e(1,pcVar3,0,2,uVar5,uVar6,1,uVar7,puVar8,param_1 + 0x6c);
  return uVar4;
}

