// FUN_680354e8 @ 0x680354e8 (38 bytes)

undefined4 FUN_680354e8(undefined4 param_1,ushort *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (5 < *param_2) {
    return 0;
  }
  piVar1 = *(int **)((uint)*param_2 * 4 + -0x7fdf6880);
                    /* WARNING: Could not emulate address calculation at 0x6803550a */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,(int)(short)param_2[1],(int)(short)param_2[2]);
  return uVar2;
}

