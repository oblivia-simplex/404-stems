// FUN_68012940 @ 0x68012940 (144 bytes)

int FUN_68012940(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = thunk_EXT_FUN_0000f54c(param_1,0x2e);
  if (iVar1 != 0) {
    cVar2 = -1;
    switch(*(undefined1 *)(iVar1 + 1)) {
    case 0x41:
    case 0x61:
      if (((*(byte *)(iVar1 + 2) | 0x20) == 0x69) && ((*(byte *)(iVar1 + 3) | 0x20) == 0x66)) {
        return 2;
      }
      break;
    default:
switchD_6801295e_caseD_42:
      return (int)cVar2;
    case 0x4d:
    case 0x6d:
      if (((*(byte *)(iVar1 + 2) | 0x20) == 0x70) && (*(char *)(iVar1 + 3) == '3')) {
        cVar2 = '\x03';
        goto switchD_6801295e_caseD_42;
      }
      break;
    case 0x53:
    case 0x73:
      if (((*(byte *)(iVar1 + 2) | 0x20) == 0x6d) && ((*(byte *)(iVar1 + 3) | 0x20) == 0x70)) {
        return 0;
      }
      break;
    case 0x57:
    case 0x77:
      if (((*(byte *)(iVar1 + 2) | 0x20) == 0x61) && ((*(byte *)(iVar1 + 3) | 0x20) == 0x76)) {
        return 1;
      }
    }
  }
  return -1;
}

