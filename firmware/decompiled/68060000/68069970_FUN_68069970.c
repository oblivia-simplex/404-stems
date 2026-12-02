// FUN_68069970 @ 0x68069970 (256 bytes)

void FUN_68069970(int param_1,int param_2,char param_3,uint param_4)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r3;
  byte bVar7;
  undefined4 uVar8;
  bool bVar9;
  
  iVar6 = param_4 + 1;
  uVar4 = param_4;
  if (iVar6 == 0) {
    sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar4 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
    iVar6 = extraout_r3;
    if (4 < uVar4) {
      uVar4 = 0;
    }
  }
  if (0xe < param_2 - 0x276U) {
    return;
  }
  uVar8 = 0;
  iVar6 = iVar6 + (param_2 - 0x276U) * 4;
  bVar7 = *(byte *)(param_4 + 0x802459c8) | 0xb0;
  uVar5 = 0x53;
  uVar1 = 0x10;
  switch(param_2) {
  case 0x276:
    uVar5 = 0x13;
    bVar9 = param_3 != '\0';
    param_3 = '\0';
    if (bVar9) {
      param_3 = '\x7f';
    }
    uVar8 = 0;
    goto LAB_68069a80;
  default:
    goto switchD_680699dc_caseD_277;
  case 0x27c:
    goto switchD_680699dc_caseD_27c;
  case 0x27f:
    break;
  case 0x280:
    uVar8 = 0;
    uVar1 = 0x11;
    break;
  case 0x281:
    sVar2 = *(short *)(param_1 + uVar4 * 2 + 0xc4);
    if ((sVar2 == 0xd) || (sVar2 == 0x30 || sVar2 == 0x1e)) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    uVar1 = 0x12;
    break;
  case 0x282:
    FUN_68099568(bVar7,0x50,param_3,iVar6);
    return;
  case 0x283:
    FUN_68099568(bVar7,0x51,param_3,iVar6);
    return;
  case 0x284:
    FUN_68099568(bVar7,0x52,param_3,iVar6);
    return;
  }
  uVar5 = uVar1;
  FUN_68099568(bVar7,uVar5,param_3,iVar6);
switchD_680699dc_caseD_27c:
LAB_68069a80:
  FUN_680075c8(bVar7,uVar5,param_3,10,uVar8);
switchD_680699dc_caseD_277:
  return;
}

