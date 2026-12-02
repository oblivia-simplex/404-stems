// FUN_67fdf788 @ 0x67fdf788 (202 bytes)

void FUN_67fdf788(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined4 local_24;
  undefined1 uStack_20;
  undefined1 local_1f;
  
  puVar1 = (undefined2 *)thunk_FUN_6809e5d4(0x146);
  *puVar1 = (short)param_2;
  thunk_EXT_FUN_0000f64e(puVar1 + 1,param_2 * 0xac + -0x7d1d3228,0xac);
  thunk_EXT_FUN_0000f64e(puVar1 + 0x57,param_2 * 0x18 + -0x7d1cc5fc,0x18);
  thunk_EXT_FUN_0000f64e(puVar1 + 99,param_2 * 0x80 + -0x7d1c3af8,0x80);
  FUN_680a01c8(auStack_30);
  local_24 = 0;
  local_2d = 5;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(0x147);
  *puVar2 = 0x1e;
  thunk_EXT_FUN_0000f64e(puVar2 + 1,puVar1,0x146);
  FUN_680a0140(auStack_30,puVar2,0x147,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_20,auStack_30);
  local_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  FUN_680a86f0(auStack_30);
  thunk_FUN_680a8768(puVar1);
  return;
}

