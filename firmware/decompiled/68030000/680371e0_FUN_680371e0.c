// FUN_680371e0 @ 0x680371e0 (234 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680371e0(int param_1)

{
  char cVar1;
  uint uVar2;
  sbyte sVar3;
  
  FUN_680a47c8();
  *(undefined4 *)(param_1 + 0xd0) = 0x80;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0x4000;
  if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
    *(undefined2 *)(param_1 + 0xf5) = 0x101;
  }
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x9c);
  if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = *(uint *)(param_1 + 0xa0);
  }
  else {
    sVar3 = *(char *)(param_1 + 0xb4) == '\x02';
    cVar1 = *(char *)(param_1 + 0xdc);
    if (*(char *)(param_1 + 0xb4) == '\x03') {
      sVar3 = 2;
    }
    uVar2 = *(uint *)(param_1 + 0x50) >> sVar3;
    if (cVar1 == '\x03') {
      uVar2 = uVar2 << 2;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    else if (cVar1 == '\x02') {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      uVar2 = uVar2 << 1;
    }
    else {
      if (cVar1 != '\x01') goto LAB_6803728c;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  *(uint *)(param_1 + 0xc4) = uVar2;
LAB_6803728c:
  if (*(char *)(param_1 + 0x101) != '\b') {
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x101) = 8;
  *(undefined1 *)(param_1 + 0x87) = 1;
  FUN_680a47b8();
  _DAT_802496f0 = 0xffff;
  return;
}

