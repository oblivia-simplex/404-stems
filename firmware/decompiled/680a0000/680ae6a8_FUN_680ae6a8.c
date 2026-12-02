// FUN_680ae6a8 @ 0x680ae6a8 (1136 bytes)

int FUN_680ae6a8(char *param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_722 [255];
  undefined1 auStack_623 [255];
  undefined1 auStack_524 [256];
  undefined1 auStack_424 [256];
  undefined1 auStack_324 [256];
  undefined1 auStack_224 [256];
  undefined1 auStack_124 [256];
  
  *param_1 = '\0';
  if (0xf < param_2) {
    param_2 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
  }
  iVar5 = -0x76;
  if ((param_3 < 0x10) && (param_2 != param_3)) {
    FUN_6809a348(auStack_424,param_2);
    iVar5 = FUN_680a4720(auStack_424,0);
    if (iVar5 < 0) {
      iVar5 = -0x76;
    }
    else {
      FUN_680a4698();
      FUN_6809a348(auStack_324,param_3);
      iVar5 = FUN_680a4720(auStack_324,0);
      if (-1 < iVar5) {
        FUN_680a4698();
        if (param_4 == 0) {
          return -0x70;
        }
        FUN_680a4798(auStack_324);
      }
      FUN_6801d630(auStack_224,param_3);
      FUN_6801c690(auStack_124,param_3);
      FUN_68096520(auStack_224);
      FUN_6808a6c0(auStack_124);
      FUN_6809a348(auStack_424,param_2);
      iVar5 = FUN_68092e48(auStack_424,auStack_324);
      if (iVar5 < 0) {
        return -0x7e;
      }
      FUN_6801d630(auStack_524,param_2);
      FUN_680c0f10(0x80bcc208,auStack_524);
      iVar2 = iRam80bcc208;
      *param_1 = '\0';
      if (iVar2 < 1) {
        iVar5 = 0;
      }
      else {
        iVar7 = 0;
        iVar3 = 0;
        uVar8 = 0;
        iVar4 = 1;
        do {
          uVar6 = (undefined4)uVar8;
          FUN_680a4618(&DAT_82e46610,(int)((ulonglong)uVar8 >> 0x20),iVar3 / iVar2,
                       iVar3 / iVar2 >> 0x1f);
          iVar5 = extraout_r1;
          if (iRam80bcc208 < 1) {
LAB_680ae810:
            uVar8 = CONCAT44(iVar5,uVar6);
            if (*param_1 != '\0') goto LAB_680aeae8;
          }
          else {
            iVar5 = iVar4 + -1;
            uVar8 = CONCAT44(iVar5,uVar6);
            if (iRam80bcc208 <= iVar5) goto LAB_680ae810;
            if (*param_1 != '\0') goto LAB_680aeae8;
            if (iRam80bcc210 != 0) {
              iVar5 = iRam80bcc210 + iVar7;
              thunk_EXT_FUN_0000e680(auStack_623,s__s_P_d__s__s_8023c4c9 + 7,auStack_524,iVar5);
              thunk_EXT_FUN_0000e680(auStack_722,s__s_P_d__s__s_8023c4c9 + 7,auStack_224,iVar5);
              uVar8 = FUN_68092e48(auStack_623,auStack_722);
            }
          }
          iVar5 = (int)uVar8;
          if (iVar5 < 0) break;
          iVar3 = iVar3 + 0x4b;
          iVar7 = iVar7 + 0xff;
          bVar1 = iVar4 < iVar2;
          iVar4 = iVar4 + 1;
        } while (bVar1);
      }
      iRam80bcc208 = 0;
      uRam80bcc20c = 0;
      if (iRam80bcc210 != 0) {
        FUN_680a8768();
        iRam80bcc210 = 0;
      }
      if (-1 < iVar5) {
        FUN_6809bb28(auStack_224,param_3);
        multipad_export_paths(auStack_124,param_3);
        FUN_68096520(auStack_224);
        FUN_6808a6c0(auStack_124);
        FUN_6809bb28(auStack_524,param_2);
        FUN_680c0c98(0x80bcc208,auStack_524);
        iVar2 = iRam80bcc208;
        uVar8 = CONCAT44(extraout_r1_00,iVar5);
        if (0 < iRam80bcc208) {
          iVar7 = 0;
          iVar3 = 0;
          iVar4 = 1;
          do {
            uVar6 = (undefined4)uVar8;
            iVar5 = iVar3 / iVar2 + 0x4b;
            FUN_680a4618(&DAT_82e46610,(int)((ulonglong)uVar8 >> 0x20),iVar5,iVar5 >> 0x1f);
            iVar5 = extraout_r1_01;
            if (iRam80bcc208 < 1) {
LAB_680ae948:
              uVar8 = CONCAT44(iVar5,uVar6);
              if (*param_1 != '\0') goto LAB_680aeae8;
            }
            else {
              iVar5 = iVar4 + -1;
              uVar8 = CONCAT44(iVar5,uVar6);
              if (iRam80bcc208 <= iVar5) goto LAB_680ae948;
              if (*param_1 != '\0') goto LAB_680aeae8;
              if (iRam80bcc210 != 0) {
                iVar5 = iRam80bcc210 + iVar7;
                thunk_EXT_FUN_0000e680(auStack_623,s__s_P_d__s__s_8023c4c9 + 7,auStack_524,iVar5);
                thunk_EXT_FUN_0000e680(auStack_722,s__s_P_d__s__s_8023c4c9 + 7,auStack_224,iVar5);
                uVar8 = FUN_68092e48(auStack_623,auStack_722);
              }
            }
            iVar5 = (int)uVar8;
            if (iVar5 < 0) break;
            iVar3 = iVar3 + 0x19;
            iVar7 = iVar7 + 0xff;
            bVar1 = iVar4 < iVar2;
            iVar4 = iVar4 + 1;
          } while (bVar1);
        }
        iRam80bcc208 = 0;
        uRam80bcc20c = 0;
        if (iRam80bcc210 != 0) {
          FUN_680a8768();
          iRam80bcc210 = 0;
        }
        FUN_680c1330(0x80bcc208,auStack_524);
        iVar2 = iRam80bcc208;
        if ((-1 < iVar5) && (0 < iRam80bcc208)) {
          iVar4 = 1;
          iVar3 = 0;
          if (iRam80bcc208 < 1) goto LAB_680ae9f0;
          while( true ) {
            if (iRam80bcc208 <= iVar4 + -1) goto LAB_680ae9f0;
            if (*param_1 != '\0') break;
            if (iRam80bcc210 != 0) {
              iVar5 = iRam80bcc210 + iVar3;
              thunk_EXT_FUN_0000e680(auStack_623,s__s_P_d__s__s_8023c4c9 + 7,auStack_524,iVar5);
              thunk_EXT_FUN_0000e680(auStack_722,s__s_P_d__s__s_8023c4c9 + 7,auStack_224,iVar5);
              iVar5 = FUN_68092e48(auStack_623,auStack_722);
            }
            while( true ) {
              if ((iVar5 < 0) || (iVar2 <= iVar4)) goto LAB_680aea10;
              iVar4 = iVar4 + 1;
              iVar3 = iVar3 + 0xff;
              if (0 < iRam80bcc208) break;
LAB_680ae9f0:
              if (*param_1 != '\0') goto LAB_680aeae8;
            }
          }
LAB_680aeae8:
          *param_1 = '\0';
          return -0x75;
        }
LAB_680aea10:
        iRam80bcc208 = 0;
        uRam80bcc20c = 0;
        if (iRam80bcc210 != 0) {
          FUN_680a8768();
          iRam80bcc210 = 0;
        }
        if (-1 < iVar5) {
          FUN_680852e8(auStack_224,param_3);
          FUN_6801c660(auStack_124,param_3);
          FUN_68096520(auStack_224);
          FUN_6808a6c0(auStack_124);
          FUN_680852e8(auStack_524,param_2);
          FUN_680c10e0(0x80bcc208,auStack_524);
          iVar2 = iRam80bcc208;
          if (0 < iRam80bcc208) {
            iVar3 = 1;
            iVar4 = 0;
            if (iRam80bcc208 < 1) goto LAB_680aeac8;
            while( true ) {
              if (iRam80bcc208 <= iVar3 + -1) goto LAB_680aeac8;
              if (*param_1 != '\0') break;
              if (iRam80bcc210 != 0) {
                iVar5 = iRam80bcc210 + iVar4;
                thunk_EXT_FUN_0000e680(auStack_623,s__s_P_d__s__s_8023c4c9 + 7,auStack_524,iVar5);
                thunk_EXT_FUN_0000e680(auStack_722,s__s_P_d__s__s_8023c4c9 + 7,auStack_224,iVar5);
                iVar5 = FUN_68092e48(auStack_623,auStack_722);
              }
              while( true ) {
                if ((iVar5 < 0) || (iVar2 <= iVar3)) goto LAB_680aeafc;
                iVar3 = iVar3 + 1;
                iVar4 = iVar4 + 0xff;
                if (0 < iRam80bcc208) break;
LAB_680aeac8:
                if (*param_1 != '\0') goto LAB_680aeae8;
              }
            }
            goto LAB_680aeae8;
          }
LAB_680aeafc:
          iRam80bcc208 = 0;
          uRam80bcc20c = 0;
          if (iRam80bcc210 != 0) {
            FUN_680a8768();
            iRam80bcc210 = 0;
            return iVar5;
          }
        }
      }
    }
  }
  return iVar5;
}

