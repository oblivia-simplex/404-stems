// FUN_680e9380 @ 0x680e9380 (140 bytes)

void FUN_680e9380(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  prm_get(&DAT_82e009d0,0xfd,0xffffffff);
  iVar1 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
  iVar3 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
  if (iVar3 < 0) {
    uVar4 = 0;
    if (*(int *)(param_1 + 0xa0) != 0) goto LAB_680e93fe;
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
    if (uVar4 != *(uint *)(param_1 + 0xa0)) {
LAB_680e93fe:
      *(uint *)(param_1 + 0xa0) = uVar4;
      if (*(char *)(param_1 + 0x94) != '\0') {
        *(undefined1 *)(param_1 + 0x55) = 1;
      }
      *(undefined1 *)(param_1 + 0x78) = 1;
      return;
    }
  }
  return;
}

