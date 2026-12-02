// FUN_680075c8 @ 0x680075c8 (138 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680075c8(byte param_1,undefined1 param_2,undefined1 param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined2 local_28;
  byte local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 uStack_18;
  undefined1 local_17;
  byte local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  local_17 = 0x8e;
  param_1 = param_1 & 0xf;
  local_13 = param_2;
  local_12 = param_3;
  if (_DAT_80591f20 == 1) {
    cVar1 = '@';
    if (param_4 == 2) {
      cVar1 = -0x80;
    }
    local_16 = cVar1 + param_1;
    local_14 = param_5 == 1;
    FUN_67ff61c0(&uStack_18);
    return;
  }
  local_16 = param_1;
  iVar2 = FUN_680861a0();
  if ((iVar2 != 0) && (iVar2 = FUN_67fdc598(), iVar2 == 2)) {
    local_28 = 0x48e;
    local_23 = 2;
    local_26 = param_1;
    local_25 = param_2;
    local_24 = param_3;
    FUN_68083488(&local_28);
    FUN_68083e40();
  }
  return;
}

