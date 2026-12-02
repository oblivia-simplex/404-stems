// FUN_68138940 @ 0x68138940 (218 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68138940(int param_1)

{
  uint uVar1;
  
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x7b,0xe,0x68138a1c);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x7f,0xe,0x68138a20);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x78,0x18,0x68138a24);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x78,0x28,0x68138a28);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x78,0x3b,0x68138a2c);
  uVar1 = (uint)_DAT_8059179e;
  FUN_6809a810(*(undefined4 *)(param_1 + 0x84),0x7b,0x3f,0x7a,
               (int)(short)(0x40 - (short)((((((int)_DAT_8059179c & 0x7fffffU) >> 7) * 4 +
                                            ((uint)(int)_DAT_8059179c >> 7 & 0xffff)) * 8) / 0xff)))
  ;
  FUN_6809a810(*(undefined4 *)(param_1 + 0x84),0x7f,0x3f,0x7e,
               (int)(short)(0x40 - (short)(((((uVar1 & 0x7fffff) >> 7) * 4 + (uVar1 >> 7 & 0xffff))
                                           * 8) / 0xff)));
  _DAT_8059179c = 0;
  _DAT_8059179e = 0;
  return;
}

