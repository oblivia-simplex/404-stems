// FUN_68100bb0 @ 0x68100bb0 (970 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68100bb0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined1 uStack_60;
  undefined2 uStack_5f;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined2 uStack_5b;
  undefined1 uStack_59;
  
  thunk_EXT_FUN_0000e668(0x80240b06);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x1000000,0x100000f);
  uStack_70 = 0;
  uStack_6c = 0x80;
  iStack_68 = 8;
  uStack_74 = 0;
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_74);
  if ((_DAT_805924e0 == 0) || (iVar1 = prm_get(&DAT_82e009d0,0xd6,0xffffffff), iVar1 != 0)) {
    uStack_5c = 0x49;
    uStack_5b = 0x2058;
    uStack_59 = 0;
    uStack_60 = 0x55;
    uStack_5f = 0x2045;
    uStack_5d = 0x4d;
    uStack_64 = 0x433a0000;
  }
  else {
    uStack_5c = 0x45;
    uStack_5b = 0x20;
    uStack_60 = 0x2d;
    uStack_5f = 0x4146;
    uStack_5d = 0x44;
    uStack_64 = 0x583a0000;
  }
  uStack_64 = uStack_64 | 0x3343;
  FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x54,(int)(short)((short)uStack_70 + 2),&uStack_64);
  uStack_74 = 0x55;
  uStack_6c = 0x7f;
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_74);
  iStack_84 = 0x5e;
  uStack_80 = 0x36;
  iStack_7c = 0x80;
  uStack_78 = 0x3e;
  iStack_c0 = CONCAT22(iStack_c0._2_2_,0xffff);
  iStack_94 = 0;
  uStack_90 = 0x36;
  iStack_8c = 0x21;
  uStack_88 = 0x3e;
  iStack_a4 = 5;
  uStack_b0 = 0x2f;
  uStack_a0 = 0x2f;
  iStack_9c = 0x21;
  uStack_98 = 0x3f;
  uStack_a8 = 0x3f;
  uStack_c4 = 0x320000;
  iStack_ac = 0x7b;
  iStack_b4 = 0x5f;
  iVar1 = FUN_6809f890(0x82e02518,&uStack_c4);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  if (iVar1 == 0x25) {
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_84);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_94);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_a4);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&iStack_a4);
    uStack_5c = 0;
    uStack_60 = 0x4d;
    uStack_5f = 0x444f;
    uStack_5d = 0x45;
    uStack_64 = 0xa444150;
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),
                 ((iStack_9c + iStack_a4) - (iStack_9c + iStack_a4 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)((short)uStack_a0 + 2),&uStack_64);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_b4);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&iStack_b4);
    uStack_5c = 0;
    uStack_64 = 0xa444150;
    uStack_60 = 0x4d;
    uStack_5f = 0x444f;
    uStack_5d = 0x45;
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),
                 ((iStack_ac + iStack_b4) - (iStack_ac + iStack_b4 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)((short)uStack_b0 + 2),&uStack_64);
    iVar1 = *(int *)(param_1 + 0x1a8c);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x11c) = 5;
      *(undefined4 *)(iVar1 + 0x120) = 1;
      *(undefined4 *)(iVar1 + 0xac) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x1a90);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x11c) = 5;
      *(undefined4 *)(iVar1 + 0x120) = 1;
      *(undefined4 *)(iVar1 + 0xac) = 0;
    }
  }
  else {
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_a4);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_b4);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_84);
    uStack_64 = 0x554e454d;
    uStack_60 = 0;
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),
                 ((iStack_7c + iStack_84) - (iStack_7c + iStack_84 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)((short)uStack_80 + 2),&uStack_64);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_94);
    uStack_64 = 0x54495845;
    uStack_60 = 0;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),
                 ((iStack_94 + iStack_8c) - (iStack_94 + iStack_8c >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)((short)uStack_90 + 2),&uStack_64);
    piVar2 = *(int **)(param_1 + 0x1a8c);
    if (piVar2 != (int *)0x0) {
      piVar2[0x47] = 5;
      piVar2[0x48] = 0;
      piVar2[0x2b] = 0;
      (**(code **)(*piVar2 + 0x60))();
    }
    piVar2 = *(int **)(param_1 + 0x1a90);
    if (piVar2 != (int *)0x0) {
      piVar2[0x47] = 5;
      piVar2[0x48] = 0;
      piVar2[0x2b] = 0;
      (**(code **)(*piVar2 + 0x60))();
    }
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  iStack_c0 = iStack_68;
  iStack_b8 = iStack_68 + 8;
  uStack_c4 = 0;
  uStack_bc = 0x23;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_c4);
  iStack_c0 = iStack_68;
  iStack_b8 = iStack_68 + 8;
  uVar4 = 0x5c;
  uStack_c4 = 0x5c;
  uVar3 = 0x7f;
  uStack_bc = 0x7f;
  iVar1 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
  if (iVar1 == 0) {
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_c4);
    uStack_c4 = 0;
    iStack_c0 = iStack_68 + 8;
    iStack_b8 = iStack_68 + 0x10;
    uStack_bc = 0x23;
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_c4);
    uStack_c4 = 0x5c;
    uStack_bc = 0x7f;
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_c4);
    iStack_c0 = iStack_b8;
    iStack_b8 = iStack_b8 + 8;
    uStack_bc = 0x23;
    uStack_c4 = 0;
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_c4);
  }
  else {
    uVar3 = 0x23;
    uVar4 = 0;
    iStack_c0 = iStack_68 + 8;
    iStack_b8 = iStack_68 + 0x10;
  }
  uStack_c4 = uVar4;
  uStack_bc = uVar3;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_c4);
  if (*(int **)(param_1 + 0x1a80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a80) + 0x60))();
  }
  if (*(int **)(param_1 + 0x1a84) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a84) + 0x60))();
  }
  if (*(int *)(param_1 + 0x1aa4) != 0) {
    FUN_68095ad8();
  }
  thunk_EXT_FUN_0000e668(0x80240b06);
  return;
}

