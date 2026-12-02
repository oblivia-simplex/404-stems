// FUN_67fc8080 @ 0x67fc8080 (562 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fc8080(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint in_fpscr;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  puVar2 = (uint *)(param_1 >> 0x10 & 0xfff | 0x400d8000);
  if ((*puVar2 >> (param_1 & 0x1f) & 1) != 0) {
    if ((*puVar2 & 0xc000) == 0) {
      if (_DAT_400d8270 << 0x1b < 0) {
        uVar3 = *puVar2;
        uVar1 = 24000000;
      }
      else {
        uVar3 = *puVar2;
        uVar1 = _DAT_833b9034;
      }
    }
    else {
      uVar3 = *puVar2;
      uVar1 = 0;
    }
    if ((int)(uVar3 << 0xf) < 0) {
      return uVar1;
    }
    if ((int)param_1 < 0x70000d) {
      if ((int)param_1 < 0x20000d) {
        if (param_1 == 0xd) {
          return (_DAT_400d8000 & 0x7f) * uVar1 >> 1;
        }
        if (param_1 == 0x10000d) {
          return ((_DAT_400d8010 & 2) + 0x14) * uVar1;
        }
      }
      else {
        if (param_1 == 0x20000d) {
          return ((_DAT_400d8020 & 2) + 0x14) * uVar1;
        }
        if (param_1 == 0x30000d) {
          dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8050,(byte)(in_fpscr >> 0x16) & 3);
          dVar6 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          dVar8 = (double)VectorUnsignedToFloat(_DAT_400d8060,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = 0x16;
          if ((_DAT_400d8030 & 1) == 0) {
            iVar5 = 0x14;
          }
          iVar4 = VectorFloatToUnsigned((dVar6 * dVar7) / dVar8,3);
          return iVar5 * uVar1 + iVar4;
        }
      }
    }
    else if ((int)param_1 < 0xe0000d) {
      if (param_1 == 0x70000d) {
        dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8080,(byte)(in_fpscr >> 0x16) & 3);
        dVar6 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = (double)VectorUnsignedToFloat(_DAT_400d8090,(byte)(in_fpscr >> 0x16) & 3);
        iVar5 = VectorFloatToUnsigned((dVar6 * dVar7) / dVar8,3);
        uVar1 = (_DAT_400d8070 & 0x7f) * uVar1 + iVar5;
        if ((_DAT_400d8070 & 0x180000) == 0x80000) {
          uVar1 = uVar1 >> 1;
        }
        else if ((_DAT_400d8070 & 0x180000) == 0) {
          uVar1 = uVar1 >> 2;
        }
        uVar3 = _DAT_400d8170 & 0x808000;
        if (uVar3 < 0x800000) {
          if (uVar3 == 0) {
            return uVar1;
          }
          return uVar1 >> 1;
        }
        if (uVar3 == 0x800000) {
          return uVar1;
        }
        return uVar1 >> 2;
      }
      if (param_1 == 0xa0000d) {
        dVar7 = (double)VectorUnsignedToFloat(_DAT_400d80b0,(byte)(in_fpscr >> 0x16) & 3);
        dVar6 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = (double)VectorUnsignedToFloat(_DAT_400d80c0,(byte)(in_fpscr >> 0x16) & 3);
        iVar5 = VectorFloatToUnsigned((dVar6 * dVar7) / dVar8,3);
        uVar1 = (_DAT_400d80a0 & 0x7f) * uVar1 + iVar5;
        if ((_DAT_400d80a0 & 0x180000) == 0x80000) {
          uVar1 = uVar1 >> 1;
        }
        else if ((_DAT_400d80a0 & 0x180000) == 0) {
          uVar1 = uVar1 >> 2;
        }
                    /* WARNING: Could not recover jumptable at 0x67fc8290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&DAT_67fc8294 +
                          (uint)(byte)(&DAT_67fc8294)[_DAT_400d8170 >> 0x1e ^ 2] * 2))(uVar1);
        return uVar1;
      }
    }
    else {
      if (param_1 == 0xe0000d) {
                    /* "@x}" */
        return *(uint *)(s__x__8022dba0 + (_DAT_400d80e0 & 3) * 4);
      }
      if (param_1 == 0xe00014) {
                    /* "@x}" */
        return *(uint *)(s__x__8022dba0 + (_DAT_400d80e0 & 0xc));
      }
      if (param_1 == 0xe00015) {
        return 25000000;
      }
    }
  }
  return 0;
}

