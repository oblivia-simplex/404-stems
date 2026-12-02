// FUN_67fad7ce @ 0x67fad7ce (208 bytes)

int FUN_67fad7ce(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar1 = DAT_67fad984;
  uVar3 = (uint)(*(char *)((int)param_1 + 0x9d) == '\x02') | param_2 << 0x10;
  piVar4 = param_1 + 0x1b;
  uVar5 = 0xd;
  uVar6 = DAT_67fad984;
  uVar7 = uVar3;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,5,0,0,0,s__s_CMD_d_CmdReg_0x_08x_ArgReg_0x_67fad52c,piVar4,0xd,
               DAT_67fad984,uVar3);
  iVar2 = FUN_67fad31e(param_1,uVar1,uVar3,DAT_67fad980 + -1,0);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad776(param_1), iVar2 < 0)) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,2,2,iVar2,2,0xdc3,&DAT_67fad0f4,piVar4,uVar5,uVar6,uVar7);
  }
  else {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
  }
                    /* "%s,CMD%d" */
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,6,0,0,0,s__s_CMD_d_67fad558,piVar4,0xd,uVar6,uVar7);
  return iVar2;
}

