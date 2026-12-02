// FUN_68032af8 @ 0x68032af8 (26 bytes)

char * FUN_68032af8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  short sVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  switch(param_3) {
  case 0:
  case 3:
    pcVar4 = s_x_ld_8023e247 + 1;
    break;
  case 1:
    if ((int)param_4 < 1) {
      *param_2 = 0x46464f;
      return (char *)0x46464f;
    }
    pcVar4 = s__ld_min__68032c10;
    break;
  case 2:
    if (-1 < (int)param_4) {
      uVar2 = param_4 / 1000;
      pcVar4 = (char *)thunk_EXT_FUN_0000e680
                                 (param_2,0x68032c00,param_4 / 60000,
                                  uVar2 + ((uVar2 / 0x3c) * 0x10 - uVar2 / 0x3c) * -4,param_4 % 1000
                                 );
      return pcVar4;
    }
    *(undefined2 *)(param_2 + 2) = 0x2d;
    param_2[1] = 0x2d2d2e2d;
    *param_2 = 0x2d3a2d2d;
    return (char *)0x2d3a2d2d;
  case 4:
  case 5:
    pcVar4 = (char *)(*(code *)0xf4a9)(param_2,*(undefined4 *)(param_4 * 4 + -0x7fdffaa0));
    return pcVar4;
  case 6:
    puVar3 = &DAT_67ffc944;
    if (param_4 != 0) {
      puVar3 = &DAT_67ffc940;
    }
    if (puVar3 == (undefined1 *)0x0) {
      *(undefined1 *)param_2 = 0;
      return (char *)0x0;
    }
    iVar5 = 0;
    puVar7 = param_2;
    sVar6 = 0xfe;
    while( true ) {
      pcVar4 = (char *)((int)param_2 + iVar5);
      if (puVar3[iVar5] == '\0') {
        *pcVar4 = '\0';
        return pcVar4;
      }
      *pcVar4 = puVar3[iVar5];
      if (puVar3[iVar5 + 1] == '\0') {
        *(undefined1 *)((int)puVar7 + 1) = 0;
        return pcVar4 + 1;
      }
      pcVar4[1] = puVar3[iVar5 + 1];
      if (puVar3[iVar5 + 2] == '\0') {
        *(undefined1 *)((int)puVar7 + 2) = 0;
        return pcVar4 + 2;
      }
      pcVar4[2] = puVar3[iVar5 + 2];
      if (puVar3[iVar5 + 3] == '\0') {
        *(undefined1 *)((int)puVar7 + 3) = 0;
        return pcVar4 + 3;
      }
      pcVar4[3] = puVar3[iVar5 + 3];
      if (puVar3[iVar5 + 4] == '\0') {
        *(undefined1 *)(puVar7 + 1) = 0;
        return pcVar4 + 4;
      }
      pcVar4[4] = puVar3[iVar5 + 4];
      if (puVar3[iVar5 + 5] == '\0') {
        *(undefined1 *)((int)puVar7 + 5) = 0;
        return pcVar4 + 5;
      }
      pcVar4[5] = puVar3[iVar5 + 5];
      if (puVar3[iVar5 + 6] == '\0') {
        *(undefined1 *)((int)puVar7 + 6) = 0;
        return pcVar4 + 6;
      }
      pcVar4[6] = puVar3[iVar5 + 6];
      if (puVar3[iVar5 + 7] == '\0') {
        *(undefined1 *)((int)puVar7 + 7) = 0;
        return pcVar4 + 7;
      }
      pcVar4[7] = puVar3[iVar5 + 7];
      if (puVar3[iVar5 + 8] == '\0') {
        *(undefined1 *)(puVar7 + 2) = 0;
        return pcVar4 + 8;
      }
      pcVar4[8] = puVar3[iVar5 + 8];
      if (puVar3[iVar5 + 9] == '\0') {
        *(undefined1 *)((int)puVar7 + 9) = 0;
        return pcVar4 + 9;
      }
      pcVar4[9] = puVar3[iVar5 + 9];
      if (puVar3[iVar5 + 10] == '\0') {
        *(undefined1 *)((int)puVar7 + 10) = 0;
        return pcVar4 + 10;
      }
      pcVar4[10] = puVar3[iVar5 + 10];
      if (puVar3[iVar5 + 0xb] == '\0') {
        *(undefined1 *)((int)puVar7 + 0xb) = 0;
        return pcVar4 + 0xb;
      }
      pcVar4[0xb] = puVar3[iVar5 + 0xb];
      if (puVar3[iVar5 + 0xc] == '\0') {
        *(undefined1 *)(puVar7 + 3) = 0;
        return pcVar4 + 0xc;
      }
      pcVar4[0xc] = puVar3[iVar5 + 0xc];
      if (puVar3[iVar5 + 0xd] == '\0') {
        *(undefined1 *)((int)puVar7 + 0xd) = 0;
        return pcVar4 + 0xd;
      }
      pcVar4[0xd] = puVar3[iVar5 + 0xd];
      if (puVar3[iVar5 + 0xe] == '\0') {
        *(undefined1 *)((int)puVar7 + 0xe) = 0;
        return pcVar4 + 0xe;
      }
      pcVar4[0xe] = puVar3[iVar5 + 0xe];
      if (puVar3[iVar5 + 0xf] == '\0') break;
      pcVar4[0xf] = puVar3[iVar5 + 0xf];
      iVar1 = iVar5 + 0x10;
      if (puVar3[iVar1] == '\0') {
        *(undefined1 *)(puVar7 + 4) = 0;
        return pcVar4 + 0x10;
      }
      puVar7 = (undefined4 *)((int)puVar7 + 0x11);
      bVar8 = sVar6 == 0x10;
      iVar5 = iVar5 + 0x11;
      pcVar4[0x10] = puVar3[iVar1];
      sVar6 = sVar6 + -0x11;
      if (bVar8) {
        *(undefined1 *)puVar7 = 0;
        return (char *)((int)param_2 + iVar5);
      }
    }
    *(undefined1 *)((int)puVar7 + 0xf) = 0;
    return pcVar4 + 0xf;
  case 7:
    pcVar4 = s__ld___68032bf8;
    break;
  default:
    *param_2 = 0x2d2d2d;
    return (char *)0x2d2d2d;
  }
  pcVar4 = (char *)(*(code *)0xe681)(param_2,pcVar4,param_4);
  return pcVar4;
}

