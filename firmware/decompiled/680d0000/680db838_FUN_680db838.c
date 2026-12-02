// FUN_680db838 @ 0x680db838 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680db838(int param_1,int param_2)

{
  undefined1 uVar1;
  
  *(char *)(param_1 + 0xd7a) = (char)param_2;
  _DAT_802496f0 = 0xffff;
  if (param_2 != 0) {
    return;
  }
  uVar1 = FUN_6809fab0(1);
  *(undefined1 *)(param_1 + 0xd6f) = uVar1;
  uVar1 = FUN_6809fab0(2);
  *(undefined1 *)(param_1 + 0xd70) = uVar1;
  uVar1 = FUN_6809fab0(3);
  *(undefined1 *)(param_1 + 0xd77) = uVar1;
  return;
}

