// FUN_67fad446 @ 0x67fad446 (226 bytes)

int FUN_67fad446(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_2c [2];
  
  uVar1 = DAT_67fad528;
  uVar3 = 0;
  if (*(char *)((int)param_1 + 0x9d) == '\x01') {
    uVar3 = (uint)*(ushort *)(param_1 + 0x44) << 0x10 | 1;
  }
  piVar4 = param_1 + 0x1b;
  uVar5 = 0xc;
  uVar6 = DAT_67fad528;
  uVar7 = uVar3;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,5,0,0,0,s__s_CMD_d_CmdReg_0x_08x_ArgReg_0x_67fad52c,piVar4,0xc,
               DAT_67fad528,uVar3);
  iVar2 = FUN_67fad31e(param_1,uVar1,uVar3,DAT_67fad554,0);
  if (-1 < iVar2) {
    iVar2 = FUN_67fa590c(param_1[0x19],~DAT_67fad554,0x21,local_2c,10000);
    if (iVar2 == 0) {
      *param_3 = local_2c[0];
      *param_2 = *(undefined4 *)(*param_1 + 0x10);
      goto LAB_67fad43a;
    }
    if (-1 < iVar2) goto LAB_67fad43a;
  }
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,2,2,iVar2,2,0xd8b,&DAT_67fad0f4,piVar4,uVar5,uVar6,uVar7);
LAB_67fad43a:
                    /* "%s,CMD%d" */
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,6,0,0,0,s__s_CMD_d_67fad558,piVar4,0xc,uVar6,uVar7);
  return iVar2;
}

