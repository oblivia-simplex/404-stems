// FUN_67fad8f2 @ 0x67fad8f2 (370 bytes)

int FUN_67fad8f2(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  undefined4 extraout_r3;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = 0;
  FUN_67fb06b0(param_1,param_4);
  FUN_67fad30c(param_1,0x200);
  FUN_67fb06d8(param_1,extraout_r3,1);
  uVar3 = DAT_67fad98c;
  param_4 = param_4 << 9;
  piVar2 = param_1 + 0x1b;
  if (*(char *)((int)param_1 + 0x3a) == '\0') {
    FUN_67fb0704(param_1);
  }
  else {
    iVar1 = FUN_67fb2710(param_2,param_4,6);
    if (iVar1 < 0) {
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fad0f8,0,1,6,iVar1,2,0xeea,&DAT_67fad0f4,piVar2);
      uVar3 = 0;
    }
    else {
      iVar1 = FUN_67fad118(param_1);
    }
  }
  uVar4 = 0x12;
  uVar5 = uVar3;
  uVar6 = param_3;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,5,0,0,0,s__s_CMD_d_CmdReg_0x_08x_ArgReg_0x_67fad52c,piVar2,0x12,
               uVar3,param_3);
  if (((-1 < iVar1) && (iVar1 = FUN_67fad31e(param_1,uVar3,param_3,DAT_67faddcc,1), -1 < iVar1)) &&
     (iVar1 = FUN_67fad776(param_1), -1 < iVar1)) {
    *param_5 = *(undefined4 *)(*param_1 + 0x10);
    if (*(char *)((int)param_1 + 0x3a) == '\0') {
      FUN_67facf70(param_1,param_2,param_4);
    }
    iVar1 = FUN_67fad89e(param_1,DAT_67faddd0);
    if ((-1 < iVar1) && (*(char *)((int)param_1 + 0x3a) == '\x01')) {
      iVar1 = FUN_67fb2710(param_2,param_4,6);
    }
  }
  FUN_67fb0688(param_1,0);
  if (iVar1 < 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,2,2,iVar1,2,0xf19,&DAT_67fad0f4,piVar2,uVar4,uVar5,uVar6);
  }
                    /* "%s,CMD%d" */
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,6,0,0,0,s__s_CMD_d_67fad558,piVar2,0x12,uVar5,uVar6);
  return iVar1;
}

