// FUN_68030d18 @ 0x68030d18 (48 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68030d18(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [16];
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xac) == 0xd) {
    return 1;
  }
  switch(param_2) {
  case 0x22:
    iVar2 = *(int *)(param_1 + 0x128);
    break;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
    return 1;
  case 0x31:
    if (*(int *)(param_1 + 0xb4) == 0) {
      if (*(int *)(param_1 + 0xc4) == 0) {
        return 1;
      }
      FUN_68000ee8(iVar1,1);
      return 1;
    }
    if (*(int *)(param_1 + 0xb4) != 1) {
      return 1;
    }
    iVar2 = *(int *)(param_1 + 0x128);
    break;
  case 0x3f:
  case 0x41:
    if (*(int *)(param_1 + 0x128) != 0) {
      iVar1 = *(int *)(param_1 + 0xb4) * 100 + param_1;
      *(undefined4 *)(iVar1 + 0xc0) = 0;
      *(undefined1 *)(iVar1 + 0xd8) = 1;
      *(undefined4 *)(param_1 + 0xb4) = 1;
      *(undefined4 *)(param_1 + 0x124) = 1;
      *(undefined1 *)(param_1 + 0x13c) = 1;
      FUN_680561d8(param_1 + 0x120,_DAT_80591a14);
    }
    if (*(char *)(param_1 + 0x15) == '\0') {
      return 1;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (_DAT_80591a10 == 0) {
      return 1;
    }
    FUN_6809e710(auStack_24,0,0);
    FUN_6809e730(auStack_24,0x80,0x40);
    FUN_68096f68(_DAT_80591b40,_DAT_80591a10 + 4,0,0,auStack_24,0);
    if (*(char *)(param_1 + 0x15) == '\0') {
      return 1;
    }
    FUN_68030888(param_1);
    return 1;
  case 0x40:
  case 0x42:
    if (*(int *)(param_1 + 0xc4) != 0) {
      iVar1 = *(int *)(param_1 + 0xb4) * 100 + param_1 + 0xbc;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined1 *)(iVar1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0xc0) = 1;
      *(undefined1 *)(param_1 + 0xd8) = 1;
      FUN_680561d8(param_1 + 0xbc,_DAT_80591a14);
    }
    if (*(char *)(param_1 + 0x15) == '\0') {
      return 1;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 1;
    if (_DAT_80591a10 == 0) {
      return 1;
    }
    FUN_6809e710(auStack_24,0,0);
    FUN_6809e730(auStack_24,0x80,0x40);
    FUN_68096f68(_DAT_80591b40,_DAT_80591a10 + 4,0,0,auStack_24,0);
    if (*(char *)(param_1 + 0x15) == '\0') {
      return 1;
    }
    FUN_68030888(param_1);
    return 1;
  default:
    return 1;
  }
  if (iVar2 == 0) {
    return 1;
  }
  FUN_68000ee8(iVar1,2);
  return 1;
}

