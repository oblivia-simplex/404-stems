// FUN_680f9860 @ 0x680f9860 (192 bytes)

void FUN_680f9860(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [32];
  
  if (*(int *)(param_1 + 0x1a54) != -1) {
    iVar1 = FUN_6800c910();
    if (1000 < iVar1 - *(int *)(param_1 + 0x1a54)) {
      *(undefined1 *)(param_1 + 0x1a58) = 1;
      uStack_64 = 0x7b0002;
      uStack_60 = 0xffff;
      uVar2 = FUN_6809f890(0x82e02518,&uStack_64);
      FUN_68085248(0x82e02518,auStack_4c,&uStack_64,uVar2);
      FUN_68085298(0x82e02518,auStack_5c,&uStack_64);
                    /* "%s %s" */
      thunk_EXT_FUN_0000e680(auStack_3c,s__s__s_80240400,auStack_5c,auStack_4c);
      uVar2 = FUN_68099ae8(0);
      FUN_68099ab0(auStack_3c,uVar2);
      *(int *)(param_1 + 0x1a54) = -1;
    }
  }
  iVar1 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (((DAT_80591a37 != '\0') && (iVar3 = FUN_6809be40(), iVar1 == 0)) && (iVar3 != 0x23)) {
    FUN_680a0058(0x23);
  }
  return;
}

