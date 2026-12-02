// FUN_68012790 @ 0x68012790 (46 bytes)

/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a8292) */
/* WARNING: Removing unreachable block (ram,0x680a82ee) */
/* WARNING: Removing unreachable block (ram,0x680a8300) */

undefined4 FUN_68012790(void)

{
  undefined4 uVar1;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = FUN_6809e6e0();
  post_cmd(5,0,0);
  FUN_680946f8(&DAT_82e46610);
  auStack_18[0] = 0xa4;
  uStack_16 = 0x3ea;
  uStack_10 = 0;
  uStack_14 = uVar1;
  uVar1 = FUN_6809ffe8(auStack_18);
  return uVar1;
}

