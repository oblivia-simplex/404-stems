// prm_get @ 0x680a34f8 (1952 bytes)
// General parameter getter: IDs < 0x80 -> current project; 0xf3/0xf5/0xf6/0x100 = bit fields of pad word 10 (bits 3-4, Fixed Velocity bit 0, TS type bits 1-2, One Shot bit 5); 0x104..0x114 -> per-pad extras; others -> system

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* General parameter getter: IDs < 0x80 -> current project; 0xf3/0xf5/0xf6/0x100 = bit fields of pad
   word 10 (bits 3-4, Fixed Velocity bit 0, TS type bits 1-2, One Shot bit 5); 0x104..0x114 ->
   per-pad extras; others -> system */

uint prm_get(int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((param_2 - 0x104 & 0xffff) < 0x11) {
    if (-1 < (int)param_3) {
      uVar2 = prj_get_current(param_2 - 0x7b,param_3 & 0xffff);
      return uVar2;
    }
    iVar3 = *param_1;
    param_2 = param_2 - 0x7b;
LAB_680a3658:
    uVar4 = (**(code **)(iVar3 + 8))(param_1,1,0xffffffff);
    uVar2 = FUN_68093300(param_2,uVar4);
    return uVar2;
  }
  if ((int)param_2 < 0x80) {
    if ((param_2 & 0xffff) < 2) {
      uVar2 = FUN_67fdb090(param_2);
      return uVar2;
    }
    if (-1 < (int)param_3) {
      uVar2 = prj_get_current(param_2,param_3);
      return uVar2;
    }
    if ((param_2 - 2 & 0xffff) < 7) {
      uVar2 = FUN_68093300(param_2,param_3);
      return uVar2;
    }
    iVar3 = *param_1;
    goto LAB_680a3658;
  }
  switch(param_2) {
  case 0x80:
    if (-1 < (int)param_3) {
      return param_3 & 0xffff;
    }
                    /* WARNING: Could not recover jumptable at 0x680a36b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
    return uVar2;
  case 0x81:
    if (-1 < (int)param_3) {
      return param_3 & 0xffff;
    }
  case 0x82:
    iVar3 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
    iVar6 = (**(code **)(*param_1 + 8))(param_1,0,0xffffffff);
    return iVar3 + iVar6 * 0x10;
  case 0x83:
    if ((int)param_3 < 0) {
      iVar3 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
      iVar6 = (**(code **)(*param_1 + 8))(param_1,0,0xffffffff);
      param_3 = iVar3 + iVar6 * 0x10;
    }
    else {
      param_3 = param_3 & 0xffff;
    }
    uVar2 = prj_get_current(100,param_3);
    return uVar2;
  case 0x84:
    return _DAT_805923fc;
  case 0x85:
    return _DAT_80245970;
  case 0x86:
    return _DAT_80245974;
  case 0x87:
    return _DAT_80592400;
  case 0x88:
    return _DAT_80245978;
  case 0x89:
    return _DAT_8024597c;
  case 0x8a:
    return (int)*(short *)((int)param_1 + 0x16);
  case 0x8b:
    iVar3 = FUN_67fda770(0);
    return (uint)(iVar3 != 0);
  default:
    return 0;
  case 0x8e:
    return (uint)*(byte *)(param_1 + 6);
  case 0x8f:
  case 0x90:
    return (uint)*(byte *)(param_1 + 8);
  case 0x91:
    return param_1[9];
  case 0x92:
    return param_1[10];
  case 0x96:
    if ((int)param_3 < 0) {
      param_3 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
    }
    else {
      param_3 = param_3 & 0xffff;
    }
    if (param_3 == 0x10) {
      iVar3 = 0xa1;
    }
    else {
      iVar3 = FUN_6809e6e0();
      if (iVar3 != 0xa1) {
        iVar6 = FUN_67fdc670(0x802496d8,iVar3);
        if (iVar6 != 0) {
          iVar3 = 0xa1;
        }
        goto LAB_67fdb00c;
      }
    }
    FUN_6809e6f0(0x802496d8,&stack0xfffffff4,0);
LAB_67fdb00c:
    uVar2 = prj_get_param(0x82e2cd08,100,iVar3);
    return uVar2;
  case 0x97:
    if ((int)param_3 < 0) {
      iVar3 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
      iVar6 = (**(code **)(*param_1 + 8))(param_1,0,0xffffffff);
      param_3 = iVar3 + iVar6 * 0x10;
    }
    else {
      param_3 = param_3 & 0xffff;
    }
    if (param_3 == 0xa1) {
      FUN_6809e6f0(0x802496d8,&stack0xfffffff4,0);
    }
    else {
      iVar3 = FUN_67fdc670(0x802496d8,param_3);
      if (iVar3 != 0) {
        param_3 = 0xa1;
      }
    }
    uVar2 = prj_get_param(0x82e2cd08,100,param_3);
    return uVar2;
  case 0x98:
    uVar4 = (**(code **)(*param_1 + 8))(param_1,0,0xffffffff);
    uVar5 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
    uVar4 = FUN_6809be80(uVar4,uVar5);
    uVar2 = FUN_67fdb0b8(&DAT_80591800,uVar4);
    return uVar2;
  case 0x99:
    uVar2 = FUN_67fdb0a8(&DAT_80591800,param_3);
    return uVar2;
  case 0x9a:
    return _DAT_80245980;
  case 0x9b:
    return _DAT_8059240c;
  case 0x9c:
    return _DAT_80245984;
  case 0x9d:
    return _DAT_80592410;
  case 0x9e:
    return _DAT_8024598c;
  case 0x9f:
    return _DAT_80245988;
  case 0xa0:
    return _DAT_80592414;
  case 0xa1:
    return _DAT_80245990;
  case 0xa2:
    if (0xf < (param_3 & 0xffff)) {
      return 0xffffffff;
    }
    uVar2 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10;
    break;
  case 0xa3:
    return _DAT_80592418;
  case 0xa4:
    return _DAT_80245994;
  case 0xa5:
    return param_1[0x2b];
  case 0xa6:
    if (0xf < (param_3 & 0xffff)) {
      return 0xffffffff;
    }
    return param_1[(param_3 & 0xffff) + 0x2c];
  case 0xa7:
    return param_1[0x3c];
  case 0xa8:
    return param_1[0x3d];
  case 0xa9:
    return param_1[0x3e];
  case 0xaa:
    return param_1[0x3f];
  case 0xab:
    return _DAT_8059241c;
  case 0xac:
    return param_1[0x40];
  case 0xad:
    return _DAT_80245998;
  case 0xae:
    return _DAT_8024599c;
  case 0xaf:
    return _DAT_802459a0;
  case 0xb0:
    return _DAT_802459a4;
  case 0xb1:
    return _DAT_80592420;
  case 0xb2:
    return _DAT_802459a8;
  case 0xb3:
    return _DAT_80592424;
  case 0xb4:
    return _DAT_80592428;
  case 0xb5:
    if (DAT_80d4ef54 != '\0') {
      return (_DAT_80d54748 * 0xf00) / _DAT_80d54728 + 0x80 >> 8;
    }
    if (DAT_80d4ef68 < 2) {
      piVar1 = (int *)&DAT_80d525f4;
    }
    else {
      if (DAT_80d4ef68 != 2) {
        iVar3 = _DAT_80d54720 / 2;
        goto LAB_67fdb0ee;
      }
      piVar1 = (int *)&DAT_80d53c68;
    }
    iVar3 = *piVar1;
LAB_67fdb0ee:
    return (_DAT_80d54720 * 0x3c00) / iVar3 + 0x80 >> 8;
  case 0xb6:
    return _DAT_802459b4;
  case 0xb7:
    return _DAT_802459b8;
  case 0xb8:
    return _DAT_802459bc;
  case 0xb9:
    return _DAT_8059242c;
  case 0xba:
    return _DAT_802459c0;
  case 0xbb:
    return _DAT_802459c4;
  case 0xbc:
    return 0xc;
  case 0xbd:
    return _DAT_802459ac;
  case 0xbe:
    return _DAT_802459b0;
  case 0xbf:
    return _DAT_80592404;
  case 0xc0:
    return param_1[0xb];
  case 0xc1:
    return param_1[0xc];
  case 0xc2:
    return param_1[0x11];
  case 0xc3:
    return param_1[0x15];
  case 0xc4:
    return param_1[0x16];
  case 0xc5:
    if (_DAT_82e00a24 < 0) goto LAB_680a3ce8;
    iVar3 = (int)(short)_DAT_82e00a24;
    if (-1 < iVar3) {
      iVar6 = prj_get_current();
      goto joined_r0x680a3a1e;
    }
    iVar6 = FUN_68093300(2,iVar3);
joined_r0x680a3d08:
    if (iVar6 == 0) {
      uVar2 = FUN_68093300(3,iVar3);
      return uVar2;
    }
    goto joined_r0x680a3d0e;
  case 0xc6:
    if (_DAT_82e00a28 < 0) goto LAB_680a3ce8;
    iVar3 = (int)(short)_DAT_82e00a28;
    if (iVar3 < 0) {
      iVar6 = FUN_68093300(2,iVar3);
      goto joined_r0x680a3d08;
    }
    iVar6 = prj_get_current();
joined_r0x680a3a1e:
    if (iVar6 == 0) {
      uVar2 = prj_get_current(3,iVar3);
      return uVar2;
    }
joined_r0x680a3d0e:
    if (1 < iVar6 - 1U) {
      return 0;
    }
LAB_680a3ce8:
    uVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    uVar2 = FUN_68093300(10,uVar4);
    return uVar2;
  case 0xc9:
    return param_1[0x18];
  case 0xca:
    return param_1[0x19];
  case 0xcd:
    return param_1[0x1c];
  case 0xce:
    return param_1[0x1d];
  case 0xcf:
    return param_1[0x1e];
  case 0xd0:
    return param_1[0x1f];
  case 0xd1:
    if (0xf < (param_3 & 0xffff)) {
      return 0xffffffff;
    }
    uVar2 = param_1[0x15];
    break;
  case 0xd2:
    if (0xf < (param_3 & 0xffff)) {
      return 0xffffffff;
    }
    uVar2 = param_1[0x16];
    if (0xa0 < uVar2) {
      return 0xffffffff;
    }
    goto LAB_680a3c34;
  case 0xd3:
    return param_1[0x25];
  case 0xd4:
    return param_1[0x26];
  case 0xd5:
    return param_1[0x27];
  case 0xd6:
    return param_1[0x13];
  case 0xd7:
    return param_1[0x24];
  case 0xd8:
    return param_1[0x14];
  case 0xd9:
    return _DAT_80592408;
  case 0xda:
    return _DAT_80592430;
  case 0xdb:
    return param_1[0xd];
  case 0xdc:
    return param_1[0xe];
  case 0xdd:
    return param_1[0xf];
  case 0xde:
    return param_1[0x10];
  case 0xdf:
    return param_1[0x28];
  case 0xe0:
    return param_1[0x29];
  case 0xe1:
    iVar3 = param_1[0x15];
    goto LAB_680a3ace;
  case 0xe2:
    iVar3 = param_1[0x16];
LAB_680a3ace:
    uVar2 = FUN_67fdb0a8(&DAT_80591800,iVar3);
    return uVar2;
  case 0xe3:
    return param_1[0x1a];
  case 0xe4:
    return param_1[0x1b];
  case 0xe5:
    return param_1[0x20];
  case 0xe6:
    return param_1[0x21];
  case 0xe7:
    return param_1[0x22];
  case 0xe8:
    return param_1[0x23];
  case 0xe9:
    iVar6 = param_1[0x2a];
    iVar3 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
    return iVar3 + iVar6 * 0x10;
  case 0xea:
    return param_1[0x2a];
  case 0xeb:
    return param_1[0x41];
  case 0xec:
    return param_1[0x42];
  case 0xee:
    return param_1[0x43];
  case 0xef:
    return param_1[0x44];
  case 0xf0:
    return param_1[0x45];
  case 0xf1:
    return param_1[0x46];
  case 0xf2:
    return param_1[0x47];
  case 0xf3:
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x70);
    return (uVar2 & 0x1f) >> 3;
  case 0xf4:
    return param_1[0x48];
  case 0xf5:
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x70);
    return uVar2 & 1;
  case 0xf6:
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x70);
    return (uVar2 & 7) >> 1;
  case 0xf8:
    if (0xa0 < (param_3 & 0xffff)) {
      return 0;
    }
    return param_1[(param_3 & 0xffff) + 0x4b];
  case 0xf9:
    uVar2 = sys_get(&DAT_80591adc,0x13d,0);
    return uVar2;
  case 0xfa:
    return param_1[0x18e];
  case 0xfb:
    return param_1[0x49];
  case 0xfc:
    return param_1[0x4a];
  case 0xfd:
    return param_1[399];
  case 0xfe:
    return param_1[400];
  case 0xff:
    return param_1[0x192];
  case 0x100:
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x70);
    return uVar2 & 0x20;
  case 0x101:
    if (param_3 == 0x3ea) {
      return param_1[0x195];
    }
    if (param_3 == 0x3e9) {
      return param_1[0x194];
    }
    if (param_3 == 1000) {
      return param_1[0x193];
    }
    if ((int)param_3 < 0) {
      return 0;
    }
    if (param_1[0x15] == param_3) {
      return param_1[0x193];
    }
    if (param_1[0x16] == param_3) {
      uVar2 = param_1[0x194];
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  if (0xa0 < uVar2) {
    return 0xffffffff;
  }
LAB_680a3c34:
  return *(uint *)(uVar2 * 0x80 + param_3 * 4 + -0x7d1c3af8);
}

