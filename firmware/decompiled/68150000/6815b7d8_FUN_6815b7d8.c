// FUN_6815b7d8 @ 0x6815b7d8 (76 bytes)

undefined4 FUN_6815b7d8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(param_1 + 0x39c + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[0x10];
        *(int *)(param_1 + 0xc64) = iVar4;
        if (*(int *)(param_1 + 0xc60) <= iVar2) {
          (**(code **)(*piVar1 + 0x6c))(piVar1,param_2);
          iVar3 = *(int *)(param_1 + 0xc);
        }
        *(undefined4 *)(param_1 + 0xc64) = 0xffffffff;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return 1;
}

