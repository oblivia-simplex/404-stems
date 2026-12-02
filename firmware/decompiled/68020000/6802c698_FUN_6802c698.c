// FUN_6802c698 @ 0x6802c698 (244 bytes)

void FUN_6802c698(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  char cVar6;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  undefined1 auStack_8d [125];
  
  thunk_EXT_FUN_0000f85a(auStack_8d,0x7d);
  uStack_8e = 0;
  uStack_90 = 0x3a41;
  if (param_1 != 2) {
    return;
  }
  pbVar2 = *(byte **)(param_2 + 4);
  uVar5 = (uint)*pbVar2;
  if (uVar5 == 0x30) {
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar4 = pbVar2[2];
      if (bVar4 == 0) goto LAB_6802c794;
      pbVar2 = pbVar2 + 2;
      iVar3 = 0;
      do {
        if ((byte)(bVar4 + 0xbf) < 0x1a) {
          bVar4 = bVar4 + 0x20;
        }
        cVar6 = -0x30;
        if ('`' < (char)bVar4) {
          cVar6 = -0x57;
        }
        cVar6 = cVar6 + bVar4;
        pbVar2 = pbVar2 + 1;
        bVar4 = *pbVar2;
        iVar3 = (int)cVar6 + iVar3 * 0x10;
      } while (bVar4 != 0);
      goto LAB_6802c778;
    }
    uVar5 = 0x30;
  }
  else if (9 < uVar5 - 0x30) {
LAB_6802c794:
    FUN_680108c8(&uStack_90);
    return;
  }
  pbVar2 = pbVar2 + 2;
  iVar3 = 0;
  do {
    iVar3 = uVar5 + iVar3 * 10 + -0x30;
    if (9 < pbVar2[-1] - 0x30) break;
    iVar3 = (uint)pbVar2[-1] + iVar3 * 10 + -0x30;
    if (9 < *pbVar2 - 0x30) break;
    pbVar1 = pbVar2 + 1;
    iVar3 = (uint)*pbVar2 + iVar3 * 10 + -0x30;
    if (9 < *pbVar1 - 0x30) break;
    uVar5 = (uint)pbVar2[2];
    pbVar2 = pbVar2 + 4;
    iVar3 = (uint)*pbVar1 + iVar3 * 10 + -0x30;
  } while (uVar5 - 0x30 < 10);
LAB_6802c778:
  switch(iVar3) {
  case 0:
    goto LAB_6802c794;
  case 1:
    FUN_68010b80(&uStack_90);
    return;
  default:
    return;
  case 3:
  case 4:
  case 5:
  case 6:
    FUN_680101a8(&uStack_90);
    return;
  case 7:
    FUN_680101a8(&uStack_90);
    return;
  }
}

