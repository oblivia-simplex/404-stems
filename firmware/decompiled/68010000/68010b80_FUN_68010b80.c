// FUN_68010b80 @ 0x68010b80 (422 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68010b80(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  
                    /* "%s/QSPI.txt" */
  thunk_EXT_FUN_0000e680(0x80cfc180,s__s_QSPI_txt_68010e00,param_1);
  iVar2 = FUN_680a4720(0x80cfc180,0);
  if (-1 < iVar2) {
    FUN_680a4698();
    FUN_680a4798(0x80cfc180);
  }
  uVar3 = FUN_6809f780(0x80cfc180,0);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
                    /* "0x%08x" */
  iVar2 = 0;
  do {
    if (iVar2 < 0xad) {
      if (iVar2 < 0x83) {
        if (iVar2 == 0x31) {
                    /* "/////BUS3_FRNT/////" */
          pcVar6 = s______BUS3_FRNT______802454b4;
          goto LAB_68010d9c;
        }
        if (iVar2 == 0x5a) {
          uRam80cfc1c0._0_1_ = (char)uRam8024546c;
          uRam80cfc1c0._1_1_ = uRam8024546c._1_1_;
          uRam80cfc1c0._2_1_ = cRam8024546e;
          uRam80cfc1c0._3_1_ = cRam8024546f;
          uRam80cfc1c4._0_1_ = (char)uRam80245470;
          uRam80cfc1c4._1_1_ = uRam80245470._1_1_;
          uRam80cfc1c4._2_1_ = cRam80245472;
          uRam80cfc1c4._3_1_ = cRam80245473;
          uRam80cfc1c8._0_1_ = (char)uRam80245474;
          uRam80cfc1c8._1_1_ = uRam80245474._1_1_;
          uRam80cfc1c8._2_1_ = cRam80245476;
          uRam80cfc1c8._3_1_ = cRam80245477;
          uRam80cfc1cc._0_1_ = (char)uRam80245478;
          uRam80cfc1cc._1_1_ = uRam80245478._1_1_;
          uRam80cfc1cc._2_1_ = cRam8024547a;
          uRam80cfc1cc._3_1_ = cRam8024547b;
          uRam80cfc1d0 = uRam8024547c;
          cVar1 = cRam80245480;
          goto LAB_68010db2;
        }
      }
      else {
        if (iVar2 == 0x83) {
          uRam80cfc1c0._0_1_ = (char)uRam80245484;
          uRam80cfc1c0._1_1_ = uRam80245484._1_1_;
          uRam80cfc1c0._2_1_ = cRam80245486;
          uRam80cfc1c0._3_1_ = cRam80245487;
          uRam80cfc1c4._0_1_ = (char)uRam80245488;
          uRam80cfc1c4._1_1_ = uRam80245488._1_1_;
          uRam80cfc1c4._2_1_ = cRam8024548a;
          uRam80cfc1c4._3_1_ = cRam8024548b;
          uRam80cfc1c8._0_1_ = (char)uRam8024548c;
          uRam80cfc1c8._1_1_ = uRam8024548c._1_1_;
          uRam80cfc1c8._2_1_ = cRam8024548e;
          uRam80cfc1c8._3_1_ = cRam8024548f;
          uRam80cfc1cc._0_1_ = (char)uRam80245490;
          uRam80cfc1cc._1_1_ = uRam80245490._1_1_;
          uRam80cfc1cc._2_1_ = cRam80245492;
          uRam80cfc1cc._3_1_ = cRam80245493;
          uRam80cfc1d0 = uRam80245494;
          cVar1 = cRam80245498;
LAB_68010db2:
          uRam80cfc1d4 = CONCAT31(uRam80cfc1d4._1_3_,cVar1);
          goto LAB_68010db4;
        }
        if (iVar2 == 0xac) {
          uRam80cfc1c0._0_1_ = (char)uRam802454cc;
          uRam80cfc1c0._1_1_ = uRam802454cc._1_1_;
          uRam80cfc1c0._2_1_ = cRam802454ce;
          uRam80cfc1c0._3_1_ = cRam802454cf;
          uRam80cfc1c4._0_1_ = (char)uRam802454d0;
          uRam80cfc1c4._1_1_ = uRam802454d0._1_1_;
          uRam80cfc1c4._2_1_ = cRam802454d2;
          uRam80cfc1c4._3_1_ = cRam802454d3;
          uRam80cfc1c8._0_1_ = (char)uRam802454d4;
          uRam80cfc1c8._1_1_ = uRam802454d4._1_1_;
          uRam80cfc1c8._2_1_ = cRam802454d6;
          uRam80cfc1c8._3_1_ = cRam802454d7;
          uRam80cfc1cc._0_1_ = (char)uRam802454d8;
          uRam80cfc1cc._1_1_ = uRam802454d8._1_1_;
          uRam80cfc1cc._2_1_ = cRam802454da;
          uRam80cfc1cc._3_1_ = cRam802454db;
          uRam80cfc1d0._0_3_ = CONCAT12(uRam802454de,uRam802454dc);
          goto LAB_68010db4;
        }
      }
      goto LAB_68010dc4;
    }
    switch(iVar2) {
    case 0xd6:
      uRam80cfc1c0._0_1_ = s______SUBPAD______80245458[0];
      uRam80cfc1c0._1_1_ = s______SUBPAD______80245458[1];
      uRam80cfc1c0._2_1_ = s______SUBPAD______80245458[2];
      uRam80cfc1c0._3_1_ = s______SUBPAD______80245458[3];
      uRam80cfc1c4._0_1_ = s______SUBPAD______80245458[4];
      uRam80cfc1c4._1_1_ = s______SUBPAD______80245458[5];
      uRam80cfc1c4._2_1_ = s______SUBPAD______80245458[6];
      uRam80cfc1c4._3_1_ = s______SUBPAD______80245458[7];
      uRam80cfc1c8._0_1_ = s______SUBPAD______80245458[8];
      uRam80cfc1c8._1_1_ = s______SUBPAD______80245458[9];
      uRam80cfc1c8._2_1_ = s______SUBPAD______80245458[10];
      uRam80cfc1c8._3_1_ = s______SUBPAD______80245458[0xb];
      uRam80cfc1cc._0_1_ = s______SUBPAD______80245458[0xc];
      uRam80cfc1cc._1_1_ = s______SUBPAD______80245458[0xd];
      uRam80cfc1cc._2_1_ = s______SUBPAD______80245458[0xe];
      uRam80cfc1cc._3_1_ = s______SUBPAD______80245458[0xf];
      uRam80cfc1d0 = CONCAT22(uRam80cfc1d0._2_2_,s______SUBPAD______80245458._16_2_);
      goto LAB_68010db4;
    case 0xd7:
      pcVar6 = s______FINALIZER_05______80245440;
      uRam80cfc1c0._0_1_ = s______FINALIZER_05______80245440[0];
      uRam80cfc1c0._1_1_ = s______FINALIZER_05______80245440[1];
      uRam80cfc1c0._2_1_ = s______FINALIZER_05______80245440[2];
      uRam80cfc1c0._3_1_ = s______FINALIZER_05______80245440[3];
      goto code_r0x68010d4e;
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
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
    case 0xf0:
    case 0xf1:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf9:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x109:
    case 0x10a:
    case 0x10b:
      goto LAB_68010dc4;
    case 0xe3:
      uRam80cfc1c0._0_1_ = s______LAST_PROJECT______68010e7c[0];
      uRam80cfc1c0._1_1_ = s______LAST_PROJECT______68010e7c[1];
      uRam80cfc1c0._2_1_ = s______LAST_PROJECT______68010e7c[2];
      uRam80cfc1c0._3_1_ = s______LAST_PROJECT______68010e7c[3];
      pcVar6 = s______LAST_PROJECT______68010e7c;
code_r0x68010d4e:
      uRam80cfc1c4 = *(undefined4 *)(pcVar6 + 4);
      uRam80cfc1c8 = *(undefined4 *)(pcVar6 + 8);
      uRam80cfc1cc = *(undefined4 *)(pcVar6 + 0xc);
      uRam80cfc1d0 = *(undefined4 *)(pcVar6 + 0x10);
      uRam80cfc1d4 = *(undefined4 *)(pcVar6 + 0x14);
      goto LAB_68010db4;
    case 0xe4:
      pcVar6 = s______BUS0_FRNT_ADD______68010e60;
      uRam80cfc1c0 = s______BUS0_FRNT_ADD______68010e60._0_4_;
      break;
    case 0xf8:
      pcVar6 = s______BUS0_BACK_ADD______68010e44;
      uRam80cfc1c0 = s______BUS0_BACK_ADD______68010e44._0_4_;
      break;
    case 0x10c:
      pcVar6 = s______BUS3_FRNT_ADD______68010e28;
      uRam80cfc1c0 = s______BUS3_FRNT_ADD______68010e28._0_4_;
      break;
    default:
      if (iVar2 == 0xad) {
                    /* "/////BUS0_FRNT/////" */
        pcVar6 = s______BUS0_FRNT______8024549c;
LAB_68010d9c:
        uRam80cfc1c0 = *(undefined4 *)pcVar6;
        uRam80cfc1c4 = *(undefined4 *)(pcVar6 + 4);
        uRam80cfc1c8 = *(undefined4 *)(pcVar6 + 8);
        uRam80cfc1cc = *(undefined4 *)(pcVar6 + 0xc);
        uRam80cfc1d0 = *(undefined4 *)(pcVar6 + 0x10);
        cVar1 = pcVar6[0x14];
        goto LAB_68010db2;
      }
      if (iVar2 == 0x120) {
                    /* "/////BUS3_BACK_ADD/////" */
                    /* "/////BUS3_BACK_ADD/////" */
        pcVar6 = s______BUS3_BACK_ADD______68010e0c;
        uRam80cfc1c0 = s______BUS3_BACK_ADD______68010e0c._0_4_;
        break;
      }
      goto LAB_68010dc4;
    }
    uRam80cfc1c4 = *(undefined4 *)(pcVar6 + 4);
    uRam80cfc1c8 = *(undefined4 *)(pcVar6 + 8);
    uRam80cfc1cc = *(undefined4 *)(pcVar6 + 0xc);
    uRam80cfc1d0 = *(undefined4 *)(pcVar6 + 0x10);
    uRam80cfc1d4 = *(undefined4 *)(pcVar6 + 0x14);
    cRam80cfc1d8 = pcVar6[0x18];
LAB_68010db4:
    uVar4 = thunk_EXT_FUN_0000f562(0x80cfc1c0);
    FUN_680a3478(uVar3,0x80cfc1c0,uVar4);
LAB_68010dc4:
    thunk_EXT_FUN_0000e680(0x80cfc1c0,s_0x_08x_8023d0f2,*(undefined4 *)(iVar2 * 4 + -0x7c004c00));
    uVar4 = thunk_EXT_FUN_0000f562(0x80cfc1c0);
    FUN_680a3478(uVar3,0x80cfc1c0,uVar4);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x1d6);
  if ((0x400 < uVar3) || (*(int *)(uVar3 * 4 + -0x7f4a0c4c) == 0)) {
    return 0xffffffff;
  }
  uVar5 = FUN_6809adb6();
  if (0x7fffffff < uVar5) {
    uVar7 = 0;
    do {
      uVar5 = FUN_6809adb6(*(undefined4 *)(uVar3 * 4 + -0x7f4a0c4c));
      thunk_EXT_FUN_0000408c(1);
      if (3 < uVar7) break;
      uVar7 = uVar7 + 1;
    } while ((int)uVar5 < 0);
  }
  *(undefined1 *)(uVar3 + 0x80b603b4) = 0;
  *(undefined4 *)(uVar3 * 4 + -0x7f4a0c4c) = 0;
  _DAT_80b607b4 = _DAT_80b607b4 + -1;
  return uVar5;
}

