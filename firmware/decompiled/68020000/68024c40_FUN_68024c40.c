// FUN_68024c40 @ 0x68024c40 (932 bytes)

/* WARNING: Removing unreachable block (ram,0x680a29d4) */

void FUN_68024c40(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_34 [32];
  
  if (param_1 != 4) {
    if (param_1 != 2) {
      return;
    }
    pbVar2 = *(byte **)(param_2 + 4);
    uVar8 = (uint)*pbVar2;
    if (uVar8 == 0x30) {
      if ((pbVar2[1] | 0x20) != 0x78) {
        uVar8 = 0x30;
        goto LAB_68024d1a;
      }
      bVar6 = pbVar2[2];
      if (bVar6 == 0) goto LAB_68024dac;
      pbVar2 = pbVar2 + 2;
      iVar3 = 0;
      do {
        if ((byte)(bVar6 + 0xbf) < 0x1a) {
          bVar6 = bVar6 + 0x20;
        }
        cVar10 = -0x30;
        if ('`' < (char)bVar6) {
          cVar10 = -0x57;
        }
        cVar10 = cVar10 + bVar6;
        pbVar2 = pbVar2 + 1;
        bVar6 = *pbVar2;
        iVar3 = (int)cVar10 + iVar3 * 0x10;
      } while (bVar6 != 0);
    }
    else {
      if (9 < uVar8 - 0x30) goto LAB_68024dac;
LAB_68024d1a:
      pbVar2 = pbVar2 + 2;
      iVar3 = 0;
      do {
        iVar3 = uVar8 + iVar3 * 10 + -0x30;
        if (9 < pbVar2[-1] - 0x30) break;
        iVar3 = (uint)pbVar2[-1] + iVar3 * 10 + -0x30;
        if (9 < *pbVar2 - 0x30) break;
        pbVar1 = pbVar2 + 1;
        iVar3 = (uint)*pbVar2 + iVar3 * 10 + -0x30;
        if (9 < *pbVar1 - 0x30) break;
        uVar8 = (uint)pbVar2[2];
        pbVar2 = pbVar2 + 4;
        iVar3 = (uint)*pbVar1 + iVar3 * 10 + -0x30;
      } while (uVar8 - 0x30 < 10);
    }
    switch(iVar3) {
    case 0:
LAB_68024dac:
      iVar3 = 0;
      iVar9 = -0x78;
      do {
        iVar7 = iVar3 * 3;
        *(undefined4 *)(iVar3 + -0x7c004c00) = *(undefined4 *)(iVar9 + -0x7fde8770);
        iVar4 = iVar3 + 0x28;
        uVar13 = *(undefined4 *)(iVar9 + -0x7fde8740);
        uVar14 = *(undefined4 *)(iVar9 + -0x7fde8734);
        uVar12 = *(undefined4 *)(iVar9 + -0x7fde8704);
        *(undefined4 *)(&DAT_83ffb404 + iVar3) = *(undefined4 *)(iVar7 + -0x7fde87dc);
        *(undefined4 *)(&DAT_83ffb408 + iVar3) = *(undefined4 *)(iVar7 + -0x7fde87d0);
        *(undefined4 *)(iVar3 + -0x7c004bf4) = *(undefined4 *)(iVar7 + -0x7fde87c4);
        uVar11 = *(undefined4 *)(iVar7 + -0x7fde87a0);
        *(undefined4 *)(iVar3 + -0x7c004bf0) = uVar13;
        uVar13 = *(undefined4 *)(iVar7 + -0x7fde8794);
        *(undefined4 *)(iVar3 + -0x7c004bec) = uVar14;
        *(undefined4 *)(iVar3 + -0x7c004be0) = *(undefined4 *)(iVar7 + -0x7fde8788);
        *(undefined4 *)(iVar3 + -0x7c004be8) = uVar11;
        *(undefined4 *)(iVar3 + -0x7c004be4) = uVar13;
        *(undefined4 *)(iVar3 + -0x7c004bdc) = uVar12;
        iVar3 = iVar4;
        iVar9 = iVar9 + 0x78;
      } while (iVar4 != 0x758);
      return;
    case 1:
      break;
    case 2:
      FUN_6809ba28(0x603ff000,0x1000);
      thunk_EXT_FUN_0000f75c(0x83ffb400,0x603ff000,0x758);
      return;
    default:
      return;
    case 8:
      thunk_EXT_FUN_0000f84a(0x83ffb400,0x758,0xff);
      break;
    case 9:
      if (iRam80218e20 != -1) {
        piVar5 = (int *)0x80218e28;
        iVar3 = iRam80218e20;
        do {
          iVar9 = piVar5[-1];
          *(undefined4 *)(iVar3 * 4 + -0x7c004c00) = *(undefined4 *)(iVar3 * 0xc + -0x7fde87e8);
          if (iVar9 == -1) break;
          iVar3 = *piVar5;
          *(undefined4 *)(iVar9 * 4 + -0x7c004c00) = *(undefined4 *)(iVar9 * 0xc + -0x7fde87e8);
          if (iVar3 == -1) break;
          iVar9 = piVar5[1];
          *(undefined4 *)(iVar3 * 4 + -0x7c004c00) = *(undefined4 *)(iVar3 * 0xc + -0x7fde87e8);
          if (iVar9 == -1) break;
          iVar3 = piVar5[2];
          piVar5 = piVar5 + 4;
          *(undefined4 *)(iVar9 * 4 + -0x7c004c00) = *(undefined4 *)(iVar9 * 0xc + -0x7fde87e8);
        } while (iVar3 != -1);
      }
      break;
    case 0x12:
      iVar3 = 0;
      do {
        FUN_6809b400(0x82dfeed0,auStack_34,0x27c,iVar3,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x31);
      return;
    }
    DAT_833b8505 = 1;
    FUN_67fe0770(0x402a8000,0x3ff000);
    FUN_6809ba28(0x603ff000,0x100);
    thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb400,0x100);
    FUN_6809ba98(0x402a8000,0x3ff000,0x83ffbb58);
    thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb500,0x100);
    FUN_6809ba98(0x402a8000,0x3ff100,0x83ffbb58);
    thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb600,0x100);
    FUN_6809ba98(0x402a8000,0x3ff200,0x83ffbb58);
    thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb700,0x100);
    FUN_6809ba98(0x402a8000,0x3ff300,0x83ffbb58);
    thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb800,0x100);
    FUN_6809ba98(0x402a8000,0x3ff400,0x83ffbb58);
    thunk_EXT_FUN_0000f75c(0x83ffbb58,&DAT_83ffb900,0x100);
    FUN_6809ba98(0x402a8000,0x3ff500,0x83ffbb58);
    thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffba00,0x100);
    FUN_6809ba98(0x402a8000,0x3ff600,0x83ffbb58);
    thunk_EXT_FUN_0000f84a(0x83ffbbb0,0xa8,0xff);
    thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffbb00,0x58);
    FUN_6809ba98(0x402a8000,0x3ff700,0x83ffbb58);
    DAT_833b8505 = 0;
    return;
  }
  pbVar2 = *(byte **)(param_2 + 4);
  uVar8 = (uint)*pbVar2;
  if (uVar8 == 0x30) {
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar6 = pbVar2[2];
      if (bVar6 == 0) goto LAB_68024cfa;
      pbVar2 = pbVar2 + 2;
      iVar3 = 0;
      do {
        if ((byte)(bVar6 + 0xbf) < 0x1a) {
          bVar6 = bVar6 + 0x20;
        }
        cVar10 = -0x30;
        if ('`' < (char)bVar6) {
          cVar10 = -0x57;
        }
        cVar10 = cVar10 + bVar6;
        pbVar2 = pbVar2 + 1;
        bVar6 = *pbVar2;
        iVar3 = (int)cVar10 + iVar3 * 0x10;
      } while (bVar6 != 0);
    }
    else {
      uVar8 = 0x30;
LAB_68024e12:
      pbVar2 = pbVar2 + 2;
      iVar3 = 0;
      do {
        iVar3 = uVar8 + iVar3 * 10 + -0x30;
        if (9 < pbVar2[-1] - 0x30) break;
        iVar3 = (uint)pbVar2[-1] + iVar3 * 10 + -0x30;
        if (9 < *pbVar2 - 0x30) break;
        pbVar1 = pbVar2 + 1;
        iVar3 = (uint)*pbVar2 + iVar3 * 10 + -0x30;
        if (9 < *pbVar1 - 0x30) break;
        uVar8 = (uint)pbVar2[2];
        pbVar2 = pbVar2 + 4;
        iVar3 = (uint)*pbVar1 + iVar3 * 10 + -0x30;
      } while (uVar8 - 0x30 < 10);
    }
    pbVar2 = *(byte **)(param_2 + 8);
    uVar8 = (uint)*pbVar2;
    if (uVar8 != 0x30) goto LAB_68024d08;
LAB_68024e7e:
    if ((pbVar2[1] | 0x20) != 0x78) {
      uVar8 = 0x30;
      goto LAB_68024ec2;
    }
    bVar6 = pbVar2[2];
    if (bVar6 != 0) {
      pbVar2 = pbVar2 + 2;
      iVar9 = 0;
      do {
        if ((byte)(bVar6 + 0xbf) < 0x1a) {
          bVar6 = bVar6 + 0x20;
        }
        cVar10 = -0x30;
        if ('`' < (char)bVar6) {
          cVar10 = -0x57;
        }
        cVar10 = cVar10 + bVar6;
        pbVar2 = pbVar2 + 1;
        bVar6 = *pbVar2;
        iVar9 = (int)cVar10 + iVar9 * 0x10;
      } while (bVar6 != 0);
      goto LAB_68024f24;
    }
    iVar9 = 0;
    pbVar2 = *(byte **)(param_2 + 0xc);
    uVar8 = (uint)*pbVar2;
    if (uVar8 == 0x30) goto LAB_68024f2c;
LAB_68024f7a:
    if (9 < uVar8 - 0x30) {
      iVar7 = 0;
      goto joined_r0x6802500e;
    }
  }
  else {
    if (uVar8 - 0x30 < 10) goto LAB_68024e12;
LAB_68024cfa:
    iVar3 = 0;
    pbVar2 = *(byte **)(param_2 + 8);
    uVar8 = (uint)*pbVar2;
    if (uVar8 == 0x30) goto LAB_68024e7e;
LAB_68024d08:
    if (uVar8 - 0x30 < 10) {
LAB_68024ec2:
      pbVar2 = pbVar2 + 2;
      iVar9 = 0;
      do {
        iVar9 = uVar8 + iVar9 * 10 + -0x30;
        if (9 < pbVar2[-1] - 0x30) break;
        iVar9 = (uint)pbVar2[-1] + iVar9 * 10 + -0x30;
        if (9 < *pbVar2 - 0x30) break;
        pbVar1 = pbVar2 + 1;
        iVar9 = (uint)*pbVar2 + iVar9 * 10 + -0x30;
        if (9 < *pbVar1 - 0x30) break;
        uVar8 = (uint)pbVar2[2];
        pbVar2 = pbVar2 + 4;
        iVar9 = (uint)*pbVar1 + iVar9 * 10 + -0x30;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar9 = 0;
    }
LAB_68024f24:
    pbVar2 = *(byte **)(param_2 + 0xc);
    uVar8 = (uint)*pbVar2;
    if (uVar8 != 0x30) goto LAB_68024f7a;
LAB_68024f2c:
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar6 = pbVar2[2];
      if (bVar6 == 0) {
        iVar7 = 0;
      }
      else {
        pbVar2 = pbVar2 + 2;
        iVar7 = 0;
        do {
          if ((byte)(bVar6 + 0xbf) < 0x1a) {
            bVar6 = bVar6 + 0x20;
          }
          cVar10 = -0x30;
          if ('`' < (char)bVar6) {
            cVar10 = -0x57;
          }
          cVar10 = cVar10 + bVar6;
          pbVar2 = pbVar2 + 1;
          bVar6 = *pbVar2;
          iVar7 = (int)cVar10 + iVar7 * 0x10;
        } while (bVar6 != 0);
      }
      goto joined_r0x6802500e;
    }
    uVar8 = 0x30;
  }
  pbVar2 = pbVar2 + 2;
  iVar7 = 0;
  do {
    iVar7 = uVar8 + iVar7 * 10 + -0x30;
    if (9 < pbVar2[-1] - 0x30) break;
    iVar7 = (uint)pbVar2[-1] + iVar7 * 10 + -0x30;
    if (9 < *pbVar2 - 0x30) break;
    pbVar1 = pbVar2 + 1;
    iVar7 = (uint)*pbVar2 + iVar7 * 10 + -0x30;
    if (9 < *pbVar1 - 0x30) break;
    uVar8 = (uint)pbVar2[2];
    pbVar2 = pbVar2 + 4;
    iVar7 = (uint)*pbVar1 + iVar7 * 10 + -0x30;
  } while (uVar8 - 0x30 < 10);
joined_r0x6802500e:
  if (iVar3 != 5) {
    return;
  }
  *(int *)(iVar9 * 4 + -0x7c004c00) = iVar7;
  return;
}

