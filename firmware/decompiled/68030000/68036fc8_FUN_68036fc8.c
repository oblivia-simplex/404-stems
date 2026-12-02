// FUN_68036fc8 @ 0x68036fc8 (340 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68036fc8(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  sbyte sVar5;
  undefined4 uVar6;
  
  FUN_680a47c8();
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
  *(undefined4 *)(param_1 + 0xec) = 0x4000;
  _DAT_8059222e = 0xb68;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0;
  thunk_EXT_FUN_0000f89e(0x80bbd070,3000);
  iVar2 = sys_get(&DAT_80591adc,0x1d,0);
  _DAT_8059222e = 0;
  if (iVar2 - 1U < 10) {
    _DAT_8059222e = *(undefined2 *)((iVar2 - 1U) * 2 + -0x7fe560fc);
  }
  iVar2 = *(int *)(param_1 + 0xb0);
  iVar4 = *(int *)(param_1 + 0xd8);
  *(undefined1 *)(param_1 + 0x85) = 1;
  if (iVar2 == iVar4) {
    *(undefined2 *)(param_1 + 0xf5) = 0x101;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0x94) = uVar6;
  *(undefined4 *)(param_1 + 0x98) = uVar6;
  if (*(int *)(param_1 + 0xb8) < 0) {
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
    if (iVar2 != iVar4) goto LAB_680370a4;
LAB_68037088:
    *(undefined4 *)(param_1 + 0xc0) = uVar6;
    uVar3 = *(uint *)(param_1 + 0xa0);
  }
  else {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb8);
    if (iVar2 == iVar4) goto LAB_68037088;
LAB_680370a4:
    sVar5 = *(char *)(param_1 + 0xb4) == '\x02';
    cVar1 = *(char *)(param_1 + 0xdc);
    if (*(char *)(param_1 + 0xb4) == '\x03') {
      sVar5 = 2;
    }
    uVar3 = *(uint *)(param_1 + 0x50) >> sVar5;
    if (cVar1 == '\x03') {
      uVar3 = uVar3 << 2;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    else if (cVar1 == '\x02') {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      uVar3 = uVar3 << 1;
    }
    else {
      if (cVar1 != '\x01') goto LAB_680370f0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  *(uint *)(param_1 + 0xc4) = uVar3;
LAB_680370f0:
  if (*(char *)(param_1 + 0x101) != '\a') {
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x101) = 7;
  iVar2 = thunk_EXT_FUN_00004814();
  return iVar2 == 0;
}

