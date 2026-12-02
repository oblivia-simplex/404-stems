// FUN_67fadf7a @ 0x67fadf7a (354 bytes)

int FUN_67fadf7a(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 *param_5
                )

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = 0;
  FUN_67fb06b0(param_1,param_4);
  FUN_67fad30c(param_1,0x200);
  FUN_67fb06d8(param_1,extraout_r3,0);
  uVar4 = DAT_67fae2f4;
  piVar3 = param_1 + 0x1b;
  if (*(char *)((int)param_1 + 0x3a) == '\0') {
    FUN_67fb072e(param_1);
  }
  else {
    if (param_4 < 0x800) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0xd;
    }
    iVar2 = FUN_67fb2710(param_2,param_4 << 9,uVar1);
    if (iVar2 < 0) {
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fad0f8,0,1,6,iVar2,2,0x109a,&DAT_67fad0f4,piVar3);
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_67fad118(param_1);
    }
  }
  uVar5 = 0x19;
  uVar1 = uVar4;
  uVar6 = param_3;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,5,0,0,0,s__s_CMD_d_CmdReg_0x_08x_ArgReg_0x_67fad52c,piVar3,0x19,
               uVar4,param_3);
  if (((-1 < iVar2) && (iVar2 = FUN_67fad31e(param_1,uVar4,param_3,DAT_67fae2f8,0), -1 < iVar2)) &&
     (iVar2 = FUN_67fad776(param_1), -1 < iVar2)) {
    *param_5 = *(undefined4 *)(*param_1 + 0x10);
    if (*(char *)((int)param_1 + 0x3a) == '\0') {
      FUN_67fad03a(param_1,param_2,param_4 << 9);
    }
    iVar2 = FUN_67fad89e(param_1,DAT_67fae2fc);
  }
  FUN_67fb0688(param_1,0);
  if (iVar2 < 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,2,2,iVar2,2,0x10c5,&DAT_67fad0f4,piVar3,uVar5,uVar1,uVar6);
  }
                    /* "%s,CMD%d" */
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,6,0,0,0,s__s_CMD_d_67fad558,piVar3,0x19,uVar1,uVar6);
  return iVar2;
}

