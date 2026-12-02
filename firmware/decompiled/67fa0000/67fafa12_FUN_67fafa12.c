// FUN_67fafa12 @ 0x67fafa12 (234 bytes)

int FUN_67fafa12(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = DAT_67fafc94;
  piVar3 = param_1 + 0x1b;
                    /* "%s,ACMD%d,CmdReg:0x%08x,ArgReg:0x%08x" */
  FUN_67fb277e(1,DAT_67fafc84,0,5,5,0,0,0,s__s_ACMD_d_CmdReg_0x_08x_ArgReg_0_67faf82c,piVar3,0x33,
               DAT_67fafc94,0);
  FUN_67fb06b0(param_1,0);
  FUN_67fad30c(param_1,8);
  FUN_67fb06d8(param_1,8,1);
  FUN_67fb0704(param_1);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,DAT_67fafc8c + -2,1);
  if ((-1 < iVar2) && (iVar2 = FUN_67fad776(param_1), -1 < iVar2)) {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
    FUN_67facf70(param_1,param_2,8);
    iVar2 = FUN_67fad89e(param_1,-DAT_67fafc8c);
    if (-1 < iVar2) goto LAB_67faf49c;
  }
  FUN_67fb277e(1,DAT_67fafc84,0,2,2,iVar2,2,0x14bf,&DAT_67faf408,piVar3);
LAB_67faf49c:
                    /* "%s,ACMD%d" */
  FUN_67fb277e(1,DAT_67fafc84,0,5,6,0,0,0,s__s_ACMD_d_67faf854,piVar3,0x33);
  return iVar2;
}

