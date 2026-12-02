// FUN_680372d0 @ 0x680372d0 (216 bytes)

void FUN_680372d0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_680a47c8();
  iVar1 = *(int *)(param_1 + 0xb0);
  if (*(char *)(param_1 + 0xf6) != '\0') {
    uVar2 = (uint)(iVar1 == 0);
    *(uint *)(param_1 + 0xac) = uVar2;
    *(uint *)(param_1 + 0xb0) = uVar2;
    *(uint *)(param_1 + 0xd4) = uVar2;
    *(uint *)(param_1 + 0xd8) = uVar2;
    *(undefined2 *)(param_1 + 0xf6) = 0x100;
    FUN_680a47b8();
    return;
  }
  if (iVar1 == *(int *)(param_1 + 0xd8)) {
    if (*(char *)(param_1 + 0xb5) != *(char *)(param_1 + 0xb4)) {
      *(char *)(param_1 + 0xb5) = *(char *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
      if ((*(byte *)(param_1 + 0x101) & 0xfe) == 6) {
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0xe8) = 0;
      }
    }
  }
  else {
    if (-1 < *(int *)(param_1 + 0xb8)) {
      *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
      *(int *)(param_1 + 0xd8) = iVar1;
      *(undefined1 *)(param_1 + 200) = 0;
      FUN_680a47b8();
      return;
    }
    *(int *)(param_1 + 0xd8) = iVar1;
    *(undefined1 *)(param_1 + 200) = 0;
    if (*(char *)(param_1 + 0xb5) != *(char *)(param_1 + 0xb4)) {
      *(char *)(param_1 + 0xb5) = *(char *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
      if ((*(byte *)(param_1 + 0x101) & 0xfe) == 6) {
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0xe8) = 0;
        FUN_680a47b8();
        return;
      }
    }
  }
  FUN_680a47b8();
  return;
}

