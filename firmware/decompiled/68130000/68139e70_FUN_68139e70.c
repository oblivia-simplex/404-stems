// FUN_68139e70 @ 0x68139e70 (1160 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68139e70(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  bool bVar8;
  
  if (0x20 < param_2 - 0x11U) {
    return 1;
  }
  switch(param_2) {
  case 0x11:
    bVar8 = *(char *)((int)param_1 + 0x1a63) == '\0';
    if (!bVar8) {
      FUN_68087220();
      FUN_68093690(param_1[0x6a3],0,1);
    }
    *(char *)((int)param_1 + 0x1a63) = bVar8;
    FUN_680a2b80(0x82e01144,0x18,bVar8,0);
    _DAT_802496f0 = 0xffff;
    return 1;
  default:
    return 1;
  case 0x19:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_6809a330(param_1[0x6a3],0xffffffff,0xffffffff);
    iVar3 = param_1[0x69e];
    if (iVar2 == 0) {
      iVar2 = 0;
      if (iVar3 != 1) {
        iVar2 = iVar3 + 1;
      }
      param_1[0x69e] = iVar2;
      (**(code **)(*param_1 + 0xcc))(param_1);
      iVar2 = param_1[0x69b];
      if (iVar2 == 0) {
        return 1;
      }
    }
    else {
      if (1 < iVar3) {
        return 1;
      }
      if (param_1[0x69b] == 0) {
        return 1;
      }
      iVar2 = FUN_68112d70();
      if (iVar2 == 0) {
        return 1;
      }
      uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar2 = FUN_6809a330(uVar6,0xffffffff,0xffffffff);
      if ((iVar2 != 0) && (iVar2 = param_1[0x69b], iVar2 != 0)) {
        FUN_680875a0(0x82e024d8);
        FUN_68085318(&DAT_82e0d748);
        FUN_68085318(&DAT_82e0dea0);
        *(undefined1 *)(iVar2 + 0x554) = 1;
        FUN_68095ad8(param_1[0x69b]);
      }
      iVar2 = 0;
      if (param_1[0x69e] != 1) {
        iVar2 = param_1[0x69e] + 1;
      }
      param_1[0x69e] = iVar2;
      (**(code **)(*param_1 + 0xcc))(param_1);
      iVar2 = param_1[0x69b];
    }
    FUN_68112f68(iVar2,param_1[0x69e]);
    return 1;
  case 0x1a:
    if (param_1[0x69d] != 0) {
      FUN_6813d258();
      return 1;
    }
    uVar6 = 0x22;
    goto LAB_6813a322;
  case 0x1b:
    if ((DAT_805924d5 == '\0' && DAT_82e1082a == '\0') && param_1[0x6a5] == 0) {
      FUN_680a2af0();
    }
    iVar2 = FUN_68087cd0(param_1);
    if (iVar2 != 0) {
      return 1;
    }
    FUN_680a0058(0x32);
    if ((param_1[0x6a5] == 1) || (DAT_82e1082a != '\0' || DAT_805924d5 != '\0')) {
      if (DAT_82e1082a == '\0') {
        if (DAT_805924d5 == '\0') {
          uVar6 = 6;
        }
        else {
          uVar6 = 100;
        }
      }
      else {
        uVar6 = 0x65;
      }
    }
    else {
      uVar6 = 5;
    }
    FUN_680a2b80(0x82e01144,0x11,uVar6,0);
    return 1;
  case 0x1c:
    iVar2 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
    if (iVar2 == 0) {
      prm_set(&DAT_82e009d0,0xfb,1,(int)(short)(*(short *)(param_1[0x69b] + 0x550) * 0x100 + 0xa0));
                    /* "Zero-Cross SNAP" */
      pcVar7 = s_Zero_Cross_SNAP_ON_6813a370;
    }
    else {
      prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
                    /* "Zero-Cross SNAP" */
      pcVar7 = s_Zero_Cross_SNAP_OFF_6813a350;
    }
    uVar6 = FUN_68087d80(param_1,0);
    FUN_68099ab0(pcVar7,uVar6);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x1e:
    iVar2 = FUN_6809f9e0(0x31);
    if (iVar2 != 0) {
      if (param_1[0x69c] != 0) goto LAB_6813a0aa;
      if (param_1[0x69d] != 0) {
        FUN_6808a910(param_1 + 0xe,2,1);
        param_1[0x69d] = 0;
        FUN_68094880(param_1,0x2a);
        _DAT_802496f0 = 0xffff;
        FUN_680a34b8();
      }
    }
    iVar2 = FUN_6809f9e0(0x31);
    if (iVar2 != 0) {
      iVar2 = prm_get(&DAT_82e009d0,0x100,(int)(short)param_1[0x6a3]);
      prm_set(&DAT_82e009d0,0x100,iVar2 == 0,(int)(short)param_1[0x6a3]);
      goto LAB_6813a292;
    }
    iVar3 = prj_get_param(0x82e2cd08,0x6a);
    iVar2 = param_1[0x6a3];
    uVar5 = (uint)(iVar3 == 0);
    uVar6 = 0x6a;
    break;
  case 0x1f:
    if (param_1[0x69b] != 0) {
      *(undefined1 *)(param_1[0x69b] + 0x56a) = 1;
    }
    uVar6 = FUN_6809f9e0(0x2a);
    uVar5 = FUN_68139778(param_1,0x1f,uVar6);
    FUN_6809b3e0(0x6b,uVar5 >> 2,param_1[0x6a3]);
    uVar5 = uVar5 & 3;
    iVar2 = param_1[0x6a3];
    uVar6 = 0x75;
    break;
  case 0x20:
    bVar1 = prj_get_param(0x82e2cd08,0x75,param_1[0x6a3]);
    bVar4 = bVar1 & 0xfe;
    if ((bVar1 & 1) == 0) {
      bVar4 = bVar1 | 1;
    }
    iVar2 = param_1[0x6a3];
    uVar6 = 0x75;
    uVar5 = (uint)bVar4;
    break;
  case 0x21:
    FUN_680a6c40(0xffffffff,param_1[0x6a3]);
    FUN_68083d30(param_1[0x6a3],100);
    return 1;
  case 0x22:
    if (param_1[0x69c] != 0) {
LAB_6813a0aa:
      FUN_6808a910(param_1 + 0xe,1,1);
      param_1[0x69c] = 0;
      FUN_680a34b8();
      return 1;
    }
    if (param_1[0x69d] != 0) {
      FUN_6808a910(param_1 + 0xe,2,1);
      param_1[0x69d] = 0;
      FUN_68094880(param_1,0x2a);
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      return 1;
    }
    uVar6 = 0x23;
LAB_6813a322:
    FUN_6809e748(0x82dfd314,uVar6,0);
    return 1;
  case 0x24:
    iVar2 = prm_get(&DAT_82e009d0,0xf4,0xffffffff);
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    else {
      if (iVar2 != 1) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      uVar6 = 0;
    }
    prm_set(&DAT_82e009d0,0xf4,uVar6,0xffffffff);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x2a:
    if (param_1[0x69d] != 0) {
      return 1;
    }
    FUN_680a34b8();
    return 1;
  case 0x31:
    FUN_6813a788(param_1);
    return 0;
  }
  FUN_6809b3e0(uVar6,uVar5,iVar2);
LAB_6813a292:
  _DAT_802496f0 = _DAT_802496f0 | 0x10;
  return 1;
}

