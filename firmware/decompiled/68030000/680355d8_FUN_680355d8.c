// FUN_680355d8 @ 0x680355d8 (38 bytes)

undefined4 FUN_680355d8(undefined4 param_1,ushort *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (5 < *param_2) {
    return 0xffffffff;
  }
  piVar1 = *(int **)((uint)*param_2 * 4 + -0x7fdf6880);
                    /* WARNING: Could not emulate address calculation at 0x680355f4 */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x80))(piVar1,(int)(short)param_2[1],0);
  return uVar2;
}

