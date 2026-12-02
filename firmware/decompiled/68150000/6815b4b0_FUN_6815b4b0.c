// FUN_6815b4b0 @ 0x6815b4b0 (210 bytes)

undefined4 FUN_6815b4b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (DAT_802499bc != '\0') {
    FUN_68091d48(0x802499b0);
    if ((-1 < *(int *)(param_1 + 8)) && (*(int *)(param_1 + *(int *)(param_1 + 8) * 4 + 0x39c) != 0)
       ) {
      FUN_68095ad8();
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  if (-1 < *(int *)(param_1 + 0xc68)) {
    iVar1 = *(int *)(param_1 + 0xc68);
  }
  if ((-1 < iVar1) && (piVar4 = *(int **)(param_1 + iVar1 * 4 + 0x39c), piVar4 != (int *)0x0)) {
    if (piVar4[0x10] < *(int *)(param_1 + 0xc60)) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x48))(piVar4,param_2,param_3);
      if (((*(char *)((int)piVar4 + 0x39) != '\0') &&
          (iVar1 = FUN_6805c518(piVar4), -1 < *(short *)(iVar1 + 2))) &&
         (0 < *(int *)(param_1 + 0xc))) {
        iVar3 = 0;
        do {
          piVar4 = *(int **)(param_1 + 0x39c + iVar3 * 4);
          if ((piVar4 != (int *)0x0) && (iVar2 = FUN_6805a458(piVar4,iVar1), iVar2 != 0)) {
            (**(code **)(*piVar4 + 0x80))(piVar4);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0xc));
      }
    }
    return uVar5;
  }
  return 0;
}

