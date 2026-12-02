// FUN_680d1fc0 @ 0x680d1fc0 (80 bytes)

undefined4 FUN_680d1fc0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(short *)(param_1 + 0x10) = (short)param_2;
  thunk_EXT_FUN_0000f85a(&uStack_8f,0x7f);
  if (9 < param_2) {
    param_2 = 8;
  }
  uStack_90 = 0x20;
  uStack_8e = 0x20;
  thunk_EXT_FUN_0000f4a8(&uStack_90,param_1 + param_2 * 0x80 + 0xac);
  uVar1 = FUN_68038bc0(param_1 + 0x14,&uStack_90);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(short *)(param_1 + 0x12) = (short)*(undefined4 *)(param_1 + 0x9c);
  return 1;
}

