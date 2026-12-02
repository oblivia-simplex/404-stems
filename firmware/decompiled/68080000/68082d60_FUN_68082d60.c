// FUN_68082d60 @ 0x68082d60 (130 bytes)

uint FUN_68082d60(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  iVar3 = 0;
  if (param_1 == 0) {
    uVar2 = 10;
  }
  else {
    while (cVar1 = *(char *)(param_1 + uVar4), cVar1 != '\0') {
      if (cVar1 == 'c') {
        uVar2 = uVar2 | 0x40;
      }
      else if (cVar1 < 'd') {
        if (cVar1 == '+') {
          if (iVar3 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar2 | 8;
          }
          if ((int)(uVar2 << 0x1a) < 0) {
LAB_68082dc2:
            uVar2 = 0;
            break;
          }
        }
        else {
          if (cVar1 == 'a') {
            uVar2 = uVar2 | 4;
            goto LAB_68082da2;
          }
          if (cVar1 != 'b') goto LAB_68082dc2;
        }
      }
      else {
        if (cVar1 == 'r') {
          uVar2 = uVar2 | 2;
        }
        else if (cVar1 == 'v') {
          uVar2 = uVar2 | 0x20;
        }
        else {
          if (cVar1 != 'w') goto LAB_68082dc2;
          uVar2 = uVar2 | 1;
        }
LAB_68082da2:
        iVar3 = iVar3 + 1;
      }
      if ((uVar2 == 0) || (uVar4 = uVar4 + 1, 7 < uVar4)) break;
    }
    if (iVar3 != 1) {
      return 0;
    }
  }
  return uVar2;
}

