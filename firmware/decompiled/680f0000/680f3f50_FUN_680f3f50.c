// FUN_680f3f50 @ 0x680f3f50 (42 bytes)

bool FUN_680f3f50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  uVar2 = FUN_6809ef98(0x82e01144,0x11,0);
  *(undefined4 *)(param_1 + 0x1a90) = uVar2;
  FUN_680f46d0(param_1);
  FUN_6807ff90();
  switch(*(undefined4 *)(param_1 + 0x1a90)) {
  case 0:
  case 2:
    break;
  case 1:
    iVar5 = 0;
    iVar1 = 0;
    do {
      iVar3 = iVar1 + 0x50;
      if (0 < *(int *)(iVar1 + -0x7d1fecbc)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb8)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb4)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb0)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecac)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca8)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca4)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca0)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec9c)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec98)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec94)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec90)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec8c)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec88)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec84)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec80)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec7c)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec78)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec74)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec70)) {
        iVar5 = iVar5 + 1;
      }
      iVar1 = iVar3;
    } while (iVar3 != 0x280);
    thunk_EXT_FUN_0000f89e(0x82e01344,0x280);
    return iVar5 != 0;
  case 3:
    FUN_680a2b80(0x82e01144,0x15,0xffffffff,0);
    FUN_680a2b80(0x82e01144,0x16,0xffffffff,0);
    FUN_680a2b80(0x82e01144,0x17,0,0);
    return false;
  default:
    return false;
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x13,0);
  if (iVar1 == -1) {
    bVar4 = false;
    iVar1 = FUN_6809ef98(0x82e01144,0x12,0);
    if (iVar1 != -1) {
      FUN_680a2b80(0x82e01144,0x12,0xffffffff,0);
      return true;
    }
  }
  else {
    FUN_680a2b80(0x82e01144,0x13,0xffffffff,0);
    bVar4 = true;
  }
  return bVar4;
}

