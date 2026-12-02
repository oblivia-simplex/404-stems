// FUN_680fcc90 @ 0x680fcc90 (320 bytes)

void FUN_680fcc90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [16];
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_28 = *(int *)(param_1 + 4);
  uStack_24 = *(undefined4 *)(param_1 + 8);
  uStack_20 = *(undefined4 *)(param_1 + 0xc);
  iStack_1c = *(int *)(param_1 + 0x10);
  FUN_68087738(*(undefined4 *)(param_1 + 0x84),auStack_58);
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),&iStack_28);
  FUN_68094248(*(undefined4 *)(param_1 + 0x84));
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_28);
  if (*(char *)(param_1 + 0xec) != '\0') {
    FUN_68084220(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_28,(int)(short)uStack_24,
                 param_1 + 0xd4);
  }
  iVar1 = func_0x680395c0(param_1);
  if (((iVar1 != 0) && (*(char *)(param_1 + 0xec) != '\0')) &&
     (iVar1 = *(int *)(param_1 + 0xc0), 0 < iVar1)) {
    iStack_3c = iStack_1c;
    uStack_40 = uStack_20;
    iStack_44 = uStack_24;
    iStack_48 = iStack_28;
    iVar3 = *(int *)(param_1 + 0xf0);
    FUN_68093f38(&iStack_48,0xfffffffc,0xfffffffd);
    iStack_44 = iStack_3c + -5;
    iStack_30 = uStack_40;
    iStack_2c = iStack_3c;
    iStack_38 = iStack_48;
    iStack_34 = iStack_44;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffa500,0xffffffff);
    FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_38);
    iVar2 = FUN_6809b1f0(&iStack_38);
    iStack_30 = (iVar3 * iVar2) / (iVar1 + -1) + iStack_38 + -1;
    FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_38);
                    /* "%ld/%ld" */
    thunk_EXT_FUN_0000e680(auStack_78,s__ld__ld_680fcdd0,iVar3 + 1,iVar1);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),6);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_40,
                 (int)(short)((short)iStack_44 + -8),auStack_78);
  }
  FUN_68094218(*(undefined4 *)(param_1 + 0x84));
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),auStack_58);
  return;
}

