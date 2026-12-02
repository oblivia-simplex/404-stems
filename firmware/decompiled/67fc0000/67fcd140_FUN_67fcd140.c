// FUN_67fcd140 @ 0x67fcd140 (104 bytes)

void FUN_67fcd140(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_114 [256];
  
  if (0x62 < param_2) {
    param_2 = 99;
  }
  uVar3 = *(undefined4 *)(param_1 + 0xd4);
  iVar2 = *(int *)(param_1 + 0xd8);
  uVar1 = FUN_6809eaa8((int)(*(int *)(param_1 + 0xb4) +
                            ((uint)(*(int *)(param_1 + 0xb4) >> 0x1f) >> 0x1c)) >> 4);
                    /* "%d/%d : PAD %s-%d" */
  thunk_EXT_FUN_0000e680
            (auStack_114,s__d__d___PAD__s__d_67fcd1a8,iVar2 + 1,uVar3,uVar1,
             *(int *)(param_1 + 0xb4) % 0x10 + 1);
  FUN_6808aa28(&DAT_82e46610,auStack_114);
  FUN_680a4618(&DAT_82e46610,extraout_r1,param_2,param_2 >> 0x1f);
  return;
}

