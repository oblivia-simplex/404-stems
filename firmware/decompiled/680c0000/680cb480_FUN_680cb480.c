// FUN_680cb480 @ 0x680cb480 (26 bytes)

void FUN_680cb480(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0);
  if (iRam8024971c < 1) {
    return;
  }
  piVar2 = (int *)0x80249710;
  iVar3 = 0;
  iVar1 = iRam8024971c;
  do {
    if (*piVar2 != 0) {
      FUN_68086860();
      iVar1 = iRam8024971c;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 3;
  } while (iVar3 < iVar1);
  return;
}

