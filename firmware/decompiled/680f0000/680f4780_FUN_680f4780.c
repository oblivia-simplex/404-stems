// FUN_680f4780 @ 0x680f4780 (180 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f4780(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  bool bVar7;
  undefined1 auStack_84 [32];
  undefined1 auStack_64 [32];
  undefined1 auStack_44 [32];
  
  puVar6 = (undefined1 *)(param_1 + 0x1a7d);
  switch(*(int *)(param_1 + 0x1a90)) {
  case 0:
    uVar1 = FUN_6809ef98(0x82e01144,0x12,0);
    *(undefined4 *)(param_1 + 0x1a84) = uVar1;
    uVar1 = FUN_6809ef98(0x82e01144,0x13,0);
    *(undefined4 *)(param_1 + 0x1a88) = uVar1;
    iVar2 = FUN_6809ef98(0x82e01144,0x5c,0);
    iVar3 = FUN_680a6c50();
    if (iVar2 == iVar3) {
      iVar3 = *(int *)(param_1 + 0x1a88);
      bVar7 = *(int *)(param_1 + 0x1a84) == iVar3;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1a88);
      bVar7 = false;
    }
    iVar3 = FUN_68081068(0x82e2cd08,(int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c)) >> 4,iVar2,0);
    if ((*(int *)(param_1 + 0x1a84) != -1) && (*(int *)(param_1 + 0x1a88) != -1 && !bVar7)) {
      iVar4 = FUN_680a6c50();
      if (iVar2 == iVar4) {
        iVar2 = prm_get(&DAT_82e009d0,
                        (int)(short)((short)(*(int *)(param_1 + 0x1a88) +
                                             ((uint)(*(int *)(param_1 + 0x1a88) >> 0x1f) >> 0x1c) >>
                                            4) + 0x17),0xffffffff);
        if (iVar2 == 0) {
          *puVar6 = 1;
          FUN_68092a88(auStack_44,*(undefined4 *)(param_1 + 0x1a84));
          FUN_68092a88(auStack_64,*(undefined4 *)(param_1 + 0x1a88));
          FUN_680f4640(param_1);
        }
        else {
          uVar1 = FUN_68087d80(param_1,0);
          FUN_68099ab0(s_BANK_is_Protected_802406f5,uVar1);
        }
      }
      else if (iVar3 == 0) {
        uVar1 = FUN_68087d80(param_1,0);
        FUN_68099ab0(s_BANK_is_Protected_802406f5,uVar1);
      }
      else {
        FUN_680946f8(&DAT_82e46610);
        FUN_6809e748(0x82dfd314,0xd,0);
        post_cmd(0x208,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a88));
        *puVar6 = 1;
        FUN_680a0058(1);
      }
    }
    break;
  case 1:
    iVar3 = 0;
    iVar2 = 0;
    do {
      iVar4 = iVar2 + 0x50;
      if (0 < *(int *)(iVar2 + -0x7d1fecbc)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fecb8)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fecb4)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fecb0)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fecac)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1feca8)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1feca4)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1feca0)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec9c)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec98)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec94)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec90)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec8c)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec88)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec84)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec80)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec7c)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec78)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec74)) {
        iVar3 = iVar3 + 1;
      }
      if (0 < *(int *)(iVar2 + -0x7d1fec70)) {
        iVar3 = iVar3 + 1;
      }
      iVar2 = iVar4;
    } while (iVar4 != 0x280);
    if (iVar3 != 0) {
      iVar3 = 0;
      *puVar6 = 1;
      iVar2 = 0;
      do {
        iVar4 = iVar2 + 0x50;
        if (0 < *(int *)(iVar2 + -0x7d1fecbc)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fecb8)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fecb4)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fecb0)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fecac)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1feca8)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1feca4)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1feca0)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec9c)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec98)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec94)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec90)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec8c)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec88)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec84)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec80)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec7c)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec78)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec74)) {
          iVar3 = iVar3 + 1;
        }
        if (0 < *(int *)(iVar2 + -0x7d1fec70)) {
          iVar3 = iVar3 + 1;
        }
        iVar2 = iVar4;
      } while (iVar4 != 0x280);
      if (iVar3 != 0) {
        FUN_6809e748(0x82dfd314,0xd,0);
        post_cmd(0xf,0xffffffff,0);
        *puVar6 = 1;
        FUN_680a0058(1);
      }
    }
    break;
  case 2:
    uVar1 = FUN_6809ef98(0x82e01144,0x12,0);
    *(undefined4 *)(param_1 + 0x1a84) = uVar1;
    iVar2 = FUN_6809ef98(0x82e01144,0x13,0);
    *(int *)(param_1 + 0x1a88) = iVar2;
    if ((*(int *)(param_1 + 0x1a84) != iVar2) && (iVar2 != -1 && *(int *)(param_1 + 0x1a84) != -1))
    {
      *puVar6 = 1;
      FUN_68092a88(auStack_64);
      FUN_68092a88(auStack_84,*(undefined4 *)(param_1 + 0x1a88));
      iVar2 = FUN_6809e5c0(*(undefined4 *)(param_1 + 0x1a88));
      pcVar5 = s_Move__s_to__s_680f4d58;
      if (iVar2 != 0) {
        pcVar5 = s_Exchange__s_and__s_680f4d44;
      }
      thunk_EXT_FUN_0000e680(auStack_44,pcVar5,auStack_64,auStack_84);
      FUN_6809e748(0x82dfd314,0xd,0);
      post_cmd(0x406,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a88));
      *puVar6 = 1;
      FUN_680a0058(1);
    }
    break;
  case 3:
    uVar1 = FUN_6809ef98(0x82e01144,0x15,0);
    *(undefined4 *)(param_1 + 0x1a84) = uVar1;
    iVar2 = FUN_6809ef98(0x82e01144,0x16,0);
    *(int *)(param_1 + 0x1a88) = iVar2;
    bVar7 = iVar2 != -1;
    if (bVar7) {
      iVar2 = *(int *)(param_1 + 0x1a84);
    }
    if (bVar7 && iVar2 != -1) {
      iVar2 = FUN_6809ef98(0x82e01144,0x5c,0);
      iVar3 = FUN_680a6c50();
      if (iVar2 == iVar3) {
        if (*(int *)(param_1 + 0x1a84) != *(int *)(param_1 + 0x1a88)) {
          iVar2 = prm_get(&DAT_82e009d0,(int)(short)((short)*(int *)(param_1 + 0x1a88) + 0x17),
                          0xffffffff);
          if (iVar2 == 0) {
            *puVar6 = 1;
            FUN_680946f8(&DAT_82e46610);
            FUN_6809e748(0x82dfd314,0xd,0);
            post_cmd(0x1f,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a88));
            *puVar6 = 1;
            prm_set(&DAT_82e009d0,0,*(undefined4 *)(param_1 + 0x1a88),0xffffffff);
            FUN_680fa3d8();
            FUN_680a0058(1);
          }
          else {
            uVar1 = FUN_68087d80(param_1,0);
            FUN_68099ab0(s_BANK_is_Protected_802406f5,uVar1);
          }
        }
      }
      else {
        iVar2 = FUN_68081068(0x82e2cd08,*(undefined4 *)(param_1 + 0x1a88),iVar2,1);
        if (iVar2 == 0) {
          uVar1 = FUN_68087d80(param_1,0);
          FUN_68099ab0(s_BANK_is_Protected_802406f5,uVar1);
        }
        else {
          *puVar6 = 1;
          FUN_680946f8(&DAT_82e46610);
          FUN_6809e748(0x82dfd314,0xd,0);
          post_cmd(0x207,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a88));
          FUN_680a0058(1);
        }
      }
    }
    break;
  case 4:
    FUN_680f39d0(param_1);
    break;
  default:
    if (1 < *(int *)(param_1 + 0x1a90) - 100U) {
      _DAT_802496f0 = 0xffff;
      return;
    }
  case 5:
  case 6:
    *(undefined4 *)(param_1 + 0x1a84) = 0xa0;
    uVar1 = FUN_6809ef98(0x82e01144,0x13,0);
    *(undefined4 *)(param_1 + 0x1a88) = uVar1;
    iVar2 = FUN_6809e5c0();
    if (iVar2 == 0) {
      if ((*(int *)(param_1 + 0x1a84) != -1) &&
         (*(int *)(param_1 + 0x1a88) != -1 &&
          *(int *)(param_1 + 0x1a84) != *(int *)(param_1 + 0x1a88))) {
        *puVar6 = 1;
        FUN_68092a88(auStack_44);
        FUN_68092a88(auStack_64,*(undefined4 *)(param_1 + 0x1a88));
        post_cmd(0x417,0,0);
        FUN_680f4640(param_1);
        FUN_6801fbd8();
      }
    }
    else {
      FUN_6809e748(0x82dfd314,0x30,0);
    }
  }
  _DAT_802496f0 = 0xffff;
  return;
}

