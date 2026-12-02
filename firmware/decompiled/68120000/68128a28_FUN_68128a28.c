// FUN_68128a28 @ 0x68128a28 (474 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68128a28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;
  uint local_20;
  
  if (*(int *)(param_1 + 0x458) == 2) {
    _DAT_80592580 = *(undefined4 *)(param_1 + 0x464);
    _DAT_80592584 = 0x660002;
    _DAT_80592588 = (undefined2)_DAT_80592580;
    uVar2 = FUN_6809f890(0x82e02518,&DAT_80592584);
    *(undefined4 *)(param_1 + 0x3dc) = uVar2;
    _DAT_80592584 = 0x650002;
    _DAT_80592588 = (undefined2)_DAT_80592580;
    iVar3 = FUN_6809f890(0x82e02518,&DAT_80592584);
    local_20 = (uint)(iVar3 != 0);
    *(bool *)(param_1 + 0x44c) = iVar3 != 0;
    FUN_68069fa8(&DAT_82e0d748,*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),
                 *(undefined4 *)(param_1 + 0x524));
    if (*(char *)(param_1 + 0x44c) != '\0') {
      local_20 = 1;
      FUN_68069fa8(&DAT_82e0dea0,*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),
                   *(undefined4 *)(param_1 + 0x524));
    }
    FUN_68095ad8(param_1);
    return;
  }
  _DAT_80592588 = 0xffff;
  _DAT_80592584 = 2;
  uVar2 = FUN_6809f890(0x82e02518,&DAT_80592584);
  *(undefined4 *)(param_1 + 0x45c) = uVar2;
  _DAT_80592584 = 0x10002;
  _DAT_80592588 = 0xffff;
  _DAT_80592580 = FUN_6809f890(0x82e02518,&DAT_80592584);
  *(int *)(param_1 + 0x460) = _DAT_80592580;
  _DAT_80592588 = 0xffff;
  _DAT_80592580 = _DAT_80592580 + *(int *)(param_1 + 0x45c) * 0x10;
  _DAT_80592584 = 0x660002;
  local_20._0_2_ = 0xffff;
  local_24 = 0x680002;
  iVar3 = FUN_6809f890(0x82e02518,&local_24);
  local_24 = 0x670002;
  local_20 = CONCAT22(local_20._2_2_,0xffff);
  iVar1 = FUN_6809f890(0x82e02518,&local_24);
  *(int *)(param_1 + 0x3dc) = iVar3 - iVar1;
  _DAT_80592584 = 0x650002;
  _DAT_80592588 = 0xffff;
  iVar3 = FUN_6809f890(0x82e02518,&DAT_80592584);
  *(bool *)(param_1 + 0x44c) = iVar3 != 0;
  FUN_68069fa8(&DAT_82e0d748,*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),
               *(undefined4 *)(param_1 + 0x524),iVar3 != 0,*(undefined4 *)(param_1 + 0x3dc),
               *(undefined4 *)(param_1 + 0x4c0));
  if (*(char *)(param_1 + 0x44c) != '\0') {
    FUN_68069fa8(&DAT_82e0dea0,*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),
                 *(undefined4 *)(param_1 + 0x524),1,*(undefined4 *)(param_1 + 0x3dc),
                 *(undefined4 *)(param_1 + 0x4c0));
  }
  FUN_68095ad8(param_1);
  return;
}

