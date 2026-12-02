// FUN_68138c48 @ 0x68138c48 (146 bytes)

void FUN_68138c48(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_40 [8];
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  iStack_20 = *(int *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  iStack_18 = *(int *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_20);
  iVar2 = *(int *)(param_1 + 0xa4);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  if (*(int *)(param_1 + 0xa8) < 0) {
    auStack_40[0] = 0x2d2d2d;
  }
  else {
    uVar1 = FUN_6809eaa8((int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s-%d" */
    thunk_EXT_FUN_0000e680(auStack_40,s__s__d_68138cdc,uVar1,iVar2 % 0x10 + 1);
  }
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               ((iStack_18 + iStack_20) - (iStack_18 + iStack_20 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)uStack_1c + 2),auStack_40);
  return;
}

