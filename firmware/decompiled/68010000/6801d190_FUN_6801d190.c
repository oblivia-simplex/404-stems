// FUN_6801d190 @ 0x6801d190 (254 bytes)

undefined4 * FUN_6801d190(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x540);
  FUN_68088520(puVar1,param_2);
  puVar1[0x102] = 0xffffffff;
  *puVar1 = 0x8022a614;
  puVar1[0x27] = 0x8022a6d4;
  thunk_EXT_FUN_0000f89e(puVar1 + 0x103,0x3c);
  puVar1[0x12e] = 1;
  puVar1[0x138] = 0xffffffff;
  thunk_EXT_FUN_0000f89e(puVar1 + 0x139,0x3c);
  puVar1[0x14b] = 0;
  *(undefined2 *)(puVar1 + 0x14c) = 0;
  thunk_EXT_FUN_0000f84a(puVar1 + 0x2d,800,0xff);
  puVar1[0x116] = 0;
  *(undefined4 *)((int)puVar1 + 0x537) = 0x1000101;
  puVar1[0x148] = 0xfffffffe;
  puVar1[0x11b] = 100;
  puVar1[0x130] = 0;
  *(undefined2 *)((int)puVar1 + 0x533) = 0;
  puVar1[0xfd] = 0;
  puVar1[0xfe] = 0xffffffff;
  puVar1[0x117] = 0;
  puVar1[0x119] = 0xffffffff;
  puVar1[0x149] = 0xffffffff;
  *(undefined2 *)(puVar1 + 0x113) = 0;
  puVar1[0x115] = 0;
  puVar1[0x11a] = 0xffffffff;
  puVar1[0xf5] = 0;
  puVar1[0xf6] = 0;
  puVar1[0xf7] = 0;
  puVar1[0xf8] = 0;
  puVar1[0xf9] = 0;
  puVar1[0xfa] = 0;
  puVar1[0xfb] = 0xffffffff;
  puVar1[0xfc] = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x53d) = 1;
  *(undefined1 *)((int)puVar1 + 0x535) = 1;
  *(undefined1 *)((int)puVar1 + 0x53b) = 0;
  puVar1[0x101] = 0;
  puVar1[0x112] = 0xffffffff;
  puVar1[0x11c] = 0;
  puVar1[0xff] = 0xffffffff;
  puVar1[0x100] = 0xffffffff;
  puVar1[0x114] = 0;
  uRam80245a84 = 0xffffffff;
  uRam80245a88 = 0xffffffff;
  uRam80245a8c = 0;
  return puVar1;
}

