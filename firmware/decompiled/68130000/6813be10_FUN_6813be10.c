// FUN_6813be10 @ 0x6813be10 (960 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813be10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [32];
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  iStack_1c = *(int *)(param_1 + 8) + -1;
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  if (*(int *)(param_1 + 0xac) != 0xe) {
    iVar1 = *(int *)(param_1 + 0xb0);
    if (iVar1 != -1) {
      uVar2 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s-%d" */
      thunk_EXT_FUN_0000e680(&uStack_40,s__s__d_802404f1,uVar2,iVar1 % 0x10 + 1);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x1f,&uStack_40);
      return;
    }
    uStack_3e = 0;
    uStack_40 = 0x2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x1f,&uStack_40);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == -1) {
    uStack_3e = 0;
    uStack_40 = 0x2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x17,&uStack_40);
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  else {
    uVar2 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s-%d" */
    thunk_EXT_FUN_0000e680(&uStack_40,s__s__d_802404f1,uVar2,*(int *)(param_1 + 0x9c) % 0x10 + 1);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x17,&uStack_40);
    if (*(uint *)(param_1 + 0x9c) < 0xa0) {
      uVar2 = *(undefined4 *)(*(uint *)(param_1 + 0x9c) * 4 + -0x7d1eff20);
    }
    else {
      uVar2 = 100;
    }
                    /* "%d%%" */
    thunk_EXT_FUN_0000e680(auStack_60,s__d___80240c7c,uVar2);
    if (_DAT_82e10360 == *(int *)(param_1 + 0x9c)) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    }
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x60,0x17,auStack_60);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  if (iVar1 == -1) {
    uStack_3e = 0;
    uStack_40 = 0x2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x1f,&uStack_40);
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  else {
    uVar2 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s-%d" */
    thunk_EXT_FUN_0000e680(&uStack_40,s__s__d_802404f1,uVar2,*(int *)(param_1 + 0xa0) % 0x10 + 1);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x1f,&uStack_40);
    if (*(uint *)(param_1 + 0xa0) < 0xa0) {
      uVar2 = *(undefined4 *)(*(uint *)(param_1 + 0xa0) * 4 + -0x7d1eff20);
    }
    else {
      uVar2 = 100;
    }
                    /* "%d%%" */
    thunk_EXT_FUN_0000e680(auStack_60,s__d___80240c7c,uVar2);
    if (_DAT_82e10360 == *(int *)(param_1 + 0xa0)) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    }
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x60,0x1f,auStack_60);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  if (iVar1 == -1) {
    uStack_3e = 0;
    uStack_40 = 0x2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x27,&uStack_40);
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  else {
    uVar2 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s-%d" */
    thunk_EXT_FUN_0000e680(&uStack_40,s__s__d_802404f1,uVar2,*(int *)(param_1 + 0xa4) % 0x10 + 1);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x27,&uStack_40);
    if (*(uint *)(param_1 + 0xa4) < 0xa0) {
      uVar2 = *(undefined4 *)(*(uint *)(param_1 + 0xa4) * 4 + -0x7d1eff20);
    }
    else {
      uVar2 = 100;
    }
                    /* "%d%%" */
    thunk_EXT_FUN_0000e680(auStack_60,s__d___80240c7c,uVar2);
    if (_DAT_82e10360 == *(int *)(param_1 + 0xa4)) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    }
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x60,0x27,auStack_60);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  if (iVar1 == -1) {
    uStack_3e = 0;
    uStack_40 = 0x2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x2f,&uStack_40);
    return;
  }
  uVar2 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s-%d" */
  thunk_EXT_FUN_0000e680(&uStack_40,s__s__d_802404f1,uVar2,*(int *)(param_1 + 0xa8) % 0x10 + 1);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x2f,&uStack_40);
  if (*(uint *)(param_1 + 0xa8) < 0xa0) {
    uVar2 = *(undefined4 *)(*(uint *)(param_1 + 0xa8) * 4 + -0x7d1eff20);
  }
  else {
    uVar2 = 100;
  }
                    /* "%d%%" */
  thunk_EXT_FUN_0000e680(auStack_60,s__d___80240c7c,uVar2);
  if (_DAT_82e10360 == *(int *)(param_1 + 0xa8)) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  }
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x60,0x2f,auStack_60);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  return;
}

