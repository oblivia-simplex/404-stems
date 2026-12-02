// FUN_681199c0 @ 0x681199c0 (36 bytes)

/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a80ae) */

void FUN_681199c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 uStack_14;
  
  func_0x6809adc8(0x80249734,0x29);
  post_cmd(5,0,0);
  FUN_680946f8(&DAT_82e46610);
  prm_set(&DAT_82e009d0,0xb3,param_3,0xffffffff);
  prm_set(&DAT_82e009d0,0xb4,param_4,0xffffffff);
  auStack_18[0] = 0xa4;
  uStack_16 = 0x3eb;
  uStack_14 = param_2;
  FUN_6809ffe8(auStack_18);
  return;
}

