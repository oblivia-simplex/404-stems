// FUN_67fdfcb8 @ 0x67fdfcb8 (30 bytes)

void FUN_67fdfcb8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)((longlong)(param_2 * 0xff) * -0x7efdfbf7 +
                ((ulonglong)(uint)(param_2 * 0xff) << 0x20) >> 0x20);
  FUN_6809dbd8(param_1,0x29,0,(iVar1 >> 6) - (iVar1 >> 0x1f));
  return;
}

