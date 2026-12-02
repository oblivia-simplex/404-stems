// FUN_6810fb28 @ 0x6810fb28 (582 bytes)

void FUN_6810fb28(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  iVar1 = FUN_6808a8b0(0x82e0e980);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar2 = *(int *)(param_1 + 0xc4);
    *(int *)(param_1 + 0xc4) = iVar2 + 1;
    if (iVar2 < 0x13) {
      if ((iVar2 + 1) / 5 == iVar2 / 5) goto LAB_6810fb82;
    }
    else {
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    FUN_68095ad8(param_1);
  }
LAB_6810fb82:
  if (*(int *)(param_1 + 0xc0) != iVar1) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(int *)(param_1 + 0xc0) = iVar1;
    FUN_68095ad8(param_1);
  }
  iVar1 = FUN_6809fad0(0x82dfeed0,0x22,0xffffffff);
  iVar2 = FUN_6809ef98(0x82e01144,0x25,0);
  if (iVar2 == 0) {
    iVar1 = -1;
  }
  if (iVar1 != *(int *)(param_1 + 0xbc)) {
    *(int *)(param_1 + 0xbc) = iVar1;
    FUN_68095ad8(param_1);
  }
  *(undefined1 *)(param_1 + 0xe1) = 0;
  if (_uRam82e4e968 == s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4744_4_) {
    if (_uRam82e4e968 != 0x12) goto LAB_6810fc98;
    if (cRam82e4e95c == '\0') {
      uStack_1c = 0x54414220;
LAB_6810fc3a:
      uStack_18 = 0x20;
      cVar3 = '\0';
    }
    else {
      if (0x898 < iRam82e4e960) {
        uStack_1c = 0x574f4c20;
        goto LAB_6810fc3a;
      }
      uStack_18 = 0x21;
      cVar3 = '\x01';
      uStack_1c = 0x574f4c20;
    }
    *(char *)(param_1 + 0xe1) = cVar3;
    iVar1 = thunk_EXT_FUN_0000f948(param_1 + 0xad,&uStack_1c);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0xe0) = 1;
      *(undefined1 *)(param_1 + 0xb6) = 1;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      FUN_68095ad8(param_1);
      cVar3 = *(char *)(param_1 + 0xe1);
    }
    if ((cVar3 == '\0') ||
       (iVar1 = *(int *)(param_1 + 0xdc), *(int *)(param_1 + 0xdc) = iVar1 + 1, iVar1 < 10))
    goto LAB_6810fc98;
    *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) ^ 1;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  *(undefined1 *)(param_1 + 0xb6) = 1;
  FUN_68095ad8(param_1);
LAB_6810fc98:
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1288] = (undefined1)uRam82e4e968;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1289] = uRam82e4e968._1_1_;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x128a] = uRam82e4e96a;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x128b] = uRam82e4e96b;
  iVar1 = FUN_6809b920();
  if (((iVar1 != *(int *)(param_1 + 0xb8)) && (iVar2 = FUN_6809f928(), iVar2 == 1)) &&
     (iVar2 = FUN_6809f9e0(0x12), iVar2 != 0)) {
    FUN_68095ad8(param_1);
  }
  *(int *)(param_1 + 0xb8) = iVar1;
  iVar2 = FUN_6809ef98(0x82e01144,0x60,0);
  iVar1 = FUN_6809ef98(0x82e01144,0x5f,0);
  iVar2 = iVar2 + iVar1 * 0x10;
  if (*(int *)(param_1 + 200) != iVar2) {
    *(int *)(param_1 + 200) = iVar2;
    FUN_68095ad8(param_1);
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x61,0);
  if (*(int *)(param_1 + 0xcc) != iVar1) {
    *(int *)(param_1 + 0xcc) = iVar1;
    FUN_68095ad8(param_1);
  }
  iVar1 = FUN_67ff6988();
  if (*(int *)(param_1 + 0xd0) != iVar1) {
    *(int *)(param_1 + 0xd0) = iVar1;
    FUN_68095ad8(param_1);
  }
  iVar1 = FUN_6809ef98(0x82e01144,0xa3,0);
  iVar2 = FUN_6809ef98(0x82e01144,0xa6,0);
  if ((iVar2 == *(int *)(param_1 + 0xd8)) && (iVar1 == *(int *)(param_1 + 0xd4))) {
    return;
  }
  *(int *)(param_1 + 0xd4) = iVar1;
  *(int *)(param_1 + 0xd8) = iVar2;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

