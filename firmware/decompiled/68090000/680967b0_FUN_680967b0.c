// FUN_680967b0 @ 0x680967b0 (1062 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680967b0(int *param_1,uint param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short *psVar7;
  
  if (param_2 == 0xffffffff) {
    sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
    param_2 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
    if (4 < param_2) {
      param_2 = 0;
    }
    iVar4 = param_2 * 2 + -0x7d201130;
  }
  else {
    iVar4 = (int)param_1 + param_2 * 2;
  }
  sVar2 = *(short *)(iVar4 + 0xc4);
  iVar4 = (int)sVar2;
  sVar3 = (short)param_2;
  uVar6 = 0x2c;
  uVar5 = 0x2a;
  switch(param_2) {
  case 1:
    goto switchD_68096820_caseD_1;
  case 2:
    uVar6 = 0x31;
switchD_68096820_caseD_1:
    psVar7 = (short *)((int)param_1 + param_2 * 2 + 0x90);
    if (*psVar7 != 0) {
      bVar1 = true;
      goto LAB_6809686c;
    }
    FUN_68096d48(0x80592500,uVar6);
    goto joined_r0x6809694e;
  case 3:
    uVar5 = 0x36;
  case 0:
    uVar6 = uVar5;
    break;
  case 4:
    uVar6 = 0x3b;
    break;
  default:
    psVar7 = (short *)((int)param_1 + param_2 * 2 + 0x90);
    uVar6 = 0xffffffff;
    bVar1 = false;
    goto LAB_6809686c;
  }
  psVar7 = (short *)((int)param_1 + param_2 * 2 + 0x90);
  if (sVar2 == 0) {
    FUN_68096d48(0x80592500);
  }
  else {
    bVar1 = true;
LAB_6809686c:
    if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_2 * 4 + 0x11e4) != iVar4) {
      FUN_6809dbd8(0x80592500,param_2 + 0x7e,0,iVar4);
      *(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_2 * 4 + 0x11e4) = iVar4;
    }
    if (*(int *)(param_2 * 4 + -0x7fa6dad4) == 0 && bVar1) {
      FUN_68096d80(0x80592500,uVar6);
    }
joined_r0x6809694e:
    if (iVar4 == 0xd) {
      if (_DAT_802e5c78 == 0x105) {
        (**(code **)(*param_1 + 0x18))(param_1,0x27f,0,(int)sVar3);
      }
      if (_DAT_802e5c7c == 0x105) {
        (**(code **)(*param_1 + 0x18))(param_1,0x280,0,(int)sVar3);
      }
      if (_DAT_802e5c80 == 0x105) {
        (**(code **)(*param_1 + 0x18))(param_1,0x281,0,(int)sVar3);
      }
      if (_DAT_802e5c84 == 0x105) {
        (**(code **)(*param_1 + 0x18))(param_1,0x282,0,(int)sVar3);
      }
      if (_DAT_802e5c88 == 0x105) {
        (**(code **)(*param_1 + 0x18))(param_1,0x283,0,(int)sVar3);
      }
      if (_DAT_802e5c8c == 0x105) {
        (**(code **)(*param_1 + 0x18))(param_1,0x284,0,(int)sVar3);
      }
    }
    else {
      if (iVar4 == 0x2e) {
        if (_DAT_802e5f90 == 0x20b) {
          (**(code **)(*param_1 + 0x18))(param_1,0x27f,0,(int)sVar3);
        }
        if (_DAT_802e5f94 == 0x20b) {
          (**(code **)(*param_1 + 0x18))(param_1,0x280,0,(int)sVar3);
        }
        if (_DAT_802e5f98 == 0x20b) {
          (**(code **)(*param_1 + 0x18))(param_1,0x281,0,(int)sVar3);
        }
        if (_DAT_802e5f9c == 0x20b) {
          (**(code **)(*param_1 + 0x18))(param_1,0x282,0,(int)sVar3);
        }
        if (_DAT_802e5fa0 == 0x20b) {
          (**(code **)(*param_1 + 0x18))(param_1,0x283,0,(int)sVar3);
        }
        if (_DAT_802e5fa4 == 0x20b) {
          (**(code **)(*param_1 + 0x18))(param_1,0x284,0,(int)sVar3);
        }
        if (sVar2 != 0x30) goto LAB_68096bdc;
      }
      else if (iVar4 != 0x30) goto LAB_68096bdc;
      if (_DAT_802e5fc0 == 0x219) {
        (**(code **)(*param_1 + 0x18))(param_1,0x27f,0,(int)sVar3);
      }
      if (_DAT_802e5fc4 == 0x219) {
        (**(code **)(*param_1 + 0x18))(param_1,0x280,0,(int)sVar3);
      }
      if (_DAT_802e5fc8 == 0x219) {
        (**(code **)(*param_1 + 0x18))(param_1,0x281,0,(int)sVar3);
      }
      if (_DAT_802e5fcc == 0x219) {
        (**(code **)(*param_1 + 0x18))(param_1,0x282,0,(int)sVar3);
      }
      if (_DAT_802e5fd0 == 0x219) {
        (**(code **)(*param_1 + 0x18))(param_1,0x283,0,(int)sVar3);
      }
      if (_DAT_802e5fd4 == 0x219) {
        (**(code **)(*param_1 + 0x18))(param_1,0x284,0,(int)sVar3);
      }
    }
  }
LAB_68096bdc:
  *(int *)(param_2 * 4 + -0x7fa6dad4) = (int)*psVar7;
  return;
}

