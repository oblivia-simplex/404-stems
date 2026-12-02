// FUN_680c8a88 @ 0x680c8a88 (98 bytes)

void FUN_680c8a88(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  if ((*(int *)(param_1 + 0x1a9c) != 2) && (*(char *)(param_1 + 0x1aa0) == '\0')) {
    return;
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x41,0);
  if (iVar1 != 1) {
    return;
  }
  switch(uRam82e4e968) {
  case 0x10:
    uStack_18 = uStack_18 & 0xff00;
    uStack_1c = 0x20434420;
    break;
  case 0x11:
    uStack_18 = 0x20;
    uStack_1c = 0x42535520;
    break;
  case 0x12:
    if (cRam82e4e95c != '\0') {
      if (iRam82e4e960 < 0x899) {
        uStack_18 = 0x21;
      }
      else {
        uStack_18 = 0x20;
      }
      uStack_1c = 0x574f4c20;
      break;
    }
  case 0x13:
    uStack_18 = 0x20;
    uStack_1c = 0x54414220;
    break;
  case 0xffffffff:
    uStack_18 = 0x20;
    uStack_1c = 0x3f3f3f20;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
  FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x76,2,&uStack_1c);
  return;
}

