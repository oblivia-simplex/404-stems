// FUN_68007658 @ 0x68007658 (104 bytes)

void FUN_68007658(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 uStack_18;
  undefined1 local_17;
  char local_16;
  undefined1 local_13;
  char local_12;
  
  local_13 = 0x55;
  local_17 = 0x8e;
  if (param_2 == 1) {
    local_13 = 0x54;
  }
  bVar1 = (byte)(param_3 / 0x50);
  local_12 = (char)param_3 + bVar1 * -0x50;
  if (param_3 == 0xa0) {
    local_12 = '\x7f';
  }
  iVar2 = FUN_680861a0();
  if (iVar2 != 0) {
    return;
  }
  local_16 = '@';
  if (param_4 == 2) {
    local_16 = -0x80;
  }
  local_16 = local_16 + (bVar1 & 0xf);
  FUN_67ff61c0(&uStack_18);
  return;
}

