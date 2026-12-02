// FUN_68114b10 @ 0x68114b10 (216 bytes)

undefined4 FUN_68114b10(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    piVar3 = (int *)(param_1 + 0x1a6c);
    piVar1 = *(int **)(param_1 + 0x1a6c);
    if (param_3 < 0) {
      if ((piVar1 != (int *)0x0) && ((char)piVar1[0x15] != '\0')) {
        iVar2 = piVar1[0x2c];
        if (iVar2 == 1) {
          iVar2 = (**(code **)(*piVar1 + 0x110))(piVar1,0,0);
          if (iVar2 == 0) {
            func_0x6807f5c8(*piVar3,0);
            return 0;
          }
          iVar2 = *(int *)(*piVar3 + 0xb0);
        }
        if (0 < iVar2) {
          iVar2 = FUN_6809f9e0(0x2a);
          piVar1 = (int *)*piVar3;
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 0xa0))();
            return 1;
          }
          iVar2 = (**(code **)(*piVar1 + 0x110))(piVar1,0,0);
          piVar1 = (int *)*piVar3;
          if (iVar2 != 0) {
            (**(code **)(*piVar1 + 0x94))(piVar1,0);
            return 1;
          }
          func_0x6807f5c8(piVar1,0);
          (**(code **)(*(int *)*piVar3 + 0x94))((int *)*piVar3,1);
          return 1;
        }
      }
    }
    else if ((piVar1 != (int *)0x0) && ((char)piVar1[0x15] != '\0')) {
      iVar2 = FUN_6809f9e0(0x2a);
      piVar3 = (int *)*piVar3;
      if (iVar2 != 0) {
        (**(code **)(*piVar3 + 0x94))(piVar3,piVar3[0x2b] + -1);
        return 1;
      }
      (**(code **)(*piVar3 + 0xa4))();
      return 1;
    }
  }
  return 0;
}

