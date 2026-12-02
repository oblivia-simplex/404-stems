// FUN_67fc7020 @ 0x67fc7020 (664 bytes)

void FUN_67fc7020(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  do {
    if (((((int)(param_1[0x38] << 0x1e) < 0) && ((param_1[0x38] & 1) != 0)) ||
        (((int)(param_1[0x38] << 0x1e) < 0 && ((param_1[0x38] & 1) != 0)))) ||
       (((int)(param_1[0x38] << 0x1e) < 0 && ((param_1[0x38] & 1) != 0)))) break;
  } while ((-1 < (int)(param_1[0x38] << 0x1e)) || ((param_1[0x38] & 1) == 0));
  param_1[param_3 + 0x18] = param_2[2];
  param_1[param_3 + 0x1c] =
       ((uint)*(ushort *)((int)param_2 + 0xe) << 0x10 | ((byte)param_2[3] & 1) << 0xf |
       ((byte)param_2[4] & 0x1f) << 5) + (*(byte *)((int)param_2 + 0x11) & 0x1f) |
       (*(byte *)((int)param_2 + 0x13) & 0xf) << 0xb | (uint)(byte)param_2[5] << 10;
  uVar5 = (param_1[param_3 + 0x20] & 0x80001010 | (*(byte *)((int)param_2 + 0x19) & 7) << 0x1c) +
          (*(ushort *)((int)param_2 + 0x1a) & 0xfff) * 0x10000;
  if (*(byte *)((int)param_2 + 0x16) != 0) {
    uVar5 = (uint)*(byte *)((int)param_2 + 0x16) * 0x2000 + 0xe000 & 0xffff | uVar5 |
            (*(byte *)((int)param_2 + 0x15) & 0xf) << 8;
  }
  if ((char)param_2[6] != '\0') {
    uVar5 = (byte)((char)param_2[6] * ' ' - 0x20) | uVar5 | *(byte *)((int)param_2 + 0x17) & 0xf;
  }
  param_1[param_3 + 0x20] = uVar5;
  param_3 = param_3 >> 1;
  if ((*param_1 & 0x30) == 0x30) {
    if ((char)param_2[1] == '\0') {
      if (*param_2 < 100000000) {
        uVar5 = (uint)*(byte *)((int)param_2 + 0x12) * 1000;
        uVar4 = uVar5 / 0x4b;
        if (uVar4 * 0x4b < uVar5) {
          uVar4 = uVar5 / 0x4b + 1;
        }
        uVar5 = (uVar4 & 0x3f) << 9 | 0x100;
      }
      else {
        uVar5 = 0x79;
      }
    }
    else {
      uVar5 = 0x100;
    }
  }
  else {
    uVar5 = 0x100;
  }
  iVar3 = 3;
  param_1[param_3 + 0x30] = uVar5;
  uVar1 = param_2[7];
  param_1[0x25] = param_1[0x25] & 0xfffffffe | (byte)uVar1 ^ 1;
  uVar4 = 0xfffffff7;
  uVar2 = 0x30000;
  if (param_3 == 0) {
    uVar4 = 0xfffffffb;
    uVar2 = 3;
  }
  if (param_3 == 0) {
    iVar3 = 2;
  }
  param_1[0x25] = param_1[0x25] & uVar4;
  param_1[0x25] = (uint)(byte)uVar1 << iVar3 & 0xff | param_1[0x25];
  *param_1 = *param_1 & 0xfffffffd;
  if ((uVar5 & 1) != 0) {
    do {
      uVar5 = param_1[0x3a] & uVar2;
      bVar6 = uVar5 != uVar2;
      if (bVar6) {
        uVar5 = param_1[0x3a] & uVar2;
      }
      bVar7 = uVar5 != uVar2;
      if (bVar6 && bVar7) {
        uVar5 = param_1[0x3a] & uVar2;
      }
    } while (((bVar6 && bVar7) && uVar5 != uVar2) && ((param_1[0x3a] & uVar2) != uVar2));
    return;
  }
  return;
}

