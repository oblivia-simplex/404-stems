// FUN_6806cab2 @ 0x6806cab2 (126 bytes)

undefined4 FUN_6806cab2(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_6806d862();
  uVar4 = 0x800000;
  if (iVar1 == 0) {
    if (*(char *)(param_1[1] + 0x2d) == '\x03') {
      uVar2 = uVar4;
      if ((char)param_1[0x19] == '\0') goto LAB_6806cade;
    }
    else {
      if ((char)param_1[0x19] == '\0') goto LAB_6806cade;
      uVar2 = 0x10000;
    }
    if (*param_1 < uVar2) {
      return 0;
    }
  }
LAB_6806cade:
  uVar3 = param_1[0x16];
  uVar5 = *param_1;
  uVar2 = uVar3 + 1 << (sbyte)param_1[0x21];
  *param_1 = uVar2;
  if (*(char *)(param_1[1] + 0x2d) != '\x03') {
    uVar4 = 0x10000;
  }
  if (uVar2 < uVar4) {
    iVar1 = FUN_6806c850(param_1,0);
    if (iVar1 == 0) {
      if ((param_1[0x17] != 0xffffffff) && (iVar1 = FUN_6806c8ce(param_1), iVar1 == 0)) {
        return 0;
      }
    }
    else {
      param_1[0x16] = uVar3;
      *param_1 = uVar5;
    }
  }
  return 1;
}

