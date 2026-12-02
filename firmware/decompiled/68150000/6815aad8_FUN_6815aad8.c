// FUN_6815aad8 @ 0x6815aad8 (648 bytes)

void FUN_6815aad8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_44 [32];
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (0 < iVar1) {
    iVar6 = 0;
    do {
      iVar1 = *(int *)(param_1 + iVar6 * 4 + 0x39c);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x55) != '\0')) {
        if (iVar6 != 0) {
          iVar8 = 0;
          do {
            iVar7 = *(int *)(param_1 + 0x39c + iVar8 * 4);
            iVar2 = FUN_6809b818(iVar1 + 4,iVar7 + 4);
            if (iVar2 != 0) {
              FUN_68095ad8(iVar7);
            }
            iVar8 = iVar8 + 1;
          } while (iVar6 != iVar8);
        }
        if (*(int *)(param_1 + 0xbc8) != 0) {
          FUN_6803ded0(*(undefined4 *)(param_1 + 0xbc4),*(int *)(param_1 + 0xbc8),iVar1 + 4,0);
        }
      }
      iVar6 = iVar6 + 1;
      iVar1 = *(int *)(param_1 + 0xc);
    } while (iVar6 < iVar1);
  }
  if ((*(int *)(param_1 + 0xbc8) != 0) && (iVar6 = *(int *)(param_1 + 0xc50), 0 < iVar6)) {
    iVar8 = param_1 + 0xbd8;
    while( true ) {
      if (0 < iVar1) {
        iVar1 = 0;
        do {
          iVar2 = *(int *)(param_1 + 0x39c + iVar1 * 4);
          if ((iVar2 != 0) && (iVar7 = FUN_6809b818(iVar2 + 4,iVar8), iVar7 != 0)) {
            FUN_68095ad8(iVar2);
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(param_1 + 0xc));
      }
      FUN_6803de78(*(undefined4 *)(param_1 + 0xbc4),*(undefined4 *)(param_1 + 0xbc8),iVar8,iVar8);
      if (iVar6 < 2) break;
      iVar6 = iVar6 + -1;
      iVar8 = iVar8 + 0x10;
      iVar1 = *(int *)(param_1 + 0xc);
    }
    *(undefined4 *)(param_1 + 0xc50) = 0;
    iVar1 = *(int *)(param_1 + 0xc);
  }
  if (0 < iVar1) {
    if (DAT_80591aae == '\0') {
      iVar6 = 0;
      iVar8 = 0xe8;
      do {
        iVar2 = *(int *)(param_1 + iVar6 * 4 + 0x39c);
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x78) != '\0')) {
          FUN_680395e0(iVar2);
          iVar1 = *(int *)(param_1 + 0xc);
          if (iVar6 + 1 < iVar1) {
            iVar7 = iVar8;
            do {
              iVar1 = *(int *)(param_1 + iVar7 * 4);
              if (((iVar1 != 0) && (*(char *)(iVar1 + 0x78) == '\0')) &&
                 (iVar4 = FUN_6809b818(iVar2 + 4,iVar1 + 4), iVar4 != 0)) {
                FUN_68095ad8(iVar1);
              }
              iVar1 = *(int *)(param_1 + 0xc);
              iVar4 = iVar7 + -0xe6;
              iVar7 = iVar7 + 1;
            } while (iVar4 < iVar1);
          }
        }
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar6 < iVar1);
    }
    else {
      iVar6 = 0;
      iVar8 = 0xe8;
      do {
        iVar2 = *(int *)(param_1 + iVar6 * 4 + 0x39c);
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x78) != '\0')) {
          FUN_680395e0(iVar2);
          iVar1 = *(int *)(param_1 + 0xbd0);
          if (iVar1 != 0) {
            uVar3 = FUN_68148ac0(iVar1);
            if (0x7fffffff < uVar3) {
              FUN_68094240(iVar1,0xff0000);
            }
            FUN_68094248(iVar1);
            uVar5 = 0xff0000;
            if (*(char *)(iVar2 + 0x54) == '\0') {
              uVar5 = 0xffa500;
            }
            FUN_68094240(iVar1,uVar5);
            FUN_68148d88(iVar1,iVar2 + 4);
                    /* "%3d" */
            thunk_EXT_FUN_0000e680(auStack_44,s__3d_6815ad74,iVar6);
            FUN_6809db98(iVar1,0x11);
            uVar5 = 0xffa500;
            if (*(char *)(iVar2 + 0x54) != '\0') {
              uVar5 = 0xffffff;
            }
            FUN_68094240(iVar1,uVar5);
            uVar5 = 0xff0000;
            if (*(char *)(iVar2 + 0x54) == '\0') {
              uVar5 = 0x3c3c3c;
            }
            FUN_6808a8b8(iVar1,uVar5);
            FUN_6809dba0(iVar1,(int)(short)(*(short *)(iVar2 + 4) + 1),
                         (int)(short)(*(short *)(iVar2 + 8) + 1),auStack_44);
            FUN_68094218(iVar1);
          }
          iVar1 = *(int *)(param_1 + 0xc);
          iVar7 = iVar8;
          if (iVar6 + 1 < iVar1) {
            do {
              iVar1 = *(int *)(param_1 + iVar7 * 4);
              if (((iVar1 != 0) && (*(char *)(iVar1 + 0x78) == '\0')) &&
                 (iVar4 = FUN_6809b818(iVar2 + 4,iVar1 + 4), iVar4 != 0)) {
                FUN_68095ad8(iVar1);
              }
              iVar1 = *(int *)(param_1 + 0xc);
              iVar4 = iVar7 + -0xe6;
              iVar7 = iVar7 + 1;
            } while (iVar4 < iVar1);
          }
        }
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar6 < iVar1);
    }
  }
  return;
}

