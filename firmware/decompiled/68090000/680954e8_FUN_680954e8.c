// FUN_680954e8 @ 0x680954e8 (6 bytes)

void FUN_680954e8(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  if (0xa0 < param_2) {
    return;
  }
  iVar1 = param_1 + param_2 * 0x18;
  thunk_EXT_FUN_0000f8ec(iVar1 + 0x6cfc,param_3,0x17);
  *(undefined1 *)(iVar1 + 0x6d13) = 0;
  thunk_EXT_FUN_0000e668(0x8023cad2);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}

