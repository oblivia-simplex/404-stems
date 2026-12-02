// FUN_68003978 @ 0x68003978 (178 bytes)

void FUN_68003978(void)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    uVar1 = (uint)*(char *)((uint)DAT_80d3da78 * 0x20 + 0x202b7000 + iVar4);
    if (-1 < (int)uVar1) {
      do {
        pbVar2 = (byte *)((uVar1 & 0xff) * 0x100 + 0x202af000 + iVar4 * 8);
        if (pbVar2[6] != 0) {
          pbVar2[6] = pbVar2[6] - 1;
        }
        if ((char)*pbVar2 < '\0') break;
        pbVar2 = (byte *)((uint)*pbVar2 * 0x100 + 0x202af000 + iVar4 * 8);
        if (pbVar2[6] != 0) {
          pbVar2[6] = pbVar2[6] - 1;
        }
        if ((char)*pbVar2 < '\0') break;
        pbVar2 = (byte *)((uint)*pbVar2 * 0x100 + 0x202af000 + iVar4 * 8);
        if (pbVar2[6] != 0) {
          pbVar2[6] = pbVar2[6] - 1;
        }
        if ((char)*pbVar2 < '\0') break;
        pcVar3 = (char *)((uint)*pbVar2 * 0x100 + 0x202af000 + iVar4 * 8);
        if (pcVar3[6] != '\0') {
          pcVar3[6] = pcVar3[6] + -1;
        }
        uVar1 = (uint)*pcVar3;
      } while (uVar1 < 0x80000000);
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x20) {
      DAT_80d3da78 = DAT_80d3da78 + 1;
      return;
    }
  } while( true );
}

