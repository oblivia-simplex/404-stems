// FUN_68095528 @ 0x68095528 (180 bytes)

void FUN_68095528(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_2 * 0xac + param_1;
  *(undefined4 *)(iVar1 + 0xdc) = 0x7f;
  *(undefined4 *)(iVar1 + 0xf4) = 9000;
  *(undefined4 *)(iVar1 + 0xf8) = 0;
  *(undefined4 *)(iVar1 + 0xd0) = param_4;
  *(undefined4 *)(iVar1 + 0x110) = 10000;
  *(undefined4 *)(iVar1 + 0x114) = 1;
  *(undefined4 *)(iVar1 + 0xe0) = 1;
  *(undefined4 *)(iVar1 + 0x118) = 0x40;
  *(undefined4 *)(iVar1 + 0x11c) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 1;
  *(undefined4 *)(iVar1 + 0x124) = 2;
  *(undefined4 *)(iVar1 + 0x128) = 0;
  *(undefined4 *)(iVar1 + 0x10c) = 0;
  *(undefined4 *)(iVar1 + 0xd4) = param_3;
  *(undefined4 *)(iVar1 + 0xd8) = param_4;
  *(undefined4 *)(iVar1 + 0xe4) = 0;
  *(undefined4 *)(iVar1 + 0xe8) = 1;
  *(undefined4 *)(iVar1 + 0xec) = 0;
  *(undefined4 *)(iVar1 + 0xf0) = 0;
  *(undefined4 *)(iVar1 + 0xfc) = param_3;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  *(undefined4 *)(iVar1 + 0x104) = 0;
  *(undefined4 *)(iVar1 + 0x108) = 0;
  *(undefined4 *)(iVar1 + 0x134) = 0;
  *(undefined4 *)(iVar1 + 300) = 100;
  *(undefined4 *)(iVar1 + 0x130) = 0;
  thunk_EXT_FUN_0000f89e(iVar1 + 0x138,0x44);
  *(undefined4 *)(iVar1 + 0x148) = 0;
  *(undefined4 *)(iVar1 + 0x14c) = 0;
  *(undefined4 *)(iVar1 + 0x13c) = 9000;
  *(undefined4 *)(iVar1 + 0x140) = 0;
  *(undefined4 *)(iVar1 + 0x144) = 1;
  *(undefined4 *)(iVar1 + 0x154) = 100;
  thunk_EXT_FUN_0000f89e(param_1 + param_2 * 0x80 + 0xf840,0x40);
  *(undefined4 *)(&DAT_82e495fc + param_2 * 0x24) = param_3;
  *(undefined4 *)(&DAT_82e49600 + param_2 * 0x24) = param_4;
  return;
}

