// FUN_681245d0 @ 0x681245d0 (170 bytes)

undefined4 FUN_681245d0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)param_1[0xd7];
  uVar2 = piVar3[1];
  if (0 < (int)uVar2) {
    iVar1 = *piVar3;
    if (iVar1 < 1) {
      if (2 < uVar2 - 1) {
        iVar1 = -(uVar2 & 0xfffffffc);
        do {
          iVar1 = iVar1 + 4;
        } while (iVar1 != 0);
      }
    }
    else {
      iVar4 = 0;
      while( true ) {
        if (0 < iVar1) {
          iVar1 = 0;
          do {
            piVar3 = (int *)(**(code **)(*param_1 + 0x134))(param_1,piVar3,iVar1,iVar4);
            if ((((piVar3 != (int *)0x0) && (*piVar3 == param_2)) && (piVar3[1] == param_3)) &&
               (piVar3[2] == param_4)) {
              (**(code **)(*param_1 + 0x94))(param_1,iVar4);
              (**(code **)(*param_1 + 0x9c))(param_1,iVar1);
              return 1;
            }
            piVar3 = (int *)param_1[0xd7];
            iVar1 = iVar1 + 1;
          } while (iVar1 < *piVar3);
        }
        iVar4 = iVar4 + 1;
        if (piVar3[1] <= iVar4) break;
        iVar1 = *piVar3;
      }
    }
  }
  return 0;
}

