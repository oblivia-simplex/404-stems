// FUN_67fe0640 @ 0x67fe0640 (184 bytes)

void FUN_67fe0640(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_2 * 0xac + param_1;
  uVar2 = *(undefined4 *)(&DAT_82e495f4 + param_2 * 0x24);
  *(undefined4 *)(iVar3 + 0xd0) = uVar2;
  uVar1 = *(undefined4 *)(&DAT_82e495f0 + param_2 * 0x24);
  *(undefined4 *)(iVar3 + 0xe0) = 1;
  *(undefined4 *)(iVar3 + 0xd4) = uVar1;
  *(undefined4 *)(iVar3 + 0xd8) = uVar2;
  *(undefined4 *)(iVar3 + 0xdc) = 0x7f;
  *(undefined4 *)(iVar3 + 0xfc) = uVar1;
  *(undefined4 *)(iVar3 + 0x100) = 0;
  *(undefined4 *)(iVar3 + 0x110) = 10000;
  *(undefined4 *)(iVar3 + 0x114) = 1;
  *(undefined4 *)(iVar3 + 0x10c) = 0;
  *(undefined4 *)(iVar3 + 0x118) = 0x40;
  *(undefined4 *)(iVar3 + 0x11c) = 0;
  *(undefined4 *)(iVar3 + 0x120) = 1;
  *(undefined4 *)(iVar3 + 0x124) = 2;
  *(undefined4 *)(iVar3 + 0x128) = 0;
  *(undefined4 *)(iVar3 + 0x134) = 0;
  *(undefined4 *)(iVar3 + 0xe4) = 0;
  *(undefined4 *)(iVar3 + 0xe8) = 1;
  *(undefined4 *)(iVar3 + 0xec) = 0;
  *(undefined4 *)(iVar3 + 0xf0) = 0;
  *(undefined4 *)(iVar3 + 0xf4) = 9000;
  *(undefined4 *)(iVar3 + 0xf8) = 0;
  *(undefined4 *)(iVar3 + 0x104) = 0;
  *(undefined4 *)(iVar3 + 0x108) = 0;
  *(undefined4 *)(iVar3 + 300) = 100;
  *(undefined4 *)(iVar3 + 0x130) = 0;
  thunk_EXT_FUN_0000f89e(iVar3 + 0x138,0x44);
  *(undefined4 *)(iVar3 + 0x13c) = 9000;
  *(undefined4 *)(iVar3 + 0x140) = 0;
  param_1 = param_1 + param_2 * 0x18;
  *(undefined4 *)(iVar3 + 0x14c) = 0;
  *(undefined4 *)(iVar3 + 0x154) = 100;
  *(undefined4 *)(iVar3 + 0x144) = 1;
  *(undefined4 *)(iVar3 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x6cfc) = 0x20202020;
  *(undefined4 *)(param_1 + 0x6d00) = 0x20202020;
  *(undefined4 *)(param_1 + 0x6d04) = 0x20202020;
  *(undefined4 *)(param_1 + 0x6d08) = 0x20202020;
  *(undefined4 *)(param_1 + 0x6d0c) = 0x20202020;
  *(undefined4 *)(param_1 + 0x6d0f) = 0x20202020;
  *(undefined1 *)(param_1 + 0x6d13) = 0;
  return;
}

