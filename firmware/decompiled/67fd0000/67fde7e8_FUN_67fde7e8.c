// FUN_67fde7e8 @ 0x67fde7e8 (1818 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fde7e8(int *param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  
  switch(param_2) {
  case 3:
    if (4 < (param_3 & 0xff)) {
      return;
    }
    _DAT_833c1ce0 = param_3 & 0xff;
    return;
  case 4:
    _DAT_833c1d48 = param_3 & 0xff;
    return;
  case 5:
    _DAT_833c1da8 = param_3 & 0xff;
    return;
  case 6:
    _DAT_833c1d74 = param_3 & 0xff;
    return;
  case 7:
    _DAT_833c1ce4 = param_3 & 0xff;
    return;
  case 8:
    uVar9 = 0x4d;
    break;
  default:
switchD_67fde7fe_caseD_9:
    return;
  case 10:
    uVar9 = 0x3f;
    goto LAB_67fdedae;
  case 0xb:
    param_3 = (**(code **)(*param_1 + 8))(param_1,param_2,param_4);
    if (param_4 != 0) {
      return;
    }
    uVar9 = 0x45;
    goto LAB_67fdedae;
  case 0xc:
    FUN_680a3d30(0x82dfeed0,0x4e,param_3,0xffffffff);
    uVar9 = 0x3e;
LAB_67fdedae:
    FUN_680a6c90(&DAT_82dffc88,uVar9,param_3,0);
    return;
  case 0xd:
  case 0xe:
    if (param_3 == 0) {
      FUN_67fe0c70(0);
      return;
    }
    return;
  case 0xf:
    uVar9 = 0x4f;
    break;
  case 0x10:
    uVar9 = 0x50;
    break;
  case 0x11:
    uVar9 = 0x51;
    break;
  case 0x12:
    uVar9 = 0x52;
    break;
  case 0x13:
    uVar9 = 0;
    break;
  case 0x14:
    uVar9 = 0x56;
    break;
  case 0x15:
    uVar9 = 0x59;
    break;
  case 0x16:
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    *(undefined1 *)(puVar2 + 1) = 0xb;
    *(bool *)((int)puVar2 + 3) = param_3 != 0;
    FUN_6809eeb0(puVar2,4);
    FUN_680a88f8(puVar2);
    return;
  case 0x18:
    uVar9 = 0x55;
    break;
  case 0x19:
    uVar9 = 0x5b;
    break;
  case 0x1b:
    switch(param_3) {
    case 0:
      prm_set(&DAT_82e009d0,0xbd,0x50,0xffffffff);
      param_3 = 0x9f;
      break;
    case 1:
      prm_set(&DAT_82e009d0,0xbd,0x46,0xffffffff);
      param_3 = 0x8b;
      break;
    case 2:
      prm_set(&DAT_82e009d0,0xbd,0x32,0xffffffff);
      param_3 = 99;
      break;
    case 3:
      prm_set(&DAT_82e009d0,0xbd,100,0xffffffff);
      param_3 = 199;
      break;
    default:
      goto switchD_67fde7fe_caseD_9;
    }
    uVar9 = 0xbe;
    goto LAB_67fdf13c;
  case 0x1c:
    FUN_6809a3a8(0x82e0ebbc,4,param_3,0);
    return;
  case 0x1d:
    FUN_6809a3a8(0x82e0ebbc,5,param_3,0);
    FUN_67fe3030(0x80591ad8);
    return;
  case 0x1e:
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    uVar3 = (uint)((ulonglong)((longlong)(int)(param_3 * 0xff) * 0x66666667) >> 0x20);
    uVar8 = 0x401;
    goto LAB_67fdeeb4;
  case 0x1f:
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    uVar3 = (uint)((ulonglong)((longlong)(int)(param_3 * 0xff) * 0x66666667) >> 0x20);
    uVar8 = 0x501;
LAB_67fdeeb4:
    *puVar2 = uVar8;
    *(undefined1 *)(puVar2 + 1) = 0;
    *(char *)((int)puVar2 + 3) = (char)(uVar3 >> 2) - (char)((int)uVar3 >> 0x1f);
    FUN_6809eeb0(puVar2,4);
    FUN_680a88f8(puVar2);
    return;
  case 0x20:
    if (param_3 < 3) {
      iVar11 = *(int *)(&DAT_67fdf148 + param_3 * 4);
    }
    else {
      iVar11 = 10;
    }
    uVar9 = 1;
    goto LAB_67fdf0a0;
  case 0x23:
    uVar9 = 0x7c;
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if ((char)param_1[5] != '\0') {
      if (param_2 == 0x29) {
        uVar9 = (**(code **)(*param_1 + 8))(param_1,0x1c4,0);
        FUN_680a3d30(0x82dfeed0,0x27b,uVar9,1);
        FUN_680a3d30(0x82dfeed0,0x27b,uVar9,2);
        return;
      }
      return;
    }
    iVar11 = FUN_6809fad0(0x82dfeed0,0x27c,1);
    iVar4 = FUN_6809fad0(0x82dfeed0,0x27c,2);
    iVar5 = FUN_6809fad0(0x82dfeed0,0x276,1);
    iVar6 = FUN_6809fad0(0x82dfeed0,0x276,2);
    iVar12 = (int)(short)param_2;
    iVar7 = (**(code **)(*param_1 + 8))(param_1,iVar12,0);
    if ((param_2 + -0x24 == iVar5) && (iVar5 != 0 && iVar11 != iVar7)) {
      uVar9 = (**(code **)(*param_1 + 8))(param_1,iVar12,0);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar9,1);
      uVar9 = (**(code **)(*param_1 + 8))(param_1,iVar12,0);
      FUN_6809dbd8(0x80b62f09,0x7f,0,uVar9);
    }
    iVar11 = (**(code **)(*param_1 + 8))(param_1,iVar12,0);
    if (param_2 + -0x24 == iVar6) {
      if (iVar6 == 0 || iVar4 == iVar11) {
        return;
      }
      uVar9 = (**(code **)(*param_1 + 8))(param_1,iVar12,0);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar9,2);
      uVar9 = (**(code **)(*param_1 + 8))(param_1,iVar12,0);
      FUN_6809dbd8(0x80b62f09,0x80,0,uVar9);
      return;
    }
    return;
  case 0x2a:
    FUN_680a3d30(0x82dfeed0,0x27c,*(undefined4 *)(param_3 * 4 + -0x7fdba314),0);
    return;
  case 0x2b:
    uVar9 = 0x7d;
    break;
  case 0x2c:
    if (param_3 == 0) {
      FUN_680a3d30(0x82dfeed0,0x27c,0,3);
      FUN_680a3d30(0x82dfeed0,0x27c,0,4);
      return;
    }
    iVar11 = (**(code **)(*param_1 + 8))(param_1,0x2c,0);
    if (iVar11 != 0) {
                    /* "-./0" */
      uVar1 = *(undefined1 *)(iVar11 + -0x7fdd2551);
      uVar9 = (**(code **)(*param_1 + 8))(param_1,uVar1,0);
      uVar10 = (**(code **)(*param_1 + 8))(param_1,uVar1,1);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar9,3);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar10,4);
      return;
    }
    return;
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe1:
  case 0xe2:
    iVar11 = (**(code **)(*param_1 + 8))(param_1,0x2c,0);
    if (iVar11 == 0) {
      return;
    }
    if ((char)param_1[5] == '\0') {
      if (param_4 == 1) {
        uVar9 = (**(code **)(*param_1 + 8))(param_1,param_2,1);
        uVar10 = 4;
      }
      else {
        if (param_4 != 0) {
          return;
        }
        uVar9 = (**(code **)(*param_1 + 8))(param_1,param_2,0);
        uVar10 = 3;
      }
      FUN_680a3d30(0x82dfeed0,0x27c,uVar9,uVar10);
      return;
    }
    return;
  case 0x31:
  case 0x5a:
  case 0x83:
  case 0xad:
  case 0x149:
  case 0x186:
    if ((char)param_1[5] == '\0') {
      return;
    }
    FUN_67fe1428(param_1,param_2);
    return;
  case 0xac:
    uVar9 = 0xdb;
LAB_67fdf13c:
    prm_set(&DAT_82e009d0,uVar9,param_3,0xffffffff);
    return;
  case 0x134:
    uVar9 = FUN_67fe28c8(0x82dfd310,param_3,1);
    FUN_680a2b80(0x82e01144,0x43,uVar9,0);
    uVar9 = FUN_67fe2a20(0x82dfd310,param_3,1);
    uVar10 = 0x44;
    goto LAB_67fdeffa;
  case 0x135:
    uVar9 = FUN_67fe28c8(0x82dfd310,param_3,2);
    FUN_680a2b80(0x82e01144,0x45,uVar9,0);
    uVar9 = FUN_67fe2a20(0x82dfd310,param_3,2);
    uVar10 = 0x46;
    goto LAB_67fdeffa;
  case 0x136:
    uVar9 = FUN_67fe28c8(0x82dfd310,param_3,0);
    FUN_680a2b80(0x82e01144,0x47,uVar9,0);
    uVar9 = FUN_67fe2a20(0x82dfd310,param_3,0);
    uVar10 = 0x48;
LAB_67fdeffa:
    FUN_680a2b80(0x82e01144,uVar10,uVar9,0);
    return;
  case 0x138:
    uVar9 = FUN_680861b0(0x82dfd310,param_3,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar9,param_4);
    return;
  case 0x13c:
    uVar9 = 0;
    iVar11 = param_1[param_3 + 0xc];
LAB_67fdf0a0:
    FUN_67fe10d0(0x82dffc64,uVar9,iVar11,0);
    return;
  case 0x141:
    if (1 < (int)param_3) {
      FUN_67fe1c68(0x82e0b71c);
      return;
    }
    FUN_67fe1d70();
    if (_DAT_82e0e970 == (int *)0x0) {
      return;
    }
    if (1 < param_3) {
      param_3 = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x67fe340c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*_DAT_82e0e970 + 0x38))(_DAT_82e0e970,param_3);
    return;
  case 0x144:
    uVar9 = 0x5d;
    break;
  case 0x1c3:
    uVar9 = 0x5e;
    break;
  case 0x1c7:
    uVar9 = 0x5f;
    break;
  case 0x1cf:
    uVar9 = 0x83;
    break;
  case 0x1d0:
    uVar9 = 0x84;
    break;
  case 0x1d1:
    uVar9 = 0x85;
    break;
  case 0x1d2:
    uVar9 = 0x86;
    break;
  case 0x1d3:
    uVar9 = 0x87;
    break;
  case 0x1d4:
    uVar9 = 0x88;
  }
  FUN_680a3d30(0x82dfeed0,uVar9,param_3,0xffffffff);
  return;
}

