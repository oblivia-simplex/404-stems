// FUN_67fe6f68 @ 0x67fe6f68 (138 bytes)

void FUN_67fe6f68(short *param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 == 0) {
    FUN_680742c0(*(undefined4 *)(param_1 + 2));
    iVar5 = *(int *)(param_1 + 4);
    param_1[2] = 0;
    param_1[3] = 0;
    while (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0xc);
      *(undefined4 *)(iVar5 + 4) = 0;
      if (iVar4 == 0) break;
      iVar5 = *(int *)(iVar4 + 0xc);
      *(undefined4 *)(iVar4 + 4) = 0;
      if (iVar5 == 0) break;
      iVar4 = *(int *)(iVar5 + 0xc);
      *(undefined4 *)(iVar5 + 4) = 0;
      if (iVar4 == 0) break;
      iVar5 = *(int *)(iVar4 + 0xc);
      *(undefined4 *)(iVar4 + 4) = 0;
    }
  }
  else {
    if (*(int *)(iVar5 + 4) != 0) {
      FUN_680742c0();
      iVar5 = *(int *)(param_2 + 4);
    }
    *(short *)(iVar5 + 8) = *(short *)(param_2 + 2) + 1;
    uVar3 = FUN_680743c0(iVar5);
    uVar2 = FUN_68073528(uVar3,(int)*(short *)(iVar5 + 8),(int)*param_1);
    iVar4 = *(int *)(param_1 + 4);
    *(undefined2 *)(iVar5 + 10) = uVar2;
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xc)) {
      while (sVar1 = *(short *)(*(int *)(iVar4 + 4) + 8), sVar1 != 0) {
        if (*(short *)(iVar4 + 2) <= sVar1) {
          *(short *)(iVar4 + 2) = sVar1;
        }
        iVar4 = *(int *)(iVar4 + 0xc);
        if (iVar4 == 0) goto LAB_67fe6fee;
      }
      uVar2 = *(undefined2 *)(param_2 + 2);
      *(int *)(iVar4 + 4) = iVar5;
      *(undefined2 *)(iVar4 + 2) = uVar2;
    }
  }
LAB_67fe6fee:
  *(undefined1 *)((int)param_1 + 0xd) = 2;
  return;
}

