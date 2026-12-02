// FUN_68119850 @ 0x68119850 (34 bytes)

void FUN_68119850(undefined4 param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  FUN_68083b58(0x82e024f4);
  if (0x9f < param_2) {
    FUN_680a01c8(auStack_30);
    uStack_24 = 0;
    uStack_2d = 5;
    puVar1 = (undefined2 *)thunk_FUN_6809e5d4(0x20);
    *(char *)puVar1 = (char)param_2;
    *(char *)((int)puVar1 + 1) = (char)(param_2 >> 8);
    *(undefined1 *)(puVar1 + 1) = 1;
    puVar2 = (undefined1 *)thunk_FUN_6809e5d4(4);
    *puVar2 = 0x1e;
    *(undefined2 *)(puVar2 + 1) = *puVar1;
    puVar2[3] = *(undefined1 *)(puVar1 + 1);
    FUN_680a0140(auStack_30,puVar2,4,0);
    thunk_FUN_680a8768(puVar2);
    FUN_680a00e8(&uStack_20,auStack_30);
    uStack_1f = 0xe0;
    FUN_680a0100(0x80d4c5b0,&uStack_20);
    FUN_680a86f0(&uStack_20);
    thunk_FUN_680a8768(puVar1);
    FUN_680a86f0(auStack_30);
    return;
  }
  puVar1 = (undefined2 *)thunk_FUN_6809e5d4(0x146);
  *puVar1 = (short)param_2;
  thunk_EXT_FUN_0000f64e(puVar1 + 1,param_2 * 0xac + -0x7d1d3228,0xac);
  thunk_EXT_FUN_0000f64e(puVar1 + 0x57,param_2 * 0x18 + -0x7d1cc5fc,0x18);
  thunk_EXT_FUN_0000f64e(puVar1 + 99,param_2 * 0x80 + -0x7d1c3af8,0x80);
  FUN_680a01c8(auStack_30);
  uStack_24 = 0;
  uStack_2d = 5;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(0x147);
  *puVar2 = 0x1e;
  thunk_EXT_FUN_0000f64e(puVar2 + 1,puVar1,0x146);
  FUN_680a0140(auStack_30,puVar2,0x147,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_20,auStack_30);
  uStack_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  FUN_680a86f0(auStack_30);
  thunk_FUN_680a8768(puVar1);
  return;
}

