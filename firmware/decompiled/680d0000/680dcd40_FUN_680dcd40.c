// FUN_680dcd40 @ 0x680dcd40 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680dcd40(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  *(char *)(param_1 + 0x685) = (char)param_2;
  thunk_EXT_FUN_0000e668(s_setSeratoStudioMode__d_680dcdb0);
  _DAT_802496f0 = 0xffff;
  if (param_2 == 7) {
    *(undefined1 *)(param_1 + 0xe54) = 0xff;
  }
  iVar2 = FUN_6809f9e0(0x2a);
  uVar1 = FUN_6809fab0(1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0xd84) = uVar1;
    uVar1 = FUN_6809fab0(2);
    *(undefined1 *)(param_1 + 0xd85) = uVar1;
    uVar1 = FUN_6809fab0(3);
    *(undefined1 *)(param_1 + 0xd86) = uVar1;
    return;
  }
  *(undefined1 *)(param_1 + 0xd87) = uVar1;
  uVar1 = FUN_6809fab0(2);
  *(undefined1 *)(param_1 + 0xd88) = uVar1;
  uVar1 = FUN_6809fab0(3);
  *(undefined1 *)(param_1 + 0xd89) = uVar1;
  return;
}

