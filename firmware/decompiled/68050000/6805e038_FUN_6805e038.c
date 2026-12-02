// FUN_6805e038 @ 0x6805e038 (460 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6805e038(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
    _DAT_80592618 = *(undefined4 *)(param_1 + 0x484);
    _DAT_8059261c = 0x660002;
    _DAT_80592620 = (undefined2)_DAT_80592618;
    uVar1 = FUN_6809f890(0x82e02518,&DAT_8059261c);
    *(undefined4 *)(param_1 + 0x3f8) = uVar1;
    _DAT_8059261c = 0x650002;
    _DAT_80592620 = (undefined2)_DAT_80592618;
    iVar2 = FUN_6809f890(0x82e02518,&DAT_8059261c);
    iVar4 = *(int *)(param_1 + 0x484);
    iVar3 = (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1c)) >> 4;
    *(bool *)(param_1 + 0x468) = iVar2 != 0;
    *(int *)(param_1 + 0x47c) = iVar3;
    *(int *)(param_1 + 0x480) = iVar4 % 0x10;
    FUN_68069fa8(&DAT_82e0d748,iVar3,iVar4 % 0x10,*(undefined4 *)(param_1 + 0x548),iVar2 != 0,
                 *(undefined4 *)(param_1 + 0x3f8),*(undefined4 *)(param_1 + 0x4e4));
    if (*(char *)(param_1 + 0x468) != '\0') {
      FUN_68069fa8(&DAT_82e0dea0,*(undefined4 *)(param_1 + 0x47c),*(undefined4 *)(param_1 + 0x480),
                   *(undefined4 *)(param_1 + 0x548),1,*(undefined4 *)(param_1 + 0x3f8),
                   *(undefined4 *)(param_1 + 0x4e4));
    }
    FUN_68095ad8(param_1);
    return;
  }
  _DAT_80592620 = 0xffff;
  _DAT_8059261c = 2;
  uVar1 = FUN_6809f890(0x82e02518,&DAT_8059261c);
  *(undefined4 *)(param_1 + 0x47c) = uVar1;
  _DAT_8059261c = 0x10002;
  _DAT_80592620 = 0xffff;
  _DAT_80592618 = FUN_6809f890(0x82e02518,&DAT_8059261c);
  *(int *)(param_1 + 0x480) = _DAT_80592618;
  _DAT_80592620 = 0xffff;
  _DAT_80592618 = _DAT_80592618 + *(int *)(param_1 + 0x47c) * 0x10;
  _DAT_8059261c = 0x660002;
  uVar1 = FUN_6809f890(0x82e02518,&DAT_8059261c);
  *(undefined4 *)(param_1 + 0x3f8) = uVar1;
  _DAT_8059261c = 0x650002;
  _DAT_80592620 = 0xffff;
  iVar2 = FUN_6809f890(0x82e02518,&DAT_8059261c);
  *(bool *)(param_1 + 0x468) = iVar2 != 0;
  FUN_68069fa8(&DAT_82e0d748,*(undefined4 *)(param_1 + 0x47c),*(undefined4 *)(param_1 + 0x480),
               *(undefined4 *)(param_1 + 0x548),iVar2 != 0,*(undefined4 *)(param_1 + 0x3f8),
               *(undefined4 *)(param_1 + 0x4e4));
  if (*(char *)(param_1 + 0x468) != '\0') {
    FUN_68069fa8(&DAT_82e0dea0,*(undefined4 *)(param_1 + 0x47c),*(undefined4 *)(param_1 + 0x480),
                 *(undefined4 *)(param_1 + 0x548),1,*(undefined4 *)(param_1 + 0x3f8),
                 *(undefined4 *)(param_1 + 0x4e4));
  }
  FUN_68095ad8(param_1);
  return;
}

