// sys_get @ 0x6809bcb0 (344 bytes)
// System setting getter (object 0x80591adc, index): 0x13f PTN Change Mode, 0x143 Reverse Type, 0x13d, 0xd6 ...

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* System setting getter (object 0x80591adc, index): 0x13f PTN Change Mode, 0x143 Reverse Type,
   0x13d, 0xd6 ... */

uint sys_get(int param_1,int param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  
  sVar1 = (short)param_3;
  if (param_2 < 0xad) {
    if (param_2 == 0x31) {
      if ((int)param_3 < 0x29) {
        param_2 = param_3 + 0x31;
LAB_6809bda4:
        sVar2 = (short)param_2;
      }
      else {
        sVar2 = sVar1 + 0xe3;
      }
    }
    else if (param_2 == 0x5a) {
      if ((int)param_3 < 0x29) {
        sVar2 = sVar1 + 0x5a;
      }
      else {
        sVar2 = sVar1 + 0xcf;
      }
    }
    else {
      if (param_2 != 0x83) goto LAB_6809bda4;
      if ((int)param_3 < 0x29) {
        sVar2 = sVar1 + 0x83;
      }
      else {
        sVar2 = sVar1 + 0xf7;
      }
    }
  }
  else if (param_2 == 0x186) {
    sVar2 = sVar1 + 0x186;
  }
  else if (param_2 == 0x149) {
    sVar2 = sVar1 + 0x149;
  }
  else {
    if (param_2 != 0xad) goto LAB_6809bda4;
    if ((int)param_3 < 0x29) {
      sVar2 = sVar1 + 0xad;
    }
    else {
      sVar2 = sVar1 + 0xbb;
    }
  }
  uVar4 = SEXT24(sVar2);
  if ((int)uVar4 < 0xd7) {
    switch(uVar4) {
    case 9:
    case 0xb:
      goto joined_r0x6809bdb8;
    default:
switchD_6809bd42_caseD_a:
      return *(uint *)(uVar4 * 4 + -0x7c004c00);
    case 0x2a:
      return *(uint *)(param_1 + 0x18);
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
      goto switchD_6809bd42_caseD_2d;
    }
  }
  if (0xb < uVar4 - 0xd7) {
    if (uVar4 == 0x138) {
      uVar3 = ((sVar1 >> 0xf & 0x7fffU) >> 0xd) + sVar1;
      return *(uint *)((((uint)(int)(short)uVar3 >> 2) + 0x138) * 4 + -0x7c004c00) >>
             (((int)(short)(sVar1 - (uVar3 & 0xfffc)) & 0x1fU) << 3) & 0xff;
    }
    if (uVar4 == 0x13d) {
      return _DAT_83ffb8f4;
    }
    goto switchD_6809bd42_caseD_a;
  }
switchD_6809bd42_caseD_2d:
joined_r0x6809bdb8:
  if (3 < (param_3 & 0xffff)) {
    return 0;
  }
  return *(uint *)(uVar4 * 4 + -0x7c004c00) >> ((param_3 & 0x1f) << 3) & 0xff;
}

