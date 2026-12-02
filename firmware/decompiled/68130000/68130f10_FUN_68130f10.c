// FUN_68130f10 @ 0x68130f10 (22 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68130f10(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  switch(param_2) {
  case 0x16:
  case 0x22:
    FUN_68088798();
    FUN_68096e48();
    _DAT_802496f0 = 0xffff;
    break;
  case 0x1b:
    FUN_68088798();
    FUN_68096e48();
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    FUN_680a6c90(&DAT_82dffc88,0x7a,(int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4,0);
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x4a,0);
    if ((iVar1 == 1) || (iVar1 = sys_get(&DAT_80591adc,0xb,1), iVar1 != 3)) {
      FUN_6808a568();
      FUN_680a6c90(&DAT_82dffc88,0x7d,0,0);
      thunk_EXT_FUN_0000e668(s_CPagePtnSeq_KEY_REC_Enter_SEQ_ST_681310a8);
      return 1;
    }
    break;
  case 0x24:
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar1 == 2) {
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x4a,0);
      uVar2 = FUN_680a8190(&DAT_82dffc88,0x40,0);
      uVar3 = FUN_680a8190(&DAT_82dffc88,0x49,0);
      if (iVar1 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x4a,1,0);
        uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar5 = 0x4d;
        iVar1 = (uVar4 & 0xfffffff0) + 0x2f;
      }
      else {
        uVar5 = 0x4a;
        iVar1 = 0;
      }
      FUN_680a6c90(&DAT_82dffc88,uVar5,iVar1,0);
      FUN_6809dae0();
      FUN_68088798();
      FUN_68087078();
      thunk_EXT_FUN_0000408c(0x14);
      FUN_680a6c90(&DAT_82dffc88,0x40,uVar2,0);
      FUN_680a6c90(&DAT_82dffc88,0x49,uVar3,0);
      return 1;
    }
    break;
  case 0x2a:
    (**(code **)param_1[0x69b])(param_1 + 0x69b,0,0,0);
    *(undefined1 *)(param_1 + 0x6a0) = 1;
    *(undefined2 *)(param_1 + 0x323) = 0x101;
    return 1;
  }
  return 1;
}

