// FUN_680856d8 @ 0x680856d8 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680856d8(undefined4 param_1,int param_2,undefined1 param_3,uint param_4,undefined1 param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_20;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined2 local_1a;
  undefined4 local_18;
  
  if (param_4 == 0) {
    param_4 = 1;
  }
  if ((param_6 != 0) && (uVar1 = FUN_68085138(), uVar1 <= param_4)) {
    iVar2 = FUN_68085138();
    param_4 = iVar2 - 1;
  }
  local_20 = 0;
  local_1f = (char)param_2;
  local_1e = 0x7e < param_2;
  if ((bool)local_1e) {
    local_1f = local_1f + -0x50;
  }
  _DAT_80591ffc = (uint)(byte)local_1e;
  local_1b = 0x40;
  local_1a = (undefined2)param_4;
  local_1d = param_5;
  local_1c = param_3;
  local_18 = param_1;
  uVar3 = FUN_68086438((int)_DAT_80591ff6);
  FUN_67fd8d90(uVar3,&local_18,&local_20);
  FUN_680864b8(uVar3);
  return;
}

