// FUN_6801adb0 @ 0x6801adb0 (298 bytes)

undefined4 * FUN_6801adb0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x570);
  iVar2 = FUN_68088520(puVar1,param_2);
  *(undefined1 *)(iVar2 + 0xa4) = 0;
  puVar1[0x109] = 0xffffffff;
  *puVar1 = 0x80227008;
  puVar1[0x27] = 0x802270d4;
  puVar1[0x28] = 0x802270e4;
  puVar1[0x2b] = 0;
  puVar1[0x2c] = 0xffffffff;
  puVar1[0x2d] = 0xffffffff;
  puVar1[0x2e] = 0xffffffff;
  puVar1[0x2f] = 0xffffffff;
  thunk_EXT_FUN_0000f89e(puVar1 + 0x10a,0x3c);
  puVar1[0x136] = 1;
  puVar1[0x137] = 1;
  puVar1[0x141] = 0xffffffff;
  thunk_EXT_FUN_0000f89e(puVar1 + 0x142,0x3c);
  puVar1[0x154] = 0;
  *(undefined2 *)(puVar1 + 0x155) = 0;
  thunk_EXT_FUN_0000f84a(puVar1 + 0x34,800,0xff);
  puVar1[0x11d] = 0;
  *(undefined4 *)((int)puVar1 + 0x565) = 0x1000101;
  puVar1[0x151] = 0xfffffffe;
  puVar1[0x123] = 100;
  puVar1[0x139] = 0;
  *(undefined2 *)((int)puVar1 + 0x561) = 0;
  puVar1[0x105] = 0xffffffff;
  puVar1[0x104] = 0;
  puVar1[0x11f] = 0;
  puVar1[0x121] = 0xffffffff;
  puVar1[0x152] = 0xffffffff;
  *(undefined2 *)(puVar1 + 0x11a) = 0;
  puVar1[0x11c] = 0;
  puVar1[0x122] = 0xffffffff;
  puVar1[0xfc] = 0;
  puVar1[0xfd] = 0;
  puVar1[0xfe] = 0;
  puVar1[0xff] = 0;
  puVar1[0x100] = 0;
  puVar1[0x101] = 0;
  puVar1[0x102] = 0xffffffff;
  puVar1[0x103] = 0xffffffff;
  *(undefined2 *)((int)puVar1 + 0x56b) = 1;
  *(undefined1 *)((int)puVar1 + 0x563) = 1;
  *(undefined1 *)((int)puVar1 + 0x569) = 0;
  puVar1[0x108] = 0;
  puVar1[0x119] = 0xffffffff;
  puVar1[0x124] = 0;
  puVar1[0x106] = 0xffffffff;
  puVar1[0x107] = 0xffffffff;
  puVar1[0x11b] = 0;
  uRam80245ae8 = 0xffffffff;
  uRam80245aec = 0xffffffff;
  uRam80245af0 = 0;
  return puVar1;
}

