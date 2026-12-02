// FUN_67faf7b0 @ 0x67faf7b0 (174 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67faf7b0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = _DAT_67faf864;
  piVar3 = param_1 + 0x1b;
                    /* "%s,ACMD%d,CmdReg:0x%08x,ArgReg:0x%08x" */
  uVar4 = 0x17;
  uVar5 = _DAT_67faf864;
  uVar6 = param_2;
  FUN_67fb277e(1,DAT_67faf814,0,5,5,0,0,0,s__s_ACMD_d_CmdReg_0x_08x_ArgReg_0_67faf82c,piVar3,0x17,
               _DAT_67faf864,param_2);
  iVar2 = FUN_67fad31e(param_1,uVar1,param_2,DAT_67faf820 + 2,0);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad776(param_1), iVar2 < 0)) {
    FUN_67fb277e(1,DAT_67fafc84,0,2,2,iVar2,2,0x1409,&DAT_67faf408,piVar3,uVar4,uVar5,uVar6);
  }
  else {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
  }
                    /* "%s,ACMD%d" */
  FUN_67fb277e(1,DAT_67fafc84,0,5,6,0,0,0,s__s_ACMD_d_67faf854,piVar3,0x17,uVar5,uVar6);
  return iVar2;
}

