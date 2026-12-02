// FUN_680c86c8 @ 0x680c86c8 (100 bytes)

undefined4 FUN_680c86c8(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == 3) {
    uVar1 = (uint)((longlong)(int)(param_3 * 0x11) * -0x7efdfbf7 +
                   ((ulonglong)(param_3 * 0x11) << 0x20) >> 0x20);
    func_0x67fe0c00((uVar1 >> 6) - ((int)uVar1 >> 0x1f) & 0xff);
    FUN_680a34b8();
    return 1;
  }
  if (param_2 != 2) {
    if (param_2 == 1) {
      func_0x67fe0c48(param_3 & 0xff);
    }
    FUN_680a34b8();
    return 1;
  }
  uVar1 = (uint)((longlong)(int)(param_3 * 100) * -0x7efdfbf7 + ((ulonglong)(param_3 * 100) << 0x20)
                >> 0x20);
  func_0x67fe0c18((uVar1 >> 6) - ((int)uVar1 >> 0x1f) & 0xff);
  FUN_680a34b8();
  return 1;
}

