// FUN_68059da0 @ 0x68059da0 (426 bytes)

bool FUN_68059da0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  FUN_6807ff90();
  switch(*(undefined4 *)(param_1 + 0x1a90)) {
  case 0:
  case 2:
    break;
  case 1:
    iVar4 = 0;
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 0x50;
      if (0 < *(int *)(iVar1 + -0x7d1fecbc)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb8)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb4)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb0)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecac)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca8)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca4)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca0)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec9c)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec98)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec94)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec90)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec8c)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec88)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec84)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec80)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec7c)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec78)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec74)) {
        iVar4 = iVar4 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec70)) {
        iVar4 = iVar4 + 1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0x280);
    thunk_EXT_FUN_0000f89e(0x82e01344,0x280);
    return iVar4 != 0;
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
    bVar3 = false;
    iVar1 = FUN_6809ef98(0x82e01144,0x12,0);
    if (iVar1 != -1) {
      FUN_680a2b80(0x82e01144,0x12,0xffffffff,0);
      return true;
    }
  }
  else {
    FUN_680a2b80(0x82e01144,0x13,0xffffffff,0);
    bVar3 = true;
  }
  return bVar3;
}

