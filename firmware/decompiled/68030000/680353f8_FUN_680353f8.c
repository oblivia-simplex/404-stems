// FUN_680353f8 @ 0x680353f8 (76 bytes)

void FUN_680353f8(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (5 < *param_3) {
    (*(code *)0xe681)(param_2,s__4ld_8023ddbd,param_4);
    return;
  }
  piVar1 = *(int **)((uint)*param_3 * 4 + -0x7fdf6880);
  (**(code **)(*piVar1 + 0x34))
            (piVar1,param_2,(int)(short)param_3[1],param_4,(int)(short)param_3[2]);
  return;
}

