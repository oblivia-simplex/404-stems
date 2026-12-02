// FUN_68052ab0 @ 0x68052ab0 (518 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68052ab0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_6c [20];
  undefined1 auStack_58 [4];
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [32];
  
  if (param_2 != 0) {
    FUN_6809db98(param_2,0x1d);
    iStack_54 = *(int *)(param_1 + 8);
    iStack_48 = *(int *)(param_1 + 0x14);
    iStack_4c = *(int *)(param_1 + 0x10);
    iStack_50 = *(int *)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar2 = func_0x680cfc68(0x82e0d660,auStack_58);
    *(uint *)(param_1 + 4) = (uint)(iVar3 == iVar2);
    iVar1 = iRam82e0d6ec;
    iVar4 = *(int *)(param_1 + 0x1c);
    FUN_6809dad8(param_2,0x100000f,0x1000000);
    FUN_68094008(param_2,&iStack_54);
    if (iVar3 == iVar2) {
      FUN_6809dad8(param_2,0x1000000,0x100000f);
      FUN_68093f38(&iStack_54,0xffffffff,0xffffffff);
      FUN_68094040(param_2,&iStack_54);
      FUN_680cfb80(0x82e0d660,*(undefined4 *)(param_1 + 0x1c),auStack_44);
      if (cRam82e0d705 == '\0') {
        thunk_EXT_FUN_0000f4a8(auStack_6c,auStack_44);
      }
      else {
                    /* ">%s" */
        thunk_EXT_FUN_0000e680(auStack_6c,s_>_s_80240c60,auStack_44);
      }
      FUN_6809aa60(param_2,((iStack_54 + iStack_4c) - (iStack_54 + iStack_4c >> 0x1f)) * 0x8000 >>
                           0x10,(int)(short)((short)iStack_50 + 2),auStack_6c);
      if (iVar4 == iVar1) {
        FUN_6809dad8(param_2,0x100000f,0x1000000);
        iStack_7c = iStack_54 + 7;
        iStack_78 = iStack_48 + -1;
        iStack_74 = iStack_4c + -7;
        iStack_70 = iStack_78;
      }
      else {
        if ((iVar1 != -1) || (*(int *)(param_1 + 0x1c) != 0)) goto LAB_68052c92;
        FUN_6809dad8(param_2,0x100000f,0x1000000);
        iStack_7c = iStack_54;
        iStack_70 = iStack_48 + -2;
        iStack_78 = iStack_50 + 1;
        iStack_74 = iStack_54;
      }
      FUN_68094040(param_2,&iStack_7c);
    }
    else {
      FUN_68093f38(&iStack_54,0xffffffff,0xffffffff);
      FUN_68094040(param_2,&iStack_54);
      FUN_680cfb80(0x82e0d660,*(undefined4 *)(param_1 + 0x1c),auStack_44);
      iVar2 = _DAT_82e0d6e8;
      if (_DAT_82e0d6e8 == _DAT_82e0d6e4) {
        iVar2 = -1;
      }
      if ((iVar2 < 0) || (iVar2 != *(int *)(param_1 + 0x1c))) {
        thunk_EXT_FUN_0000f4a8(auStack_6c,auStack_44);
      }
      else {
                    /* ">%s" */
        thunk_EXT_FUN_0000e680(auStack_6c,s_>_s_80240c60,auStack_44);
      }
      FUN_6809aa60(param_2,((iStack_54 + iStack_4c) - (iStack_54 + iStack_4c >> 0x1f)) * 0x8000 >>
                           0x10,(int)(short)((short)iStack_50 + 2),auStack_6c);
      if (iVar4 == iVar1) {
        FUN_6809dad8(param_2,0x1000000,0x100000f);
        iStack_7c = iStack_54 + 7;
        iStack_78 = iStack_48 + -1;
        iStack_74 = iStack_4c + -7;
        iStack_70 = iStack_78;
      }
      else {
        if ((iVar1 != -1) || (*(int *)(param_1 + 0x1c) != 0)) goto LAB_68052c92;
        FUN_6809dad8(param_2,0x1000000,0x100000f);
        iStack_7c = iStack_54;
        iStack_70 = iStack_48 + -2;
        iStack_78 = iStack_50 + 1;
        iStack_74 = iStack_54;
      }
      FUN_68094040(param_2,&iStack_7c);
    }
  }
LAB_68052c92:
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 1;
}

