// FUN_681493c8 @ 0x681493c8 (154 bytes)

void FUN_681493c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_d0 [180];
  
  iVar2 = param_1 + 0x38;
  uVar1 = FUN_6809e3a0(auStack_d0,*(undefined4 *)(param_1 + 0xc00));
  FUN_68091eb8(uVar1,0);
  FUN_6809dad8(auStack_d0,0xffffff,0);
  FUN_6808a910(iVar2,0,1);
  uVar1 = FUN_6808a4d8(iVar2,0,0x80055259,0x68149464);
  *(undefined4 *)(param_1 + 0x1a6c) = uVar1;
                    /* "%d %d %d %d %d" */
  uVar1 = FUN_6808a4d8(iVar2,0,0x8005a269,s__d__d__d__d__d_68149468,7,0x3c,0x78,0x3f,0);
  *(undefined4 *)(param_1 + 0x1a70) = uVar1;
  FUN_6810c018();
  DAT_82e10829 = 0;
  FUN_6809e3e0(auStack_d0);
  return;
}

