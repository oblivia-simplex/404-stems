// FUN_6806ef58 @ 0x6806ef58 (144 bytes)

void FUN_6806ef58(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short *psStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar4 = (int)param_2 + 0x25b;
  psStack_28 = param_2;
  uStack_24 = param_3;
  uStack_20 = param_4;
  if (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') {
    *(undefined1 *)(param_1 + 0x472) = 0;
  }
  else {
    FUN_6807f442(param_1 + 0x472,iVar4);
  }
  iVar1 = DAT_6806f2e8;
  iVar3 = param_1 + 0x47f;
  if (*param_2 == 0) {
    *(undefined1 *)(param_1 + 0x47f) = 0;
  }
  else if ((int)(*(uint *)(DAT_6806f2e8 + 0x2c) << 0x1e) < 0) {
    *(uint *)(DAT_6806f2e8 + 0x2c) = *(uint *)(DAT_6806f2e8 + 0x2c) & 0xfffffffc | 1;
    FUN_6806ac32(iVar3,param_2);
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 2;
  }
  else {
    FUN_6806ac32(iVar3,param_2);
  }
  if (*param_2 != 0) {
    iVar4 = iVar3;
  }
  FUN_6807b848(&psStack_28,iVar4,1);
  uVar2 = FUN_6807b892(&psStack_28,1);
  *(uint *)(param_1 + 0x20) = uVar2 | *(uint *)(param_1 + 0x20) & 0xffff0000;
  return;
}

