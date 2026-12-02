// FUN_6811d1e0 @ 0x6811d1e0 (744 bytes)

void FUN_6811d1e0(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  
  iVar11 = 0;
  do {
    iVar4 = param_1 + iVar11 * 4;
    if (*(int *)(iVar4 + 0xa0) < 0) goto LAB_6811d38c;
    if (*(int *)(iVar4 + 0xa4) < 0) {
      iVar11 = iVar11 + 1;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xa8) < 0) {
      iVar11 = iVar11 + 2;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xac) < 0) {
      iVar11 = iVar11 + 3;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xb0) < 0) {
      iVar11 = iVar11 + 4;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xb4) < 0) {
      iVar11 = iVar11 + 5;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xb8) < 0) {
      iVar11 = iVar11 + 6;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xbc) < 0) {
      iVar11 = iVar11 + 7;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xc0) < 0) {
      iVar11 = iVar11 + 8;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xc4) < 0) {
      iVar11 = iVar11 + 9;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 200) < 0) {
      iVar11 = iVar11 + 10;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xcc) < 0) {
      iVar11 = iVar11 + 0xb;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xd0) < 0) {
      iVar11 = iVar11 + 0xc;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xd4) < 0) {
      iVar11 = iVar11 + 0xd;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xd8) < 0) {
      iVar11 = iVar11 + 0xe;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xdc) < 0) {
      iVar11 = iVar11 + 0xf;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xe0) < 0) {
      iVar11 = iVar11 + 0x10;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xe4) < 0) {
      iVar11 = iVar11 + 0x11;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xe8) < 0) {
      iVar11 = iVar11 + 0x12;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xec) < 0) {
      iVar11 = iVar11 + 0x13;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xf0) < 0) {
      iVar11 = iVar11 + 0x14;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xf4) < 0) {
      iVar11 = iVar11 + 0x15;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xf8) < 0) {
      iVar11 = iVar11 + 0x16;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0xfc) < 0) {
      iVar11 = iVar11 + 0x17;
      goto LAB_6811d38c;
    }
    if (*(int *)(iVar4 + 0x100) < 0) {
      iVar11 = iVar11 + 0x18;
      goto LAB_6811d38c;
    }
    iVar11 = iVar11 + 0x19;
  } while (iVar11 != 100);
  iVar11 = 100;
LAB_6811d38c:
  iVar6 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 0x45c) != '\0') {
    iVar6 = iVar6 + 6;
  }
  sVar10 = (short)iVar6 + -1;
  iVar7 = *(int *)(param_1 + 0x10) + -2;
  sVar1 = (short)iVar7;
  if (iVar11 != 0) {
    piVar9 = (int *)(param_1 + 0x230);
    sVar3 = (short)*(int *)(param_1 + 0x10);
    do {
      if (*piVar9 < 0) break;
      iVar8 = *piVar9 + iVar4;
      sVar2 = (short)iVar8;
      if (*(char *)(param_1 + 0x45a) != '\0') {
        FUN_68094240(*(undefined4 *)(param_1 + 0x84),0x1c1c1c);
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)sVar10,(int)sVar1);
        FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xdd00);
        FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)sVar10,(int)sVar1,1);
      }
      if (*(char *)(param_1 + 0x459) != '\0') {
        FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xdd00);
        FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + -2),(int)sVar10,
                     (int)(short)(sVar2 + 2));
        FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + -1),(int)(short)iVar6,
                     (int)(short)(sVar2 + 1));
        FUN_68082d38(*(undefined4 *)(param_1 + 0x84),iVar8,iVar6 + 1);
        FUN_68082d38(*(undefined4 *)(param_1 + 0x84),iVar8,iVar7);
        FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + -1),
                     (int)(short)(sVar3 + -1),(int)(short)(sVar2 + 1));
        FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + -2),(int)sVar3,
                     (int)(short)(sVar2 + 2));
      }
      iVar11 = iVar11 + -1;
      piVar9 = piVar9 + 1;
    } while (iVar11 != 0);
  }
  if (*(char *)(param_1 + 0x45d) != '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0x3c0);
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffa500);
    FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uVar5 + (short)iVar4),
                 (int)sVar10,(int)sVar1);
    return;
  }
  return;
}

