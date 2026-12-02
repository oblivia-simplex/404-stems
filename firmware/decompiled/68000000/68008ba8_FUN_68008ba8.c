// FUN_68008ba8 @ 0x68008ba8 (176 bytes)

undefined4 FUN_68008ba8(uint param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  if ((param_1 < 2) || (1 < param_1 - 2)) {
    return 6;
  }
  if (cRam805920ec != '\0') {
    return 3;
  }
  cRam805920ec = 1;
  uRam80592147 = (undefined1)param_1;
  iVar1 = *(int *)((param_1 - 2) * 4 + 0x68008c5c);
  uRam805920f8 = 0x83ffb000;
  uRam805920fc = 0x83ffa800;
  iRam805920f4 = iVar1;
  *(uint *)(iVar1 + 0x140) = *(uint *)(iVar1 + 0x140) | 2;
  do {
    bVar3 = false;
    if (*(int *)(iVar1 + 0x140) << 0x1e < 0) {
      bVar3 = *(int *)(iVar1 + 0x140) << 0x1e < 0;
    }
    bVar4 = false;
    if (bVar3) {
      bVar4 = *(int *)(iVar1 + 0x140) << 0x1e < 0;
    }
  } while ((bVar4) && (*(int *)(iVar1 + 0x140) << 0x1e < 0));
  uVar2 = *(uint *)(iVar1 + 0x124) & 0x1f;
  uRam80592145 = (undefined1)uVar2;
  if (3 < uVar2) {
    uRam805920f0 = param_2;
    *(uint *)(iVar1 + 0x1a8) = *(uint *)(iVar1 + 0x1a8) & 0xfffffffc;
    *(uint *)(iVar1 + 0x1a8) = *(uint *)(iVar1 + 0x1a8) | 2;
    FUN_68008c80(0x805920f0);
    *param_3 = 0x805920f0;
    return 0;
  }
  return 1;
}

