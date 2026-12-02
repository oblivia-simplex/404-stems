// FUN_68046c98 @ 0x68046c98 (214 bytes)

/* WARNING: Removing unreachable block (ram,0x680a31da) */
/* WARNING: Removing unreachable block (ram,0x680a31e4) */
/* WARNING: Removing unreachable block (ram,0x680a322a) */
/* WARNING: Removing unreachable block (ram,0x680a3234) */
/* WARNING: Removing unreachable block (ram,0x680a327a) */
/* WARNING: Removing unreachable block (ram,0x680a3284) */
/* WARNING: Removing unreachable block (ram,0x680a32ca) */
/* WARNING: Removing unreachable block (ram,0x680a32d4) */
/* WARNING: Removing unreachable block (ram,0x680a3316) */
/* WARNING: Removing unreachable block (ram,0x680a331e) */
/* WARNING: Removing unreachable block (ram,0x680a335e) */
/* WARNING: Removing unreachable block (ram,0x680a3366) */
/* WARNING: Removing unreachable block (ram,0x680a33a6) */
/* WARNING: Removing unreachable block (ram,0x680a33ae) */
/* WARNING: Removing unreachable block (ram,0x680a33ca) */
/* WARNING: Removing unreachable block (ram,0x680a33d2) */
/* WARNING: Removing unreachable block (ram,0x680a3382) */
/* WARNING: Removing unreachable block (ram,0x680a338a) */
/* WARNING: Removing unreachable block (ram,0x680a333a) */
/* WARNING: Removing unreachable block (ram,0x680a3342) */
/* WARNING: Removing unreachable block (ram,0x680a32f2) */
/* WARNING: Removing unreachable block (ram,0x680a32fa) */
/* WARNING: Removing unreachable block (ram,0x680a32a2) */
/* WARNING: Removing unreachable block (ram,0x680a32ac) */
/* WARNING: Removing unreachable block (ram,0x680a3252) */
/* WARNING: Removing unreachable block (ram,0x680a325c) */
/* WARNING: Removing unreachable block (ram,0x680a3202) */
/* WARNING: Removing unreachable block (ram,0x680a320c) */
/* WARNING: Removing unreachable block (ram,0x680a3d42) */
/* WARNING: Removing unreachable block (ram,0x680a434c) */
/* WARNING: Removing unreachable block (ram,0x680a4348) */
/* WARNING: Removing unreachable block (ram,0x680a4326) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68046c98(undefined4 param_1,uint param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  int iStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint uStack_28;
  uint uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  iVar6 = FUN_6809f928();
  if (param_3 == 3) {
    if (4 < DAT_82e0b81d) {
      FUN_680a2b80(0x82e01144,0x8e,param_2,0);
      uRam82e0b938 = 0xffffffff;
      uRam82e0b934 = 0;
      _DAT_802496f0 = 0xffff;
      return;
    }
    if (iVar6 == 0) {
      FUN_680a2b80(0x82e01144,0x8a,param_2,0);
    }
    uRam82e0b934 = 0;
    uRam82e0b938 = 0xffffffff;
    return;
  }
  if (param_3 == 2) {
    iVar6 = FUN_6809f9e0(0x2a);
    if (iVar6 == 0) {
      uVar11 = 0x87;
      goto LAB_68046d5e;
    }
    sVar4 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar5 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar7 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar5 + sVar4 * 0x10));
    if (4 < uVar7) {
      uVar7 = 0;
    }
    iVar6 = uVar7 * 2;
    psVar1 = (short *)(iVar6 + -0x7d20106c);
    sVar4 = *psVar1;
    iVar8 = FUN_68096c48(0x82dfeed0,0x5c,param_2,uVar7);
    (**(code **)(iRam82dfeed0 + 0x1c))(0x82dfeed0,0x5c,&iStack_30,&iStack_34,0xffffffff);
    if (iVar8 < iStack_30) {
      iVar8 = iStack_30;
    }
    if (iStack_34 < iVar8) {
      iVar8 = iStack_34;
    }
    iVar9 = (**(code **)(iRam82dfeed0 + 8))(0x82dfeed0,0x5c,(int)(short)uVar7);
    if (iVar9 == iVar8) {
      return;
    }
    sVar5 = (short)iVar8;
    sVar2 = sRam82dfeee8;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(0x680a4468) {
    case 0:
      sRam82dfeee6 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 1:
                    /* WARNING: This code block may not be properly labeled as switch case */
      sVar2 = sVar5;
      if (iVar8 != 0) {
        prm_set(&DAT_82e009d0,0xf8,0,0xa0);
      }
      break;
    case 2:
      sRam82dfeeea = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 3:
      sRam82dfeeec = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 4:
      sRam82dfeeee = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 5:
      sRam82dfeef0 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 6:
      sRam82dfeef2 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 7:
      sRam82dfeef4 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 8:
      sRam82dfeef6 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 9:
      sRam82dfeef8 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    default:
      goto switchD_680a3de0_caseD_2b;
    case 0xb:
      sRam82dfeefa = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x10:
      sRam82dfef02 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x15:
      sRam82dfef0a = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x1a:
      sRam82dfef12 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x2c:
      sRam82dfef1a = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x2d:
      sRam82dfef1c = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x2e:
      sRam82dfef1e = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x2f:
      sRam82dfef20 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x30:
      sRam82dfef22 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x31:
      sRam82dfef24 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x32:
      sRam82dfef26 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x34:
      sRam82dfef2a = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x35:
      sRam82dfef28 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x36:
      sRam82dfef2c = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x37:
      sRam82dfef2e = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x38:
      sRam82dfef30 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x39:
      sRam82dfef32 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x3a:
      sRam82dfef34 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x3b:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if ((_DAT_82e0b824 != 3) && (DAT_82e0b81d - 7 < 3)) {
        return;
      }
      sRam82dfef36 = sVar5;
      FUN_67fdf328(0x82e0b71c);
      sVar2 = sRam82dfeee8;
      break;
    case 0x3c:
      sRam82dfef38 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x3d:
      sRam82dfef3a = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x3e:
      sRam82dfef3c = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x5a:
      sRam82dfef3e = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x5b:
      sRam82dfef40 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x5c:
      sRam82dfef42 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x5d:
      sRam82dfef44 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x5e:
      sRam82dfef46 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x5f:
      sRam82dfef48 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x60:
      sRam82dfef4a = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x61:
      sRam82dfef4c = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x62:
      sRam82dfef4e = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 99:
      sRam82dfef50 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 100:
      sRam82dfef52 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x65:
      sRam82dfef54 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x66:
      sRam82dfef56 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x67:
      sRam82dfef58 = sVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
      break;
    case 0x252:
                    /* WARNING: This code block may not be properly labeled as switch case */
      DAT_80592502 = iVar8 != 0;
      FUN_680a34b8();
      sVar2 = sRam82dfeee8;
      break;
    case 0x253:
                    /* WARNING: This code block may not be properly labeled as switch case */
      DAT_80592501 = (undefined1)iVar8;
      if (iVar8 != 0) {
        DAT_80592501 = 1;
      }
      break;
    case 0x254:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if (iVar8 != iRam82dfef5c) {
        FUN_67fdfc68(0x80592500,iVar8);
        sVar2 = sRam82dfeee8;
        iRam82dfef5c = iVar8;
      }
      break;
    case 0x255:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(short *)(iVar6 + -0x7d2010a0) = sVar5;
      FUN_67fde6b0(0x82dfeed0,uVar7);
      sVar2 = sRam82dfeee8;
      break;
    case 0x256:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(short *)(iVar6 + -0x7d2010a0) = sVar5;
      sVar2 = sRam82dfeee8;
      break;
    case 599:
                    /* WARNING: This code block may not be properly labeled as switch case */
      iVar8 = FUN_67fdfc18(0x80592500,0x7d,iVar8);
      uRam82dfef74 = (undefined2)iVar8;
      FUN_67fdfc78(0x80592500,iVar8);
      sVar2 = sRam82dfeee8;
      break;
    case 600:
                    /* WARNING: This code block may not be properly labeled as switch case */
      iVar8 = FUN_67fdfc18(0x80592500,0x22,iVar8);
      uRam82dfef76 = (undefined2)iVar8;
      FUN_67fdfc88(0x80592500,iVar8);
      sVar2 = sRam82dfeee8;
      break;
    case 0x259:
                    /* WARNING: This code block may not be properly labeled as switch case */
      iVar8 = FUN_67fdfc18(0x80592500,0x29,iVar8);
      uRam82dfef78 = (undefined2)iVar8;
      FUN_67fdfcb8(0x80592500,iVar8);
      sVar2 = sRam82dfeee8;
      break;
    case 0x25a:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(short *)(iVar6 + -0x7d201096) = sVar5;
      sVar2 = sRam82dfeee8;
      break;
    case 0x25b:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if ((iVar8 != *psVar1) && (*psVar1 = sVar5, sVar2 = sRam82dfeee8, 1 < uVar7 - 1)) {
        FUN_680967b0(0x82dfeed0,uVar7);
        sVar2 = sRam82dfeee8;
      }
      break;
    case 0x25e:
    case 0x25f:
    case 0x260:
    case 0x261:
    case 0x262:
    case 0x263:
                    /* WARNING: This code block may not be properly labeled as switch case */
      FUN_67fde558(0x82dfeed0,0x5c,iVar8,uVar7,(int)sVar4);
      bVar13 = true;
      goto LAB_680a42ca;
    case 0x264:
      bVar13 = iVar8 != 0;
LAB_680a42ca:
      *(bool *)(uVar7 * 0x31 + (int)sVar4 + -0x7d2004e6) = bVar13;
      sVar2 = sRam82dfeee8;
    }
    sRam82dfeee8 = sVar2;
    uStack_2c = 2;
    uStack_2a = (**(code **)(iRam82dfeed0 + 100))(0x82dfeed0);
    uStack_28 = 0x5c;
    iVar6 = FUN_680a6c30(0x82dfeed4);
    if (0 < iVar6) {
      iVar9 = 0;
      do {
        puVar10 = (undefined4 *)FUN_680a6bf8(0x82dfeed4,(int)(short)iVar9);
        if (puVar10 != (undefined4 *)0x0) {
          (**(code **)*puVar10)(puVar10,&uStack_2c);
        }
        iVar9 = iVar9 + 1;
      } while (iVar6 != iVar9);
    }
    FUN_6809dbd8(0x80592500,0x5c,0,iVar8);
switchD_680a3de0_caseD_2b:
                    /* WARNING: This code block may not be properly labeled as switch case */
    return;
  }
  if (param_3 != 1) {
    return;
  }
  iVar6 = FUN_6809f9e0(0x2a);
  if (iVar6 == 0) {
    uVar11 = 0x86;
  }
  else {
    if (6 < DAT_82e0b81d) {
      return;
    }
    uVar11 = 0x89;
  }
LAB_68046d5e:
  iStack_30 = 0;
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,uVar11,&uStack_24,&uStack_28);
  if ((int)uStack_28 < (int)param_2) {
    param_2 = uStack_28;
  }
  if ((int)param_2 < (int)uStack_24) {
    param_2 = uStack_24;
  }
  uVar3 = (undefined2)param_2;
  uVar7 = uRam82e01338;
  switch(uVar11) {
  case 0:
    DAT_80591aae = param_2 != 0;
    FUN_680a34b8();
    uVar7 = uRam82e01338;
    break;
  case 1:
    DAT_80591aad = param_2 != 0;
    break;
  default:
    goto switchD_680a2bba_caseD_2;
  case 6:
    uRam82e01158 = uVar3;
    break;
  case 7:
    uRam82e0115a = uVar3;
    break;
  case 8:
    uRam82e0115c = uVar3;
    break;
  case 9:
    uRam82e0115e = uVar3;
    break;
  case 10:
    uRam82e011d8 = (undefined1)param_2;
    break;
  case 0xb:
    uRam82e01278 = param_2 != 0;
    break;
  case 0xc:
    uRam82e01318 = param_2 != 0;
    break;
  case 0xd:
    uRam82e01328 = param_2;
    break;
  case 0xe:
    uRam82e0132c = param_2;
    break;
  case 0xf:
    uRam82e01330 = param_2;
    break;
  case 0x10:
    uRam82e01334 = param_2;
    break;
  case 0x11:
    uVar7 = param_2;
    if (param_2 != uRam82e01338) {
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x12,0xffffffff,0);
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x13,0xffffffff,0);
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x15,0xffffffff,0);
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x16,0xffffffff,0);
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x17,0,0);
    }
    break;
  case 0x12:
    uRam82e0133c = param_2;
    break;
  case 0x13:
    uRam82e01340 = param_2;
    break;
  case 0x14:
    uRam82e01344 = param_2;
    break;
  case 0x15:
    uRam82e015c4 = param_2;
    break;
  case 0x16:
    uRam82e015c8 = param_2;
    break;
  case 0x17:
    uRam82e015cc = param_2;
    break;
  case 0x18:
    uRam82e015e4 = param_2;
    break;
  case 0x19:
    uRam82e0116c = param_2;
    break;
  case 0x1a:
    uRam82e01174 = param_2;
    break;
  case 0x1b:
    iVar6 = FUN_6809b930(0x82e0b71c);
    if ((iVar6 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
      return;
    }
    uRam82e01178 = param_2;
    FUN_680a6c90(&DAT_82dffc88,0x7b,1,0);
    DAT_80592360 = 1;
    DAT_833b80f8 = 1;
    uVar7 = uRam82e01338;
    break;
  case 0x1c:
    uRam82e0117c = param_2;
    break;
  case 0x1d:
    uRam82e01180 = param_2;
    break;
  case 0x1e:
    uRam82e01184 = param_2;
    break;
  case 0x1f:
    uRam82e01188 = param_2;
    break;
  case 0x20:
    uRam82e0118c = param_2;
    break;
  case 0x21:
    uRam82e01190 = param_2;
    break;
  case 0x22:
    uRam82e01194 = param_2;
    break;
  case 0x23:
    uRam82e01198 = param_2;
    break;
  case 0x24:
    uRam82e0119c = param_2;
    break;
  case 0x25:
    iVar6 = prm_get(&DAT_82e009d0,0xf8,0xa0);
    if (iVar6 == 0) {
      uVar7 = uRam82e01338;
      if (uRam82e011a0 != param_2) {
        if (param_2 == 0) goto LAB_680a2f44;
        uRam82e011a0 = param_2;
        uVar12 = FUN_6809fad0(0x82dfeed0,0x22,0xffffffff);
        FUN_67fdfc88(0x80591aac,uVar12);
        uVar7 = uRam82e01338;
      }
    }
    else {
LAB_680a2f44:
      uRam82e011a0 = param_2;
      FUN_67fdfc88(0x80591aac,0);
      uVar7 = uRam82e01338;
    }
    break;
  case 0x26:
    uRam82e011a4 = param_2;
    break;
  case 0x27:
    _DAT_82e011a8 = param_2;
    break;
  case 0x28:
    uRam82e011ac = param_2;
    if (param_2 != 2) {
      uRam82e011b0 = 0xffffffff;
    }
    break;
  case 0x29:
    uRam82e011b0 = param_2;
    break;
  case 0x2a:
    uRam82e011b4 = param_2;
    break;
  case 0x2b:
    uVar12 = 0x2b;
    uRam82e011b8 = param_2;
    goto LAB_680a2f80;
  case 0x2c:
    uVar12 = 0x2c;
    uRam82e011bc = param_2;
LAB_680a2f80:
    FUN_67fdf158(0x82e024b8,uVar12,param_2);
    uVar7 = uRam82e01338;
    break;
  case 0x2d:
    uRam82e011c0 = param_2;
    break;
  case 0x30:
    uRam82e01164 = param_2;
    break;
  case 0x31:
    uRam82e01168 = param_2;
    break;
  case 0x32:
    uRam82e015dc = param_2;
    break;
  case 0x33:
    uRam82e015e0 = param_2;
    break;
  case 0x34:
    bVar13 = uRam82e011c4 != param_2;
    uRam82e011c4 = param_2;
    if (bVar13) {
      _DAT_802496f0 = _DAT_802496f0 | 0x10;
    }
    break;
  case 0x35:
    uRam82e011c8 = param_2;
    break;
  case 0x36:
    uRam82e011cc = param_2;
    break;
  case 0x37:
    uRam82e011d0 = param_2;
    break;
  case 0x38:
    uRam82e015e8 = param_2;
    break;
  case 0x39:
    uRam82e015fc = uVar3;
    break;
  case 0x3a:
    uRam82e015ec = param_2;
    break;
  case 0x3b:
    uRam82e015f0 = param_2 != 0;
    break;
  case 0x3c:
    uRam82e015f1 = param_2 != 0;
    break;
  case 0x3d:
    uRam82e015f2 = param_2 != 0;
    break;
  case 0x3e:
    uRam82e015f8 = param_2;
    break;
  case 0x3f:
    uRam82e01170 = param_2;
    break;
  case 0x40:
    uRam82e015fe = uVar3;
    break;
  case 0x41:
    uRam82e01604 = param_2;
    break;
  case 0x42:
    uRam82e01608 = param_2;
    break;
  case 0x43:
    uRam82e0160c = param_2;
    break;
  case 0x44:
    uRam82e01610 = param_2;
    break;
  case 0x45:
    uRam82e01614 = param_2;
    break;
  case 0x46:
    uRam82e01618 = param_2;
    break;
  case 0x47:
    uRam82e0161c = param_2;
    break;
  case 0x48:
    uRam82e01620 = param_2;
    break;
  case 0x49:
    uRam82e01624 = param_2;
    break;
  case 0x4a:
    uRam82e01664 = param_2;
    break;
  case 0x58:
    uRam82e01600 = uVar3;
    break;
  case 0x59:
    uRam82e01668 = param_2;
    break;
  case 0x5a:
    uRam82e0166c = param_2 != 0;
    break;
  case 0x5b:
    uRam82e015f7 = param_2 != 0;
    break;
  case 0x5c:
    uRam82e015d0 = param_2;
    break;
  case 0x5d:
    uRam82e01670 = param_2;
    break;
  case 0x5e:
    uRam82e01674 = param_2;
    break;
  case 0x5f:
    uRam82e01678 = param_2;
    break;
  case 0x60:
    uRam82e0167c = param_2;
    break;
  case 0x61:
    uRam82e01680 = param_2;
    break;
  case 0x62:
    uRam82e01684 = param_2;
    break;
  case 99:
    uRam82e01688 = param_2;
    break;
  case 100:
    uRam82e0168c = param_2;
    break;
  case 0x65:
    uRam82e01690 = param_2;
    break;
  case 0x66:
    uRam82e016a4 = param_2;
    break;
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
    FUN_67fdf5a0(0x82e10370,uVar11,param_2,0);
    uVar7 = uRam82e01338;
    break;
  case 0x79:
    uRam82e016a8 = param_2;
    break;
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    FUN_67fdf8f0(&DAT_80249800,uVar11,param_2,0);
    uVar7 = uRam82e01338;
    break;
  case 0x83:
    uRam82e016b4 = param_2;
    break;
  case 0x84:
    uRam82e016ac = param_2;
    break;
  case 0x85:
    uRam82e016b0 = param_2;
    break;
  case 0x86:
    FUN_67fdf3a0(0x82e0b71c,param_2);
    uVar7 = uRam82e01338;
    break;
  case 0x87:
    FUN_67fdf240(0x82e0b71c,param_2 != 0);
    uVar7 = uRam82e01338;
    break;
  case 0x88:
    if (param_2 < 0x80) {
      _DAT_82e0b820 = param_2;
    }
    break;
  case 0x89:
    if (param_2 < 4) {
      _DAT_82e0b824 = param_2;
    }
    break;
  case 0x8a:
    FUN_67fdf2e0(0x82e0b71c,param_2);
    uVar7 = uRam82e01338;
    break;
  case 0x8b:
    uRam82e015d4 = param_2;
    break;
  case 0x8c:
    uRam82e015d8 = param_2;
    break;
  case 0x8d:
    if (param_2 < 0x65) {
      _DAT_82e0b7a8 = param_2;
    }
    break;
  case 0x8e:
    FUN_67fdf530(0x82e0b71c,param_2);
    uVar7 = uRam82e01338;
    break;
  case 0x8f:
    _DAT_82e0b7ac = param_2;
    break;
  case 0x91:
    uRam82e016b8 = param_2;
    break;
  case 0x92:
    uRam82e016bc = param_2;
    break;
  case 0x93:
    uRam82e016c0 = param_2;
    break;
  case 0x94:
    uRam82e016c4 = param_2;
    break;
  case 0x95:
    uRam82e016c8 = param_2;
    break;
  case 0x96:
    uRam82e016cc = param_2;
    break;
  case 0x97:
    uRam82e016d0 = param_2;
    break;
  case 0x98:
    uRam82e016d4 = param_2;
    break;
  case 0x99:
    uRam82e016d8 = param_2;
    break;
  case 0x9a:
    uRam82e016dc = param_2;
    break;
  case 0x9b:
    uRam82e016e0 = param_2;
    break;
  case 0x9c:
    uRam82e016e4 = param_2;
    break;
  case 0x9d:
    uRam82e016e8 = param_2;
    break;
  case 0x9e:
    uRam82e016ec = param_2;
    break;
  case 0xa3:
    uRam82e024b8 = param_2;
    break;
  case 0xa4:
    uRam82e024bc = param_2;
    break;
  case 0xa5:
    uRam82e024c0 = param_2;
    break;
  case 0xa6:
    uRam82e024c4 = param_2;
    break;
  case 0xa8:
    uRam82e024c8 = param_2;
    break;
  case 0xa9:
    uRam82e024cc = param_2;
    break;
  case 0xaa:
    uRam82e024d0 = param_2;
    break;
  case 0xab:
    uRam82e024d4 = param_2;
    break;
  case 0xac:
    uRam82e011d4 = param_2;
  }
  uRam82e01338 = uVar7;
  _uStack_20 = CONCAT22(uStack_1e,2);
  uVar3 = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  _uStack_20 = CONCAT22(uVar3,uStack_20);
  uStack_1c = uVar11;
  iVar6 = FUN_680a6c30(0x82e01148);
  if (0 < iVar6) {
    iVar8 = 0;
    do {
      puVar10 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar8);
      if (puVar10 != (undefined4 *)0x0) {
        (**(code **)*puVar10)(puVar10,&uStack_20);
      }
      iVar8 = iVar8 + 1;
    } while (iVar6 != iVar8);
  }
switchD_680a2bba_caseD_2:
  return;
}

