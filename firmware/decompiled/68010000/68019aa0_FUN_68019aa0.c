// FUN_68019aa0 @ 0x68019aa0 (110 bytes)

/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a820e) */
/* WARNING: Removing unreachable block (ram,0x680a82ee) */
/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a8300) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68019aa0(void)

{
  undefined4 uVar1;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  FUN_68096698();
  thunk_EXT_FUN_0000f84a(0x80245a04,0x40,0xff);
  if (DAT_80249800 != '\0') {
    _DAT_8024984c = 0xffffff38;
    DAT_80249801 = 1;
    DAT_80249994 = 0xff;
    _DAT_80249998 = _DAT_80249874;
    _DAT_8024999c = 1000;
  }
  if (DAT_80591800 == '\0') {
    post_cmd(5,0,0);
    FUN_67fdc688(0x82e0b71c);
  }
  auStack_18[0] = 0xa4;
  uStack_16 = 0x410;
  uStack_14 = 0;
  uStack_10 = 0;
  uVar1 = FUN_6809ffe8(auStack_18);
  return uVar1;
}

