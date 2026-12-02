// FUN_67fcb3a8 @ 0x67fcb3a8 (80 bytes)

uint FUN_67fcb3a8(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_30 [12];
  int local_24;
  
  uVar1 = thunk_EXT_FUN_000036fa(param_1,auStack_30);
  if (uVar1 == 0) {
    uVar1 = 0;
    switch(local_24) {
    case 1:
      return 2;
    case 2:
      return 1;
    case 3:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
      return 6;
    case 4:
    case 8:
    case 0xc:
      return 3;
    case 0x10:
      break;
    default:
      if (local_24 != 0x80) {
        return 6;
      }
      return 4;
    }
  }
  return uVar1 & 0xff;
}

