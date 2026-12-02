// FUN_67fae490 @ 0x67fae490 (176 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fae490(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar2 = param_1 + 0x1b;
  uVar3 = 1;
  uVar4 = 0x1020000;
  uVar5 = param_2;
  FUN_67fb277e(1,ram0x67fae748,0,5,5,0,0,0,s__s_CMD_d_CmdReg_0x_08x_ArgReg_0x_67fad52c,piVar2,1,
               0x1020000,param_2);
  iVar1 = FUN_67fad31e(param_1,0x1020000,param_2,DAT_67fae74c,0);
  if ((iVar1 < 0) || (iVar1 = FUN_67fad776(param_1), iVar1 < 0)) {
    FUN_67fb277e(1,ram0x67fae748,0,2,2,iVar1,2,0xad1,&DAT_67fae304,piVar2,uVar3,uVar4,uVar5);
  }
  else {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
  }
                    /* "%s,CMD%d" */
  FUN_67fb277e(1,ram0x67fae748,0,5,6,0,0,0,s__s_CMD_d_67fad558,piVar2,1,uVar4,uVar5);
  return iVar1;
}

