// FUN_6806abe0 @ 0x6806abe0 (82 bytes)

void FUN_6806abe0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = 0;
  do {
    cVar2 = *(char *)(param_1 + uVar1);
    iVar3 = (int)cVar2;
    if (iVar3 == 0) break;
    if (iVar3 == 0x2e) goto LAB_6806ac08;
    if ((param_3 << 0x1c < 0) && (iVar3 - 0x41U < 0x1a)) {
      cVar2 = cVar2 + ' ';
    }
    *(char *)(param_2 + uVar1) = cVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  if (*(char *)(param_1 + uVar1) == '.') {
LAB_6806ac08:
    *(undefined1 *)(param_2 + uVar1) = 0x2e;
    uVar1 = uVar1 + 1;
  }
  iVar3 = uVar1 + 3;
  for (; (int)uVar1 < iVar3; uVar1 = uVar1 + 1) {
    cVar2 = *(char *)(param_1 + uVar1);
    if (cVar2 == 0) break;
    if ((param_3 << 0x1b < 0) && ((int)cVar2 - 0x41U < 0x1a)) {
      cVar2 = cVar2 + ' ';
    }
    *(char *)(param_2 + uVar1) = cVar2;
  }
  *(undefined1 *)(param_2 + uVar1) = 0;
  return;
}

