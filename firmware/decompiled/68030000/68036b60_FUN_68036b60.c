// FUN_68036b60 @ 0x68036b60 (408 bytes)

/* WARNING: Removing unreachable block (ram,0x68036c44) */
/* WARNING: Removing unreachable block (ram,0x68036c64) */
/* WARNING: Removing unreachable block (ram,0x68036c82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68036b60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  FUN_680a47c8();
  if (*(char *)(param_1 + 0x101) != '\0') {
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
  }
  *(undefined1 *)(param_1 + 0x101) = 0;
  FUN_680a47b8();
  *(undefined2 *)(param_1 + 0xf6) = 0;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
  *(undefined4 *)(param_1 + 0xec) = 0x4000;
  iVar4 = *(int *)(param_1 + 0x3c);
  iVar8 = *(int *)(param_1 + 0x44);
  iVar7 = -2;
  iVar6 = 0;
  do {
    iVar1 = iVar4 + iVar7;
    iVar2 = iVar8 + iVar7;
    iVar5 = iVar4 + iVar6 * 2;
    iVar3 = iVar8 + iVar6 * 2;
    *(undefined2 *)(iVar1 + 2) = 0;
    *(undefined2 *)(iVar2 + 2) = 0;
    *(undefined2 *)(iVar5 + 2) = 0;
    iVar6 = iVar6 + 4;
    *(undefined2 *)(iVar3 + 2) = 0;
    iVar7 = iVar7 + 8;
    *(undefined2 *)(iVar5 + 4) = 0;
    *(undefined2 *)(iVar3 + 4) = 0;
    *(undefined2 *)(iVar1 + 8) = 0;
    *(undefined2 *)(iVar2 + 8) = 0;
  } while (iVar6 != 0x1d0000);
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if (-1 < *(int *)(param_1 + 0xb8)) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x94) = 0;
  FUN_68086650(param_1,*(undefined1 *)(param_1 + 0xb4));
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xb5) = *(undefined1 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
  *(undefined1 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  _DAT_802496f0 = 0xffff;
  return;
}

