// FUN_680e9410 @ 0x680e9410 (132 bytes)

void FUN_680e9410(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
  iVar3 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
  if (iVar3 < 0) {
    uVar4 = 0;
  }
  else {
    uVar5 = (uint)(iVar1 != -1 && iVar3 == 0);
    uVar4 = uVar5;
    if (iVar3 == 1) {
      uVar4 = 2;
    }
    if (iVar2 == -1) {
      uVar4 = uVar5;
    }
  }
  *(uint *)(param_1 + 0xa0) = uVar4;
  FUN_68084bd8(param_1,0x3c,0x26);
  FUN_68084c18(param_1,8,7);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

