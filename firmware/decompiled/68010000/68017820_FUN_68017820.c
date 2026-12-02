// FUN_68017820 @ 0x68017820 (86 bytes)

/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a80ae) */

void FUN_68017820(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  
  post_cmd(5,0,0);
  FUN_680946f8(&DAT_82e46610);
  prm_set(&DAT_82e009d0,0xb3,param_2,0xffffffff);
  prm_set(&DAT_82e009d0,0xb4,param_3,0xffffffff);
  auStack_18[0] = 0xa4;
  uStack_16 = 0x3eb;
  FUN_6809ffe8(auStack_18);
  return;
}

