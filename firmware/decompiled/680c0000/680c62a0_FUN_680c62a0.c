// FUN_680c62a0 @ 0x680c62a0 (126 bytes)

void FUN_680c62a0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1,0x4d,0);
  if (0x2e < iVar1) {
    iVar2 = prj_get_param(0x82e2cd08,0x77,iVar1 + -0x2f);
    if (((iVar2 == 1) && (iVar1 = prj_get_param(0x82e2cd08,0x6e,iVar1 + -0x2f), iVar1 == 1)) &&
       (iVar1 = (**(code **)(*param_1 + 8))(param_1,0x98,0), iVar1 == 0)) {
      *(undefined4 *)((int)param_2 + 7) = 0x294646;
      param_2[1] = 0x464f2043;
      *param_2 = 0x4e595328;
      return;
    }
  }
  *(undefined1 *)param_2 = 0;
  return;
}

