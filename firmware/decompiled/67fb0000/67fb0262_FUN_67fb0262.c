// FUN_67fb0262 @ 0x67fb0262 (168 bytes)

uint FUN_67fb0262(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  uVar3 = 1;
  if (*(int *)(iVar1 + 0x40) << 10 < 0) {
    uVar3 = 3;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x26) << 0x19) < 0) &&
     ((param_1[0x42] & DAT_67fb0620) == 0x800002)) {
    uVar2 = uVar3 | 0xc;
    if (*(int *)(iVar1 + 0x40) << 0x1e < 0) {
      uVar2 = uVar3 | 0x2c;
    }
    uVar3 = uVar2;
    if ((*(uint *)(iVar1 + 0x40) & 1) != 0) {
      uVar3 = uVar3 | 0x10;
    }
    if (*(int *)(iVar1 + 0x40) << 0x1d < 0) {
      uVar3 = uVar3 | 0x40;
    }
  }
  uVar2 = (uint)*(byte *)((int)param_1 + 0x3f);
  if ((uVar2 == 0xff) || ((1 << uVar2 & uVar3) == 0)) {
    if (((int)(uVar3 << 0x1a) < 0) && (iVar1 = FUN_67fb0220(param_1,3), iVar1 != 0)) {
      uVar2 = 5;
    }
    else if (((int)(uVar3 << 0x19) < 0) && (iVar1 = FUN_67fb0220(param_1,4), iVar1 != 0)) {
      uVar2 = 6;
    }
    else if (((int)(uVar3 << 0x1b) < 0) && (iVar1 = FUN_67fb0220(param_1,2), iVar1 != 0)) {
      uVar2 = 4;
    }
    else if (((int)(uVar3 << 0x1e) < 0) && (iVar1 = FUN_67fb0220(param_1,1), iVar1 != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

