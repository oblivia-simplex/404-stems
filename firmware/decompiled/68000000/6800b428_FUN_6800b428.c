// FUN_6800b428 @ 0x6800b428 (398 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800b428(void)

{
  FUN_680c0c58(0x82e0b71c);
  FUN_680947a0();
  uRam82e0b778 = 0x3f74026b;
  uRam82e0b77c = 0x3f7ff36d;
  uRam82e0b78c = 0x3f74026b;
  uRam82e0b790 = 0x3f7ff36d;
  uRam82e0b770 = 0;
  _DAT_8059222e = 0;
  uRam82e0b774 = 0;
  uRam82e0b784 = 0;
  uRam82e0b788 = 0;
  uRam82e0b7a0 = 0;
  uRam82e0b79e = 0;
  thunk_EXT_FUN_0000f89e(0x80bbd070,3000);
  uRam82e0b758 = 0x8383a424;
  _DAT_82e0b7a8 = 100;
  _DAT_82e0b7ac = 0;
  uRam82e0b755 = 0;
  DAT_82e0b81d = 0;
  uRam82e0b7d0 = 0;
  uRam82e0b75c = 0x83a0a424;
  uRam82e0b760 = 0x83bda424;
  uRam82e0b7a3 = 0;
  uRam82e0b764 = 0x83daa424;
  uRam82e0b768 = 0xe8000;
  uRam82e0b76c = 0xe8000;
  DAT_82e0b79c = 1;
  uRam82e0b7d4 = 0xffffffff;
  uRam82e0b7d8 = 0;
  _DAT_82e0b820 = 0x7f;
  _DAT_82e0b824 = 3;
  uRam82e0b7c0 = 0xffffffff;
  uRam82e0b7c4 = 0xffffffff;
  uRam82e0b7fc = 0xffffffff;
  uRam82e0b800 = 0xffffffff;
  _DAT_82e0b7e8 = 0xffffffff;
  uRam82e0b7ec = 0xffffffff;
  _DAT_82e0b928 = 0xffffffff;
  uRam82e0b7a2 = 0;
  uRam82e0b7c8 = 0;
  uRam82e0b7cc = 0;
  uRam82e0b7b0 = 0;
  uRam82e0b7b4 = 0;
  uRam82e0b7f0 = 0;
  uRam82e0b7f4 = 0;
  uRam82e0b812 = 0;
  FUN_68086650(0x82e0b71c,0);
  uRam82e0b7b8 = 0;
  uRam82e0b7d1 = uRam82e0b7d0;
  uRam82e0b7bc = uRam82e0b76c;
                    /* "LOOPER TASK" */
  uRam82e0b80c = 0;
  uRam82e0b934 = 0;
  FUN_6805cf50(0x202b9170,s_LOOPER_TASK_80245239,0xc,0x2000,0,0);
  uRam202b9170 = 0x8021d814;
  thunk_EXT_FUN_0000f38c(0x80072cd1,0x202b9170,0x60080000);
                    /* "LOOPER BACKGROUND TASK" */
  FUN_6805cf50(0x202b91e0,s_LOOPER_BACKGROUND_TASK_80245222,0x14,0x1000,0,0);
  uRam202b91e0 = 0x8022a95c;
  (*(code *)0xf38d)(0x80072cd1,0x202b91e0,0x60080000);
  return;
}

