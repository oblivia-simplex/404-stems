// FUN_680c5f90 @ 0x680c5f90 (142 bytes)

undefined4 FUN_680c5f90(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  FUN_680a4738(param_2,param_2,0xc,0,0);
                    /* "fmt " */
  thunk_EXT_FUN_0000f8ec(param_1,s_fmt_80217691,4);
  FUN_680532d0(param_1 + 4,0x10);
  FUN_681461b8(param_1 + 8,1);
  FUN_680532d0(param_1 + 0xc,48000);
  FUN_681461b8(param_1 + 0x16,0x10);
  uVar1 = *(ushort *)(param_1 + 0x20);
  FUN_681461b8(param_1 + 10);
  FUN_680532d0(param_1 + 0x10,(uint)uVar1 * 96000);
  FUN_681461b8(param_1 + 0x14,(int)(short)(uVar1 << 1));
  FUN_680a3478(param_2,param_1,0x18);
  return 1;
}

