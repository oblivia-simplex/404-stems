// FUN_680483a0 @ 0x680483a0 (154 bytes)

void FUN_680483a0(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = FUN_680a8190(&DAT_82dffc88,0x82,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)(param_2 + sVar1 * 0x10));
  if (iVar2 == 0) {
    FUN_68048b98();
  }
  else {
    FUN_68048210();
  }
  FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar3 = *(int *)(param_1 + 0x1acc);
  if (iVar3 == iVar2) {
    *(int *)(param_1 + 0x1acc) = iVar2;
  }
  else {
    if ((iVar2 != 3) && (iVar3 == 3)) {
      FUN_680a34b8();
      iVar3 = *(int *)(param_1 + 0x1acc);
    }
    if ((iVar2 < 2) && (iVar3 == 2)) {
      FUN_680a34b8();
    }
    *(int *)(param_1 + 0x1acc) = iVar2;
    (*(code *)**(undefined4 **)(param_1 + 0x1a6c))((undefined4 *)(param_1 + 0x1a6c),0,0,0);
  }
  iVar2 = *(int *)(param_1 + 0x1a98);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x94) != '\0') {
      *(undefined1 *)(iVar2 + 0x55) = 1;
    }
    *(undefined1 *)(iVar2 + 0x78) = 1;
    return;
  }
  return;
}

