// FUN_68104600 @ 0x68104600 (152 bytes)

undefined4 FUN_68104600(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x31) {
    (**(code **)(*param_1 + 0x158))();
    FUN_680a34b8();
    return 0;
  }
  if (param_2 == 0x40) {
    if ((char)param_1[0x69d] == '\0') {
      uVar2 = 1;
LAB_68104682:
      FUN_680fb8f0(param_1,0x80591bbc,uVar2,0,0,5);
      FUN_680a34b8();
      return 0;
    }
    piVar1 = (int *)param_1[0x69b];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x90))(piVar1,1);
      FUN_680a34b8();
      return 0;
    }
  }
  else if (param_2 == 0x3f) {
    if ((char)param_1[0x69d] == '\0') {
      uVar2 = 0xffffffff;
      goto LAB_68104682;
    }
    piVar1 = (int *)param_1[0x69b];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x90))(piVar1,0xffffffff);
    }
  }
  FUN_680a34b8();
  return 0;
}

