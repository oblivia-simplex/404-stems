// FUN_6809ef28 @ 0x6809ef28 (106 bytes)

void FUN_6809ef28(undefined4 param_1,ushort *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int local_18;
  int local_14;
  
  if (*param_2 < 6) {
    piVar2 = *(int **)((uint)*param_2 * 4 + -0x7fdf6880);
    iVar1 = (**(code **)(*piVar2 + 0x38))(piVar2,(int)(short)param_2[1],(int)(short)param_2[2]);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0x1c))
                (piVar2,(int)(short)param_2[1],&local_14,&local_18,(int)(short)param_2[2]);
      if (param_3 <= local_18) {
        local_18 = param_3;
      }
      if (param_3 < local_14) {
        local_18 = local_14;
      }
      (**(code **)(*piVar2 + 0x18))(piVar2,(int)(short)param_2[1],local_18,(int)(short)param_2[2]);
    }
  }
  return;
}

