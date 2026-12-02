// FUN_6801bd60 @ 0x6801bd60 (192 bytes)

undefined4 * FUN_6801bd60(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x464);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x80228aa0;
  puVar1[0x27] = 0x80228b5c;
  thunk_EXT_FUN_0000f84a(puVar1 + 0x28,800,0xff);
  puVar1[0xf8] = 9;
  puVar1[0xf2] = 1000;
  puVar1[0xf3] = 0;
  *(undefined1 *)((int)puVar1 + 0x45b) = 1;
  puVar1[0xff] = 0;
  *(undefined4 *)((int)puVar1 + 0x45d) = 0x1000101;
  *(undefined2 *)((int)puVar1 + 0x461) = 0x100;
  puVar1[0x103] = 100;
  *(undefined2 *)((int)puVar1 + 0x459) = 0;
  puVar1[0x100] = 0;
  *(undefined1 *)(puVar1 + 0xfc) = 0;
  puVar1[0xfe] = 0;
  puVar1[0xf0] = 0;
  puVar1[0xf1] = 0;
  puVar1[0xf4] = 0;
  puVar1[0xf5] = 0;
  puVar1[0x104] = 0;
  puVar1[0xfd] = 0;
  uRam80245b14 = 0;
  puVar1[0xf9] = 0xffffffff;
  puVar1[0x101] = 0xffffffff;
  puVar1[0x102] = 0xffffffff;
  puVar1[0xf6] = 0xffffffff;
  puVar1[0xf7] = 0xffffffff;
  puVar1[0xfa] = 0xffffffff;
  puVar1[0xfb] = 0xffffffff;
  uRam80245b0c = 0xffffffff;
  uRam80245b10 = 0xffffffff;
  return puVar1;
}

