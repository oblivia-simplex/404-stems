// FUN_68103278 @ 0x68103278 (144 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68103278(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1a94);
  if (iVar1 == 2) {
    FUN_68102dc0(param_1);
  }
  else if (iVar1 == 1) {
    uVar2 = FUN_6809ef98(0x82e01144,0xe,0);
    *(undefined4 *)(param_1 + 0x1a84) = uVar2;
    iVar1 = FUN_6809ef98(0x82e01144,0xf,0);
    *(int *)(param_1 + 0x1a88) = iVar1;
    if ((*(int *)(param_1 + 0x1a84) != iVar1) && (iVar1 != -1 && *(int *)(param_1 + 0x1a84) != -1))
    {
      FUN_68096450(0x82e1d0f8,iVar1);
      FUN_681029c0(param_1);
    }
  }
  else if (iVar1 == 0) {
    uVar2 = 0x10;
    if (*(char *)(param_1 + 0x1a7c) == '\0') {
      uVar2 = 0x11;
    }
    FUN_68094880(param_1,uVar2);
    *(char *)(param_1 + 0x1a7c) = '\x01';
  }
  _DAT_802496f0 = _DAT_802496f0 | 2;
  return;
}

