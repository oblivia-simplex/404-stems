// FUN_67fae3fa @ 0x67fae3fa (150 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fae3fa(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = param_1 + 0x6c;
  uVar3 = 0;
  uVar4 = 0;
  uVar5 = 0;
  FUN_67fb277e(1,ram0x67fae748,0,5,5,0,0,0,s__s_CMD_d_CmdReg_0x_08x_ArgReg_0x_67fad52c,iVar2,0,0,0);
  iVar1 = FUN_67fad31e(param_1,0,0,DAT_67fae74c,0);
  if ((iVar1 < 0) || (iVar1 = FUN_67fad776(param_1), iVar1 < 0)) {
    FUN_67fb277e(1,ram0x67fae748,0,2,2,iVar1,2,0xa9c,&DAT_67fae304,iVar2,uVar3,uVar4,uVar5);
  }
                    /* "%s,CMD%d" */
  FUN_67fb277e(1,ram0x67fae748,0,5,6,0,0,0,s__s_CMD_d_67fad558,iVar2,0,uVar4,uVar5);
  return iVar1;
}

