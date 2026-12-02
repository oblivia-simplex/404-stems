// FUN_680a2b58 @ 0x680a2b58 (32 bytes)

void FUN_680a2b58(void)

{
  longlong lVar1;
  ushort uVar2;
  
  uVar2 = thunk_FUN_6809fab0(0);
  if (0x7f < uVar2) {
    return;
  }
  if (0x7f < uVar2) {
    return;
  }
  lVar1 = (longlong)(int)(short)(uVar2 * 0xff) * -0x7efdfbf7 +
          ((ulonglong)(uint)(int)(short)(uVar2 * 0xff) << 0x20);
  FUN_6809dbd8(0x80591794,0x21,0,
               (int)(short)((short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f)));
  return;
}

