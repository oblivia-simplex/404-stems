// FUN_68052a18 @ 0x68052a18 (146 bytes)

undefined4 FUN_68052a18(int param_1,int param_2)

{
  int iVar1;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (param_2 != 0) {
    FUN_6809db98(param_2,0x1d);
    uStack_18 = *(undefined4 *)(param_1 + 0x14);
    iStack_1c = *(int *)(param_1 + 0x10);
    uStack_20 = *(undefined4 *)(param_1 + 0xc);
    iStack_24 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 4);
    FUN_6809dad8(param_2,0x100000f,0x1000000);
    FUN_68094008(param_2,&iStack_24);
    if (iVar1 == 1) {
      FUN_6809dad8(param_2,0x1000000,0x100000f);
    }
    FUN_68093f38(&iStack_24,0xfffffffe,0xfffffffe);
    FUN_68094040(param_2,&iStack_24);
    FUN_6809aa60(param_2,((iStack_24 + iStack_1c) - (iStack_24 + iStack_1c >> 0x1f)) * 0x8000 >>
                         0x10,(int)(short)((short)uStack_20 + 1),param_1 + 0x19);
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 1;
}

