// FUN_68145360 @ 0x68145360 (206 bytes)

void FUN_68145360(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  FUN_680a47c8();
  *(undefined1 *)(param_1 + 0x24e) = 0;
  FUN_680a47b8();
  if (-1 < *(int *)(param_1 + 0x48)) {
    (**(code **)(**(int **)(param_1 + 0x254) + 0x24))();
    (**(code **)(**(int **)(param_1 + 0x254) + 0x20))
              (*(int **)(param_1 + 0x254),*(undefined1 *)(param_1 + 0x3a));
    (**(code **)(**(int **)(param_1 + 0x254) + 0x10))();
    FUN_680a4698(*(undefined4 *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  if (iVar2 != -1) {
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    FUN_6805c5b0();
  }
  FUN_680c0ac0(0x82e0ebbc,1,0xffffffff);
  func_0x6801f920(0);
  func_0x68020c28();
  if (*(int *)(param_1 + 0x40) < 1) {
    uVar1 = 0xffffff88;
    if (*(char *)(param_1 + 0x3c) == '\0') {
      uVar1 = 0xffffff80;
    }
    *(undefined4 *)(param_1 + 0x250) = uVar1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x250);
    if ((iVar2 == 0) && (iVar2 = FUN_68087f08(0x80244ace,1), iVar2 == 0)) {
      *(undefined4 *)(param_1 + 0x40) = 0x2bfdb;
      *(undefined4 *)(param_1 + 0x44) = 0;
      return;
    }
    *(int *)(param_1 + 0x250) = iVar2;
  }
  return;
}

