// FUN_68004140 @ 0x68004140 (282 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68004140(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  puVar2 = puRam802e7630;
  puVar1 = puRam802e7628;
  if (param_1 == 2) {
    if (bRam802e7640 != 0) {
      if (-1 < (int)((uint)bRam802e7640 << 0x1e)) {
        uVar3 = (uint)*(short *)(_DAT_802e7624[1] * 2 + -0x7fdc48ec);
        uVar4 = uVar3 >> 8;
        *(uint *)(uVar4 * 4 + 0x400fc068) = 3 << (uVar3 & 0x1f) | *(uint *)(uVar4 * 4 + 0x400fc068);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2 = puRam802e7634;
        *puRam802e7634 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        FUN_67ffd5d8(puRam802e7630,puVar1[3],puVar1[4]);
        FUN_67ffd5d8(puRam802e7634,*puVar1,puVar1[1]);
        iVar5 = puVar1[7];
        *(uint *)(iVar5 + puVar1[4] * 4) =
             (*(byte *)(puVar1 + 5) & 0x7f) + (*(uint *)(iVar5 + puVar1[4] * 4) & 0x80);
        *(uint *)(iVar5 + puVar1[4] * 4) = *(uint *)(iVar5 + puVar1[4] * 4) | 0x80000000;
        iVar5 = puVar1[6];
        *(uint *)(iVar5 + puVar1[1] * 4) =
             (*(byte *)(puVar1 + 2) & 0x7f) + (*(uint *)(iVar5 + puVar1[1] * 4) & 0x80);
        *(uint *)(iVar5 + puVar1[1] * 4) = *(uint *)(iVar5 + puVar1[1] * 4) | 0x80000000;
        bRam802e7640 = bRam802e7640 | 2;
      }
      return 0;
    }
    return 0xffffffff;
  }
  if (param_1 == 0) {
    if (-1 < (int)((uint)bRam802e7640 << 0x1e)) {
      return 0;
    }
    func_0x68004428(*_DAT_802e7624);
    puVar1 = puRam802e7628;
    iVar5 = puRam802e7628[6];
    *(undefined4 *)(puRam802e7628[7] + puRam802e7628[4] * 4) =
         *(undefined4 *)(puRam802e7628[7] + puRam802e7628[4] * 4);
    *(undefined4 *)(iVar5 + puVar1[1] * 4) = *(undefined4 *)(iVar5 + puVar1[1] * 4);
    bRam802e7640 = 1;
    return 0;
  }
  return 0xfffffffc;
}

