// FUN_680bef10 @ 0x680bef10 (286 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680bef10(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [32];
  
  if (1 < param_2 - 9U) {
    FUN_68085148(param_1,param_2);
    return 0;
  }
  FUN_6808a910(param_1 + 0x38,3,1);
  *(undefined4 *)(param_1 + 0x1a88) = 0;
  uRam80591b5d = 0;
  _DAT_802496f0 = 0xffff;
  FUN_680a34b8();
  if (param_2 == 9) {
    uVar1 = prm_get(&DAT_82e009d0,0x6f,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_34,0x6f,uVar1,0xffffffff);
                    /* "Detected %s" */
    thunk_EXT_FUN_0000e680(auStack_54,s_Detected__s_802404e5,auStack_34);
    FUN_6809e748(0x82dfd314,9,auStack_54);
    return 0;
  }
  iVar2 = FUN_68088858(0x82e0e980);
  if (-1 < iVar2) {
    uVar1 = prm_get(&DAT_82e009d0,0x6f,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_34,0x6f,uVar1,0xffffffff);
                    /* "Detected %s" */
    thunk_EXT_FUN_0000e680(auStack_54,s_Detected__s_802404e5,auStack_34);
    uVar1 = FUN_68087d80(param_1,0);
    FUN_68099ab0(auStack_54,uVar1);
    return 0;
  }
  uVar1 = FUN_68088858(0x82e0e980);
  FUN_68084d90(0x82dfd314,param_2,uVar1);
  return 0;
}

