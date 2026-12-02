// FUN_680ff980 @ 0x680ff980 (168 bytes)

/* WARNING: Removing unreachable block (ram,0x680a36a2) */
/* WARNING: Removing unreachable block (ram,0x680a36f0) */
/* WARNING: Removing unreachable block (ram,0x680a3778) */
/* WARNING: Removing unreachable block (ram,0x680a3878) */
/* WARNING: Removing unreachable block (ram,0x680a3c1c) */
/* WARNING: Removing unreachable block (ram,0x680a3c22) */
/* WARNING: Removing unreachable block (ram,0x680a3a4e) */
/* WARNING: Removing unreachable block (ram,0x680a3a54) */
/* WARNING: Removing unreachable block (ram,0x680a3c28) */
/* WARNING: Removing unreachable block (ram,0x680a3834) */
/* WARNING: Removing unreachable block (ram,0x680a384a) */
/* WARNING: Removing unreachable block (ram,0x680a3c34) */
/* WARNING: Removing unreachable block (ram,0x680a3764) */
/* WARNING: Removing unreachable block (ram,0x680a36c0) */
/* WARNING: Removing unreachable block (ram,0x680a36be) */
/* WARNING: Removing unreachable block (ram,0x680a3b9c) */
/* WARNING: Removing unreachable block (ram,0x680a3676) */
/* WARNING: Removing unreachable block (ram,0x680a36a4) */
/* WARNING: Removing unreachable block (ram,0x680a3510) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_680ff980(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  
  if (param_2 == 3) {
    if ((_DAT_805924e0 == 0) || (iVar6 = prm_get(&DAT_82e009d0,0xd6,0xffffffff), iVar6 != 0)) {
      iVar6 = FUN_6809fad0(0x82dfeed0,0x57,0xffffffff);
      return iVar6 / 2;
    }
    uVar7 = 0xff;
  }
  else if (param_2 == 2) {
    uVar7 = 0xe4;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    iVar6 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
    if (iVar6 == 0) {
      uVar7 = 0xe3;
    }
    else {
      uVar7 = 0xe5;
    }
  }
  uVar1 = _DAT_82e00a78;
  if ((uVar7 - 0x104 & 0xffff) < 0x11) {
    uVar7 = uVar7 - 0x7b;
LAB_680a3658:
    uVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    uVar7 = FUN_68093300(uVar7,uVar3);
    return uVar7;
  }
  if (uVar7 < 0x80) {
    if (uVar7 < 2) {
      uVar7 = FUN_67fdb090(uVar7);
      return uVar7;
    }
    if ((uVar7 - 2 & 0xffff) < 7) {
      uVar7 = FUN_68093300(uVar7,0xffffffff);
      return uVar7;
    }
    goto LAB_680a3658;
  }
  switch(uVar7) {
  case 0x80:
                    /* WARNING: Could not recover jumptable at 0x680a36b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    return uVar7;
  case 0x81:
  case 0x82:
    iVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
    return iVar6 + iVar5 * 0x10;
  case 0x83:
    iVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
    uVar7 = prj_get_current(100,iVar6 + iVar5 * 0x10);
    return uVar7;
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
    return (int)sRam82e009e6;
  case 0x8b:
    iVar6 = FUN_67fda770(0);
    return (uint)(iVar6 != 0);
  default:
    return 0;
  case 0x8e:
    return (uint)bRam82e009e8;
  case 0x8f:
  case 0x90:
    return (uint)bRam82e009f0;
  case 0x91:
    return uRam82e009f4;
  case 0x92:
    return uRam82e009f8;
  case 0x96:
    iVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    if (iVar6 == 0x10) {
      iVar6 = 0xa1;
    }
    else {
      iVar6 = FUN_6809e6e0();
      if (iVar6 != 0xa1) {
        iVar5 = FUN_67fdc670(0x802496d8,iVar6);
        if (iVar5 != 0) {
          iVar6 = 0xa1;
        }
        goto LAB_67fdb00c;
      }
    }
    FUN_6809e6f0(0x802496d8,&stack0xfffffff4,0);
LAB_67fdb00c:
    uVar7 = prj_get_param(0x82e2cd08,100,iVar6);
    return uVar7;
  case 0x97:
    iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    iVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
    iVar5 = iVar5 + iVar6 * 0x10;
    if (iVar5 == 0xa1) {
      FUN_6809e6f0(0x802496d8,&stack0xfffffff4,0);
    }
    else {
      iVar6 = FUN_67fdc670(0x802496d8,iVar5);
      if (iVar6 != 0) {
        iVar5 = 0xa1;
      }
    }
    uVar7 = prj_get_param(0x82e2cd08,100,iVar5);
    return uVar7;
  case 0x98:
    uVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
    uVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    uVar3 = FUN_6809be80(uVar3,uVar4);
    uVar7 = FUN_67fdb0b8(&DAT_80591800,uVar3);
    return uVar7;
  case 0x99:
    uVar7 = FUN_67fdb0a8(&DAT_80591800,0xffffffff);
    return uVar7;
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
    break;
  case 0xa3:
    return _DAT_80592418;
  case 0xa4:
    return _DAT_80245994;
  case 0xa5:
    return uRam82e00a7c;
  case 0xa6:
    break;
  case 0xa7:
    return uRam82e00ac0;
  case 0xa8:
    return uRam82e00ac4;
  case 0xa9:
    return uRam82e00ac8;
  case 0xaa:
    return uRam82e00acc;
  case 0xab:
    return _DAT_8059241c;
  case 0xac:
    return uRam82e00ad0;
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
      piVar2 = (int *)&DAT_80d525f4;
    }
    else {
      if (DAT_80d4ef68 != 2) {
        iVar6 = _DAT_80d54720 / 2;
        goto LAB_67fdb0ee;
      }
      piVar2 = (int *)&DAT_80d53c68;
    }
    iVar6 = *piVar2;
LAB_67fdb0ee:
    return (_DAT_80d54720 * 0x3c00) / iVar6 + 0x80 >> 8;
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
    return _DAT_82e009fc;
  case 0xc1:
    return uRam82e00a00;
  case 0xc2:
    return _DAT_82e00a14;
  case 0xc3:
    return _DAT_82e00a24;
  case 0xc4:
    return _DAT_82e00a28;
  case 0xc5:
    if ((int)_DAT_82e00a24 < 0) goto LAB_680a3ce8;
    iVar6 = (int)(short)_DAT_82e00a24;
    if (iVar6 < 0) {
      iVar5 = FUN_68093300(2,iVar6);
      goto joined_r0x680a3d08;
    }
    iVar5 = prj_get_current();
joined_r0x680a3a1e:
    if (iVar5 == 0) {
      uVar7 = prj_get_current(3,iVar6);
      return uVar7;
    }
    goto joined_r0x680a3d0e;
  case 0xc6:
    if ((int)_DAT_82e00a28 < 0) goto LAB_680a3ce8;
    iVar6 = (int)(short)_DAT_82e00a28;
    if (-1 < iVar6) {
      iVar5 = prj_get_current();
      goto joined_r0x680a3a1e;
    }
    iVar5 = FUN_68093300(2,iVar6);
joined_r0x680a3d08:
    if (iVar5 == 0) {
      uVar7 = FUN_68093300(3,iVar6);
      return uVar7;
    }
joined_r0x680a3d0e:
    if (1 < iVar5 - 1U) {
      return 0;
    }
LAB_680a3ce8:
    uVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    uVar7 = FUN_68093300(10,uVar3);
    return uVar7;
  case 0xc9:
    return uRam82e00a30;
  case 0xca:
    return uRam82e00a34;
  case 0xcd:
    return uRam82e00a40;
  case 0xce:
    return uRam82e00a44;
  case 0xcf:
    return uRam82e00a48;
  case 0xd0:
    return uRam82e00a4c;
  case 0xd1:
    break;
  case 0xd2:
    break;
  case 0xd3:
    return uRam82e00a64;
  case 0xd4:
    return uRam82e00a68;
  case 0xd5:
    return uRam82e00a6c;
  case 0xd6:
    return uRam82e00a1c;
  case 0xd7:
    return _DAT_82e00a60;
  case 0xd8:
    return _DAT_82e00a20;
  case 0xd9:
    return _DAT_80592408;
  case 0xda:
    return _DAT_80592430;
  case 0xdb:
    return uRam82e00a04;
  case 0xdc:
    return uRam82e00a08;
  case 0xdd:
    return uRam82e00a0c;
  case 0xde:
    return uRam82e00a10;
  case 0xdf:
    return uRam82e00a70;
  case 0xe0:
    return uRam82e00a74;
  case 0xe1:
    uVar7 = _DAT_82e00a24;
    goto LAB_680a3ace;
  case 0xe2:
    uVar7 = _DAT_82e00a28;
LAB_680a3ace:
    uVar7 = FUN_67fdb0a8(&DAT_80591800,uVar7);
    return uVar7;
  case 0xe3:
    return uRam82e00a38;
  case 0xe4:
    return uRam82e00a3c;
  case 0xe5:
    return uRam82e00a50;
  case 0xe6:
    return uRam82e00a54;
  case 0xe7:
    return uRam82e00a58;
  case 0xe8:
    return uRam82e00a5c;
  case 0xe9:
    iVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    return iVar6 + uVar1 * 0x10;
  case 0xea:
    return _DAT_82e00a78;
  case 0xeb:
    return uRam82e00ad4;
  case 0xec:
    return uRam82e00ad8;
  case 0xee:
    return uRam82e00adc;
  case 0xef:
    return uRam82e00ae0;
  case 0xf0:
    return _DAT_82e00ae4;
  case 0xf1:
    return _DAT_82e00ae8;
  case 0xf2:
    return _DAT_82e00aec;
  case 0xf3:
    uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0x70);
    return (uVar7 & 0x1f) >> 3;
  case 0xf4:
    return uRam82e00af0;
  case 0xf5:
    uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0x70);
    return uVar7 & 1;
  case 0xf6:
    uVar7 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,0x70,0xffffffff,*(code **)(_DAT_82e009d0 + 8),unaff_r4);
    return (uVar7 & 7) >> 1;
  case 0xf8:
    return 0;
  case 0xf9:
    uVar7 = sys_get(&DAT_80591adc,0x13d,0);
    return uVar7;
  case 0xfa:
    return uRam82e01008;
  case 0xfb:
    return uRam82e00af4;
  case 0xfc:
    return uRam82e00af8;
  case 0xfd:
    return uRam82e0100c;
  case 0xfe:
    return uRam82e01010;
  case 0xff:
    return _DAT_82e01018;
  }
  return 0xffffffff;
}

