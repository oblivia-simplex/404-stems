// thunk_FUN_68159be8 @ 0x6806a0f0 (4 bytes)

undefined4 thunk_FUN_68159be8(int param_1)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short sStack_2c;
  short sStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1 + 0x224) != '\0') {
    return 0;
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 0x210) < 0x7f) {
    uVar2 = 0;
    do {
      uVar5 = uVar2;
      FUN_680963c8((int)*(short *)(param_1 + 0x204),&uStack_24,&uStack_28);
      iVar3 = FUN_680c64f8(0x82e024d8,&sStack_2c,uStack_24,uStack_28,
                           *(int *)(param_1 + 0x210) * *(int *)(param_1 + 0x208) +
                           *(int *)(param_1 + 0x21c),*(int *)(param_1 + 0x208),0);
      if (iVar3 == 0) break;
      iVar3 = *(int *)(param_1 + 0x210);
      iVar4 = param_1 + iVar3 * 4;
      psVar1 = (short *)(iVar4 + 4);
      uVar5 = 1;
      if (sStack_2c < *psVar1) {
        *psVar1 = sStack_2c;
      }
      psVar1 = (short *)(iVar4 + 6);
      if (*psVar1 < sStack_2a) {
        *psVar1 = sStack_2a;
      }
      *(int *)(param_1 + 0x210) = iVar3 + 1;
      uVar2 = 1;
    } while (iVar3 < 0x7e);
  }
  iVar3 = FUN_680c6498(0x82e024d8,2);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x224) = 1;
  }
  *(undefined4 *)(param_1 + 0x210) = 0;
  return uVar5;
}

