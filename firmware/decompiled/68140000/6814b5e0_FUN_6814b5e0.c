// FUN_6814b5e0 @ 0x6814b5e0 (236 bytes)

bool FUN_6814b5e0(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  uVar4 = 0;
  bVar5 = true;
  do {
    bVar6 = true;
    uVar2 = 7;
    iVar3 = 0;
    do {
      puVar1 = &DAT_202ae1a0 + iVar3;
      if ((*(int *)(&DAT_202ae1a0 + iVar3) != 0) &&
         (*(uint *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274) == uVar4)) {
LAB_6814b6be:
        iVar3 = FUN_6809b858(puVar1);
        if ((bVar6) && (iVar3 != 0)) {
          return bVar5;
        }
        break;
      }
      if ((*(int *)(&DAT_202ae1f8 + iVar3) != 0) &&
         (*(uint *)(*(int *)(&DAT_202ae1f8 + iVar3) + 0x14274) == uVar4)) {
        puVar1 = &DAT_202ae1f8 + iVar3;
LAB_6814b6bc:
        bVar6 = true;
        goto LAB_6814b6be;
      }
      if ((*(int *)(&DAT_202ae250 + iVar3) != 0) &&
         (*(uint *)(*(int *)(&DAT_202ae250 + iVar3) + 0x14274) == uVar4)) {
        puVar1 = &DAT_202ae250 + iVar3;
        goto LAB_6814b6bc;
      }
      if ((*(int *)(&DAT_202ae2a8 + iVar3) != 0) &&
         (*(uint *)(*(int *)(&DAT_202ae2a8 + iVar3) + 0x14274) == uVar4)) {
        puVar1 = &DAT_202ae2a8 + iVar3;
        goto LAB_6814b6bc;
      }
      if ((*(int *)(&DAT_202ae300 + iVar3) != 0) &&
         (*(uint *)(*(int *)(&DAT_202ae300 + iVar3) + 0x14274) == uVar4)) {
        puVar1 = &DAT_202ae300 + iVar3;
        goto LAB_6814b6bc;
      }
      if ((*(int *)(&DAT_202ae358 + iVar3) != 0) &&
         (*(uint *)(*(int *)(&DAT_202ae358 + iVar3) + 0x14274) == uVar4)) {
        puVar1 = &DAT_202ae358 + iVar3;
        goto LAB_6814b6bc;
      }
      if ((*(int *)(&DAT_202ae3b0 + iVar3) != 0) &&
         (*(uint *)(*(int *)(&DAT_202ae3b0 + iVar3) + 0x14274) == uVar4)) {
        puVar1 = &DAT_202ae3b0 + iVar3;
        goto LAB_6814b6bc;
      }
      if ((*(int *)(&DAT_202ae408 + iVar3) != 0) &&
         (*(uint *)(*(int *)(&DAT_202ae408 + iVar3) + 0x14274) == uVar4)) {
        puVar1 = &DAT_202ae408 + iVar3;
        goto LAB_6814b6bc;
      }
      iVar3 = iVar3 + 0x2c0;
      bVar6 = uVar2 < 0x1f;
      uVar2 = uVar2 + 8;
    } while (iVar3 != 0xb00);
    bVar5 = uVar4 < 0x9f;
    uVar4 = uVar4 + 1;
    if (uVar4 == 0xa0) {
      return bVar5;
    }
  } while( true );
}

