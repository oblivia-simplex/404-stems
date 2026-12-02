// FUN_67faf6ce @ 0x67faf6ce (226 bytes)

int FUN_67faf6ce(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = DAT_67faf860;
  piVar3 = param_1 + 0x1b;
                    /* "%s,ACMD%d,CmdReg:0x%08x,ArgReg:0x%08x" */
  FUN_67fb277e(1,DAT_67faf814,0,5,5,0,0,0,s__s_ACMD_d_CmdReg_0x_08x_ArgReg_0_67faf82c,piVar3,0xd,
               DAT_67faf860,0);
  FUN_67fb06b0(param_1,0);
  FUN_67fad30c(param_1,0x40);
  FUN_67fb06d8(param_1,0x40,1);
  FUN_67fb0704(param_1);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,DAT_67faf820,1);
  if ((-1 < iVar2) && (iVar2 = FUN_67fad776(param_1), -1 < iVar2)) {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
    FUN_67facf70(param_1,param_2,0x40);
    iVar2 = FUN_67fad89e(param_1,DAT_67faf810);
    if (-1 < iVar2) goto LAB_67faf49c;
  }
  FUN_67fb277e(1,DAT_67faf814,0,2,2,iVar2,2,0x13d2,&DAT_67faf408,piVar3);
LAB_67faf49c:
                    /* "%s,ACMD%d" */
  FUN_67fb277e(1,DAT_67faf814,0,5,6,0,0,0,s__s_ACMD_d_67faf854,piVar3,0xd);
  return iVar2;
}

