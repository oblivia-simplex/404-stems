// FUN_680f4398 @ 0x680f4398 (56 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f4398(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if (param_2 - 0x2dU < 5) {
    puVar5 = (undefined1 *)(param_1 + 0x1a7d);
    switch(param_2) {
    case 0x2d:
      if (param_3 == 2) {
        return 1;
      }
      if (param_3 == 1) {
        iVar4 = 0;
        iVar2 = 0;
        do {
          iVar1 = iVar2 + 0x50;
          if (0 < *(int *)(iVar2 + -0x7d1fecbc)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fecb8)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fecb4)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fecb0)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fecac)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1feca8)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1feca4)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1feca0)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec9c)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec98)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec94)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec90)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec8c)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec88)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec84)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec80)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec7c)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec78)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec74)) {
            iVar4 = iVar4 + 1;
          }
          if (0 < *(int *)(iVar2 + -0x7d1fec70)) {
            iVar4 = iVar4 + 1;
          }
          iVar2 = iVar1;
        } while (iVar1 != 0x280);
        if (iVar4 != 0) {
          FUN_6809e748(0x82dfd314,0xd,0);
          post_cmd(0xf,0xffffffff,0);
          *puVar5 = 1;
          FUN_680a0058(1);
        }
      }
      FUN_680f46d0(param_1);
      break;
    case 0x2f:
      if (param_3 == 1) {
        iVar2 = FUN_6809e5c0(*(undefined4 *)(param_1 + 0x1a88));
        if (iVar2 != 0) {
          FUN_6809e748(0x82dfd314,0x30,0);
          return 1;
        }
        FUN_680f4640(param_1);
      }
      break;
    case 0x30:
      if (param_3 == 2) {
        return 1;
      }
      if (param_3 == 1) {
        FUN_6809e748(0x82dfd314,0xd,0);
        post_cmd(0x1c,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a88));
        iVar2 = *(int *)(param_1 + 0x1a90);
        if (iVar2 == 5) {
          post_cmd(0x417,0,0);
          FUN_680a0058(1);
          FUN_6801fbd8();
          iVar2 = *(int *)(param_1 + 0x1a90);
        }
        if (iVar2 == 6) {
          post_cmd(0x417,0,0);
          FUN_680a0058(0x27);
          iVar2 = *(int *)(param_1 + 0x1a90);
        }
        if (iVar2 == 100) {
          post_cmd(0x417,0,0);
          FUN_680a0058(0x1f);
          iVar2 = *(int *)(param_1 + 0x1a90);
        }
        if (iVar2 == 0x65) {
          post_cmd(0x417,0,0);
          if (DAT_82e109f5 < '\0') {
            DAT_82e1082a = 0;
            uVar3 = 1;
          }
          else {
            uVar3 = 0x1c;
          }
          FUN_680a0058(uVar3);
        }
        *puVar5 = 1;
      }
      break;
    case 0x31:
      if (param_3 == 2) {
        return 1;
      }
      if (param_3 == 1) {
        FUN_6809e748(0x82dfd314,0xd,0);
        post_cmd(0x406,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a88));
        *puVar5 = 1;
        FUN_680a0058(1);
        return 1;
      }
    }
  }
  FUN_68059da0(param_1);
  _DAT_802496f0 = 0xffff;
  return 1;
}

