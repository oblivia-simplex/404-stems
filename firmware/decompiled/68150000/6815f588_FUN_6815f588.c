// FUN_6815f588 @ 0x6815f588 (228 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815f588(int param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [104];
  
  if ((*param_2 == 2) && (param_2[1] == 2)) {
    if (*(int *)(param_2 + 2) - 0xc3U < 2) {
      FUN_680a34b8();
      _DAT_802496f0 = _DAT_802496f0 | 2;
      if (*param_2 != 2) {
        return;
      }
      if (param_2[1] != 2) {
        return;
      }
    }
    if (*(int *)(param_2 + 2) - 0xe3U < 2) {
      uVar3 = *(undefined4 *)(param_1 + -0x1a04);
      uStack_80 = 0x58;
      uStack_7c = 0x11;
      uStack_88 = 0;
      uStack_84 = 0;
      FUN_6809dad8(uVar3,0x100000f,0x1000000);
      FUN_68094040(uVar3,&uStack_88);
      FUN_6809db98(uVar3,0x1d);
      iVar1 = _DAT_805924dc;
      uStack_80 = 0x2a;
      uStack_84 = 4;
      uStack_7c = 0x12;
      uStack_88 = 0;
      uVar4 = 2;
      uVar2 = 0xe4;
      if (_DAT_805924dc == 0) {
        uVar4 = 1;
        uVar2 = 0xe3;
      }
      uVar2 = prm_get(&DAT_82e009d0,uVar2,0xffffffff);
                    /* "CH%d" */
      thunk_EXT_FUN_0000e680(local_78,s_CH_d_LEVEL__ld_681324c8,uVar4,uVar2);
      uVar4 = 0x32;
      if (iVar1 == 0) {
        uVar4 = 10;
      }
      FUN_6809dba0(uVar3,uVar4,(int)(short)uStack_84,local_78);
      return;
    }
  }
  return;
}

