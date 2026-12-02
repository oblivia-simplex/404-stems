// FUN_67fadc1c @ 0x67fadc1c (460 bytes)

int FUN_67fadc1c(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  undefined4 local_2c;
  uint local_28;
  
  iVar1 = 0;
  uVar3 = 0;
  iStack_34 = param_1;
  iStack_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  FUN_67fb06b0(param_1,param_5);
  FUN_67fad30c(param_1,0x200);
  iVar2 = param_1 + 0x6c;
  if (*(char *)(param_1 + 0x3a) == '\0') {
    if (param_2 == 1) {
      FUN_67fb06d8(param_1,0x200);
      FUN_67fb0704(param_1);
      uVar4 = DAT_67faddd8;
    }
    else {
      FUN_67fb072e(param_1);
      uVar3 = 0x80000000;
      uVar4 = DAT_67faddd8;
    }
  }
  else {
    if (param_2 == 1) {
      iVar1 = FUN_67fb2710(local_2c,0x200,6);
    }
    else {
      iVar1 = FUN_67fb2710(local_2c,0x200,5);
      uVar3 = 0x80000000;
    }
    if (iVar1 < 0) {
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fad0f8,0,1,6,iVar1,2,0x12db,&DAT_67fad0f4,iVar2);
      uVar4 = 0;
    }
    else {
      iVar1 = FUN_67fad118(param_1);
      uVar4 = DAT_67faddd8;
    }
  }
  if (param_5 == 1) {
    uVar3 = uVar3 | 0x200;
  }
  else {
    uVar3 = param_5 & 0x1ff | uVar3 | 0x8000000;
  }
  uVar3 = (local_28 & 0x1ffff) << 9 | uVar3;
  uVar5 = 0x35;
  uVar6 = uVar4;
  uVar7 = uVar3;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,5,0,0,0,s__s_CMD_d_CmdReg_0x_08x_ArgReg_0x_67fad52c,iVar2,0x35,
               uVar4,uVar3);
  if (((-1 < iVar1) && (iVar1 = FUN_67fad31e(param_1,uVar4,uVar3,DAT_67faddcc,param_2), -1 < iVar1))
     && (iVar1 = FUN_67fad776(param_1), -1 < iVar1)) {
    FUN_67fb0764(param_1,auStack_3c);
    if (*(char *)(param_1 + 0x3a) == '\0') {
      if (param_2 == 1) {
        FUN_67facf70(param_1,local_2c,param_5 << 9);
      }
      else {
        FUN_67fad03a();
      }
    }
    iVar1 = FUN_67fad89e(param_1,DAT_67faddd0);
    if (((-1 < iVar1) && (*(char *)(param_1 + 0x3a) == '\x01')) && (param_2 == 1)) {
      iVar1 = FUN_67fb2710(local_2c,0x200,6);
    }
  }
  FUN_67fb0688(param_1,0);
  if (iVar1 < 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,2,2,iVar1,2,0x131b,&DAT_67fad0f4,iVar2,uVar5,uVar6,uVar7);
  }
                    /* "%s,CMD%d" */
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,5,6,0,0,0,s__s_CMD_d_67fad558,iVar2,0x35,uVar6,uVar7);
  return iVar1;
}

