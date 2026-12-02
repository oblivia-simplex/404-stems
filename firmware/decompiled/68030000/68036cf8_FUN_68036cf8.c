// FUN_68036cf8 @ 0x68036cf8 (258 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68036cf8(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_6809fad0(0x82dfeed0,0x5c,0xffffffff);
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x108) < 3)) {
    return;
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  thunk_EXT_FUN_0000f89e(0x80bbdc28,0x1000);
  thunk_EXT_FUN_0000f89e(0x80bbec28,0x1000);
  FUN_680a47c8();
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
  *(undefined4 *)(param_1 + 0xec) = 0x4000;
  if ((*(int *)(param_1 + 0xa0) < 0xbb81) ||
     (*(int *)(param_1 + 0xa0) + -48000 <= *(int *)(param_1 + 0x98))) {
    if (*(int *)(param_1 + 0xb8) < 0) {
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x98);
      cVar1 = *(char *)(param_1 + 0x101);
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x98);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x101);
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb8);
    }
    if (cVar1 != '\n') {
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    }
    *(undefined1 *)(param_1 + 0x101) = 10;
    cVar1 = *(char *)(param_1 + 200);
  }
  else {
    *(undefined1 *)(param_1 + 0x102) = 1;
    cVar1 = *(char *)(param_1 + 200);
  }
  if (cVar1 == '\0') {
    uVar3 = (uint)(*(int *)(param_1 + 0xb0) == 1);
    *(uint *)(param_1 + 0xd4) = uVar3;
    *(uint *)(param_1 + 0xd8) = uVar3;
  }
  *(undefined1 *)(param_1 + 0x87) = 1;
  FUN_680a47b8();
  _DAT_802496f0 = 0xffff;
  return;
}

