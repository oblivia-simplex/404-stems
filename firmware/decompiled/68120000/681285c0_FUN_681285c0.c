// FUN_681285c0 @ 0x681285c0 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681285c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = FUN_68088648(param_2,1);
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = FUN_68088648(param_2,2);
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  uVar1 = FUN_68088648(param_2,3);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  uVar1 = FUN_68088648(param_2,4);
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  uVar1 = FUN_68088630(param_2,5);
  uVar2 = FUN_68088648(param_2,6);
  uVar3 = FUN_6807feb0(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x10e0,3,uVar1,0);
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  *(uint *)(param_1 + 0x458) = uVar3;
  if (uVar3 == 2) {
    *(undefined4 *)(param_1 + 0x464) = uVar2;
  }
  FUN_68084bd8(param_1,*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8));
  FUN_68084c18(param_1,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0));
  FUN_68084c58(param_1,0x32);
  *(undefined1 *)(param_1 + 0x53c) = 1;
  if (*(int *)(param_1 + 0x458) == 2) {
    _DAT_80592580 = *(undefined4 *)(param_1 + 0x464);
    _DAT_80592584 = 0x660002;
    _DAT_80592588 = (undefined2)_DAT_80592580;
    uVar1 = FUN_6809f890(0x82e02518,&DAT_80592584);
    *(undefined4 *)(param_1 + 0x3dc) = uVar1;
    _DAT_80592584 = 0x650002;
    _DAT_80592588 = (undefined2)_DAT_80592580;
    iVar5 = FUN_6809f890(0x82e02518,&DAT_80592584);
    uStack_20 = (uint)(iVar5 != 0);
    *(bool *)(param_1 + 0x44c) = iVar5 != 0;
    uStack_1c = *(undefined4 *)(param_1 + 0x3dc);
    uStack_18 = *(undefined4 *)(param_1 + 0x4c0);
    FUN_68069fa8(&DAT_82e0d748,*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),
                 *(undefined4 *)(param_1 + 0x524));
    if (*(char *)(param_1 + 0x44c) != '\0') {
      uStack_1c = *(undefined4 *)(param_1 + 0x3dc);
      uStack_18 = *(undefined4 *)(param_1 + 0x4c0);
      uStack_20 = 1;
      FUN_68069fa8(&DAT_82e0dea0,*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),
                   *(undefined4 *)(param_1 + 0x524));
    }
    FUN_68095ad8(param_1);
    return;
  }
  _DAT_80592588 = 0xffff;
  _DAT_80592584 = 2;
  uVar1 = FUN_6809f890(0x82e02518,&DAT_80592584);
  *(undefined4 *)(param_1 + 0x45c) = uVar1;
  _DAT_80592584 = 0x10002;
  _DAT_80592588 = 0xffff;
  _DAT_80592580 = FUN_6809f890(0x82e02518,&DAT_80592584);
  *(int *)(param_1 + 0x460) = _DAT_80592580;
  _DAT_80592588 = 0xffff;
  _DAT_80592580 = _DAT_80592580 + *(int *)(param_1 + 0x45c) * 0x10;
  _DAT_80592584 = 0x660002;
  uStack_20._0_2_ = 0xffff;
  uStack_24 = 0x680002;
  iVar5 = FUN_6809f890(0x82e02518,&uStack_24);
  uStack_24 = 0x670002;
  uStack_20 = CONCAT22(uStack_20._2_2_,0xffff);
  iVar4 = FUN_6809f890(0x82e02518,&uStack_24);
  *(int *)(param_1 + 0x3dc) = iVar5 - iVar4;
  _DAT_80592584 = 0x650002;
  _DAT_80592588 = 0xffff;
  iVar5 = FUN_6809f890(0x82e02518,&DAT_80592584);
  *(bool *)(param_1 + 0x44c) = iVar5 != 0;
  FUN_68069fa8(&DAT_82e0d748,*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),
               *(undefined4 *)(param_1 + 0x524),iVar5 != 0,*(undefined4 *)(param_1 + 0x3dc),
               *(undefined4 *)(param_1 + 0x4c0));
  if (*(char *)(param_1 + 0x44c) != '\0') {
    FUN_68069fa8(&DAT_82e0dea0,*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),
                 *(undefined4 *)(param_1 + 0x524),1,*(undefined4 *)(param_1 + 0x3dc),
                 *(undefined4 *)(param_1 + 0x4c0));
  }
  FUN_68095ad8(param_1);
  return;
}

