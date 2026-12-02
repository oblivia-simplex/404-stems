// FUN_68075d1e @ 0x68075d1e (146 bytes)

undefined1 FUN_68075d1e(ushort *param_1,ushort *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  short local_28;
  ushort local_26;
  ushort local_24;
  short local_20;
  ushort local_1e;
  ushort local_1c;
  short local_1a;
  undefined2 local_18;
  short local_16;
  
  FUN_6805ce50(&local_28,&local_20);
  *param_1 = local_28 * 0x200 + 0x8800U | (local_26 & 0xf) << 5 | local_24 & 0x1f;
  if (param_2 != (ushort *)0x0) {
    *param_2 = local_20 << 0xb | (local_1e & 0x3f) << 5 | (ushort)(((uint)local_1c << 0x1a) >> 0x1b)
    ;
  }
  if ((local_1c & 1) != 0) {
    local_1a = local_1a + 100;
  }
  if (param_3 != (undefined1 *)0x0) {
    uVar1 = FUN_68077378(local_18,(int)local_16);
    *param_3 = uVar1;
  }
  return (char)local_1a;
}

