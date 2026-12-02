// FUN_67fde6b0 @ 0x67fde6b0 (300 bytes)

void FUN_67fde6b0(int *param_1,uint param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_2 == 0xffffffff) {
    sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
    param_2 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
    if (4 < param_2) {
      param_2 = 0;
    }
  }
  psVar1 = (short *)((int)param_1 + param_2 * 2 + 0x90);
  switch(*psVar1) {
  case 1:
    uVar6 = 0x25;
    break;
  case 2:
    uVar6 = 0x26;
    break;
  case 3:
    uVar6 = 0x27;
    break;
  case 4:
    uVar6 = 0x28;
    break;
  case 5:
    uVar6 = 0x29;
    break;
  case 6:
    uVar4 = *(undefined2 *)((int)param_1 + param_2 * 2 + 0x9a);
    goto LAB_67fde740;
  default:
    goto switchD_67fde706_default;
  }
  uVar4 = sys_get(&DAT_80591adc,uVar6,0);
LAB_67fde740:
  *(undefined2 *)((int)param_1 + param_2 * 2 + 0xc4) = uVar4;
switchD_67fde706_default:
  FUN_680967b0(param_1,param_2);
  if ((*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_2 * 4 + 0xbd0) != (int)*psVar1)
     && (iVar5 = FUN_67fe0c58(), iVar5 != 0)) {
    uVar6 = FUN_6809fab0(1);
    iVar5 = (int)(short)param_2;
    (**(code **)(*param_1 + 0x18))(param_1,0x27f,uVar6,iVar5);
    uVar6 = FUN_6809fab0(2);
    (**(code **)(*param_1 + 0x18))(param_1,0x280,uVar6,iVar5);
    sVar2 = *(short *)((int)param_1 + param_2 * 2 + 0xc4);
    if ((sVar2 != 0xd) && (sVar2 != 0x2e && sVar2 != 0x30)) {
      uVar6 = FUN_6809fab0(3);
      (**(code **)(*param_1 + 0x18))(param_1,0x281,uVar6,iVar5);
      *(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_2 * 4 + 0xbd0) = (int)*psVar1;
      return;
    }
  }
  *(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_2 * 4 + 0xbd0) = (int)*psVar1;
  return;
}

