// FUN_68035278 @ 0x68035278 (36 bytes)

undefined4 FUN_68035278(undefined4 param_1,ushort param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_3 != 0) && (param_2 < 6)) {
    piVar1 = *(int **)((uint)param_2 * 4 + -0x7fdf6880);
                    /* WARNING: Could not emulate address calculation at 0x6803528c */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x94))(piVar1,param_3);
    return uVar2;
  }
  return 0xffffffff;
}

