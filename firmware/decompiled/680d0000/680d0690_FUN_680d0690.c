// FUN_680d0690 @ 0x680d0690 (424 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d0690(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 == 0x3e9) {
    FUN_68084798(param_1,0);
    return 0;
  }
  if (param_3 == 1000) {
    FUN_6809be40();
    if ((param_2 & 0xffff) < 0xa0) {
      if (*(int *)((short)param_2 * 4 + -0x7d200340) != 0) {
        if ((_DAT_82dfff40 != -1) && (iVar1 = FUN_68094710(2,0), iVar1 != (short)param_2)) {
          FUN_68094710(2,1);
        }
        if ((*(char *)(param_1 + 0xbc) == '\0') && (*(char *)(param_1 + 0xa7) == '\0')) {
          *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
          FUN_680d4bf0(&DAT_82e009d0);
          FUN_6809dae0();
          FUN_680177a8();
          FUN_680946f8(&DAT_82e46610);
          thunk_EXT_FUN_0000408c(100);
          FUN_680a6c90(&DAT_82dffc88,0x31,param_2,0);
          FUN_680a6c90(&DAT_82dffc88,0x31,param_2,1);
          FUN_680a2b80(0x82e01144,0x27,1,0);
          FUN_6809dbd8(0x80591a28,0x2b,0,1);
          FUN_6809dbd8(0x80591a28,0x30,0,1);
          FUN_6809dbd8(0x80591a28,0x35,0,1);
          thunk_EXT_FUN_0000408c(200);
          FUN_68144820(0x82e0e71c);
          FUN_6809a3a8(0x82e0ebbc,7,0,0);
          FUN_680a2b80(0x82e01144,0x36,3,0);
          thunk_EXT_FUN_0000408c(100);
          *(undefined2 *)(param_1 + 0xbc) = 0x101;
          *(undefined1 *)(param_1 + 0xa7) = 0;
          *(undefined1 *)(param_1 + 0xbe) = 0;
          return 0;
        }
      }
    }
    return 0x3ea;
  }
  post_cmd(0x14,1,0);
  FUN_680a2b80(0x82e01144,0x59,1,0);
  *(undefined4 *)(param_1 + 0xdc) = param_4;
  *(bool *)(param_1 + 0xe0) = param_3 == 0x3eb;
  *(int *)(param_1 + 0xb4) = param_3;
  *(int *)(param_1 + 0xb8) = param_3;
  thunk_EXT_FUN_0000408c(100);
  DAT_80591a2d = 1;
  FUN_6808a568();
  return 0;
}

