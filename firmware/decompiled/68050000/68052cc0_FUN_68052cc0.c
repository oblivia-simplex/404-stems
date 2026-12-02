// FUN_68052cc0 @ 0x68052cc0 (346 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68052cc0(int param_1,int param_2)

{
  int iVar1;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == -1) {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    *(undefined4 *)(param_1 + 0x19) = 0x54495845;
  }
  else {
    FUN_680990b0(&DAT_82e009d0,0x9b,&iStack_18,&iStack_28,0xffffffff);
    iVar1 = *(int *)((iVar1 % 0x10) * 4 + -0x7fe55ee0) - _DAT_82e009fc;
    if ((iVar1 < iStack_18) || (iStack_28 < iVar1)) {
      *(undefined2 *)(param_1 + 0x19) = 0x2d;
    }
    else {
      thunk_EXT_FUN_0000e680
                ((undefined2 *)(param_1 + 0x19),0x68052e20,
                 *(int *)((*(int *)(param_1 + 0x5c) % 0x10) * 4 + -0x7fe55ee0) - _DAT_82e009fc);
    }
  }
  if (param_2 != 0) {
    FUN_6809db98(param_2,0x1d);
    uStack_1c = *(undefined4 *)(param_1 + 0x14);
    iStack_20 = *(int *)(param_1 + 0x10);
    uStack_24 = *(undefined4 *)(param_1 + 0xc);
    iStack_28 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 4);
    FUN_6809dad8(param_2,0x100000f,0x1000000);
    FUN_68094008(param_2,&iStack_28);
    if (iVar1 == 1) {
      FUN_6809dad8(param_2,0x1000000,0x100000f);
      FUN_68093f38(&iStack_28,0xfffffffe,0xfffffffe);
      FUN_68094040(param_2,&iStack_28);
      FUN_6809aa60(param_2,((iStack_28 + iStack_20) - (iStack_28 + iStack_20 >> 0x1f)) * 0x8000 >>
                           0x10,(int)(short)((short)uStack_24 + 1),param_1 + 0x19);
    }
    else {
      FUN_68093f38(&iStack_28,0xfffffffe,0xfffffffe);
      FUN_68094040(param_2,&iStack_28);
      FUN_6809aa60(param_2,((iStack_28 + iStack_20) - (iStack_28 + iStack_20 >> 0x1f)) * 0x8000 >>
                           0x10,(int)(short)((short)uStack_24 + 1),param_1 + 0x19);
      FUN_6809dad8(param_2,0x1000000,0x100000f);
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 1;
}

