// FUN_6810f5a0 @ 0x6810f5a0 (152 bytes)

void FUN_6810f5a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_20 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x2a0);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  iStack_18 = *(int *)(param_1 + 0xc);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x2a8) == 0) {
    iVar1 = iVar2;
    if (iVar2 == 0) {
      iVar1 = 0xffffff;
    }
    iVar2 = 0;
  }
  else {
    FUN_68093f38(&iStack_20,1,1);
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),iVar2);
    FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_20);
    FUN_68093f38(&iStack_20,0xffffffff,0xffffffff);
    iVar1 = 0;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),iVar1,iVar2);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  iVar2 = iStack_20 + iStack_18 + 1;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)uStack_1c,param_1 + 0x9c);
  return;
}

