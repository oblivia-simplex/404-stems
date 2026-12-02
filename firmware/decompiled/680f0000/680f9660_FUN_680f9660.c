// FUN_680f9660 @ 0x680f9660 (170 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f9660(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [32];
  
  if (((*param_2 == 2) && (param_2[1] == 2)) && (*(int *)(param_2 + 2) == 0xec)) {
    iVar1 = prm_get(&DAT_82e009d0,0xec,0xffffffff);
    if (iVar1 == 2) {
      uVar2 = FUN_68099ae8(0);
      thunk_EXT_FUN_0000f4a8
                (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,s_MAX_ROLL_680f970c);
      _DAT_802458a4 = uVar2;
                    /* "MAX ROLL" */
      if (DAT_8024589c == '\0') {
        return;
      }
      _DAT_802458a0 = 3;
      DAT_805922ac = 1;
      return;
    }
    if (iVar1 == 1) {
      uStack_5c = 0x7b0002;
      uStack_58 = 0xffff;
      uVar2 = FUN_6809f890(0x82e02518,&uStack_5c);
      FUN_68085248(0x82e02518,auStack_44,&uStack_5c,uVar2);
      FUN_68085298(0x82e02518,auStack_54,&uStack_5c);
                    /* "%s %s" */
      thunk_EXT_FUN_0000e680(auStack_34,s__s__s_80240400,auStack_54,auStack_44);
      uVar2 = FUN_68099ae8(0);
      FUN_68099ab0(auStack_34,uVar2);
    }
  }
  return;
}

