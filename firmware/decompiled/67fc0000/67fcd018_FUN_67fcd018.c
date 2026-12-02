// FUN_67fcd018 @ 0x67fcd018 (290 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcd018(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  sbyte sVar5;
  
  _DAT_8059222e = 0xb68;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
  *(undefined4 *)(param_1 + 0xec) = 0x4000;
  *(undefined4 *)(param_1 + 0xd0) = 0x80;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined1 *)(param_1 + 0x38) = 1;
  if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
    uVar2 = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x94) = uVar2;
    *(undefined4 *)(param_1 + 0xb8) = uVar2;
    *(undefined4 *)(param_1 + 0xbc) = uVar2;
    *(undefined4 *)(param_1 + 0xf0) = uVar2;
    *(undefined1 *)(param_1 + 0xf5) = 1;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xa0);
    FUN_680880f8(0x202b91e0,8);
    cVar1 = *(char *)(param_1 + 0x101);
    goto joined_r0x67fcd0d8;
  }
  *(undefined1 *)(param_1 + 0xf5) = 0;
  if (-1 < *(int *)(param_1 + 0xb8)) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb8);
    cVar1 = *(char *)(param_1 + 0x101);
    goto joined_r0x67fcd0d8;
  }
  sVar5 = *(char *)(param_1 + 0xb4) == '\x02';
  cVar1 = *(char *)(param_1 + 0xdc);
  if (*(char *)(param_1 + 0xb4) == '\x03') {
    sVar5 = 2;
  }
  uVar3 = *(uint *)(param_1 + 0x50) >> sVar5;
  if (cVar1 == '\x01') {
LAB_67fcd108:
    *(undefined4 *)(param_1 + 0xc0) = 0;
LAB_67fcd118:
    *(uint *)(param_1 + 0xc4) = uVar3;
  }
  else {
    if (cVar1 == '\x02') {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      uVar3 = uVar3 << 1;
      goto LAB_67fcd118;
    }
    if (cVar1 == '\x03') {
      uVar3 = uVar3 << 2;
      goto LAB_67fcd108;
    }
    uVar3 = *(uint *)(param_1 + 0xc4);
  }
  iVar4 = *(int *)(param_1 + 0x98) - (*(int *)(param_1 + 0x98) / (int)uVar3) * uVar3;
  *(int *)(param_1 + 0xb8) = iVar4;
  *(int *)(param_1 + 0xbc) = iVar4;
  cVar1 = *(char *)(param_1 + 0x101);
joined_r0x67fcd0d8:
  if (cVar1 != '\b') {
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x101) = 8;
  return;
}

