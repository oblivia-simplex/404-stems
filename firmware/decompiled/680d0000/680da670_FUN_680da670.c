// FUN_680da670 @ 0x680da670 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680da670(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_58 [64];
  
  iVar3 = _DAT_80591ca0 + 1;
  uVar1 = func_0x68035208(0x82e02518);
  uVar2 = func_0x680351e0(0x82e02518,_DAT_80591ca0);
                    /* "Group %d/%d %-s (%s)" */
  thunk_EXT_FUN_0000e680(auStack_58,s_Group__d__d___s___s__680da6f4,iVar3,6,uVar1,uVar2);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),3,9,auStack_58);
                    /* "  Item %d/%d" */
  thunk_EXT_FUN_0000e680(auStack_58,s_Item__d__d_680da70c,_DAT_80591ca8 + 1,_DAT_80591ca4);
  FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x79,9,auStack_58);
  return;
}

