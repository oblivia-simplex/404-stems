// FUN_680aeb28 @ 0x680aeb28 (1354 bytes)

int FUN_680aeb28(char *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_124 [256];
  
  *param_1 = '\0';
  if (0xf < param_2) {
    param_2 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
  }
  if (param_3 < 0x10) {
    FUN_6809a348(0x80cfd534,param_2);
    iVar4 = FUN_680a4720(0x80cfd534,0);
    if (iVar4 < 0) {
      return -0x76;
    }
    FUN_680a4698();
    FUN_6801e928(auStack_124,param_3);
    FUN_6801da48(0x80cfd734,param_3);
    FUN_6801cc80(0x80cfd634,param_3);
    iVar4 = FUN_680a4720(auStack_124,0);
    if (-1 < iVar4) {
      FUN_680a4698();
      if (param_4 == 0) {
        return -0x70;
      }
      FUN_680a4798(auStack_124);
    }
    FUN_68096520(0x80cfd734);
    FUN_6808a6c0(0x80cfd634);
    FUN_6809a348(0x80cfd534,param_2);
    iVar4 = FUN_68092e48(0x80cfd534,auStack_124);
    if (iVar4 < 0) {
      return -0x7e;
    }
    FUN_6801d630(0x80cfd933,param_2);
    FUN_680c0f10(0x80bcc208,0x80cfd933);
    iVar1 = iRam80bcc208;
    *param_1 = '\0';
    if (iVar1 < 1) {
      iVar4 = 0;
    }
    else {
      iVar5 = 0;
      iVar7 = 0;
      iVar8 = 0;
      uVar9 = 0;
      do {
        FUN_680a4618(&DAT_82e46610,(int)((ulonglong)uVar9 >> 0x20),iVar7 / iVar1,
                     iVar7 / iVar1 >> 0x1f);
        iVar4 = 0;
        if (iVar8 < iRam80bcc208) {
          iVar4 = iRam80bcc210 + iVar5;
        }
        if (iRam80bcc208 < 1) {
          iVar4 = 0;
        }
                    /* "name : %s, %d" */
        thunk_EXT_FUN_0000e668(s_name____s___d_680af07c,iVar4,iVar8);
        uVar9 = CONCAT44(extraout_r1,(int)uVar9);
        if (*param_1 != '\0') goto LAB_680aef20;
        if (iVar4 != 0) {
          thunk_EXT_FUN_0000e680(0x80cfda33,s__s_P_d__s__s_8023c4c9 + 7,0x80cfd933,iVar4);
          thunk_EXT_FUN_0000e680(0x80cfd834,s__s_P_d__s__s_8023c4c9 + 7,0x80cfd734,iVar4);
          uVar9 = FUN_68092e48(0x80cfda33,0x80cfd834);
        }
        iVar4 = (int)uVar9;
        if (iVar4 < 0) break;
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x4b;
        iVar5 = iVar5 + 0xff;
      } while (iVar8 < iVar1);
    }
    iRam80bcc208 = 0;
    uRam80bcc20c = 0;
    if (iRam80bcc210 != 0) {
      FUN_680a8768();
      iRam80bcc210 = 0;
    }
    if (-1 < iVar4) {
      FUN_6801d5a0(0x80cfd734,param_3);
      FUN_6801c5d0(0x80cfd634,param_3);
      FUN_68096520(0x80cfd734);
      FUN_6808a6c0(0x80cfd634);
      FUN_6809bb28(0x80cfd933,param_2);
      FUN_680c0c98(0x80bcc208,0x80cfd933);
      iVar1 = iRam80bcc208;
      if (0 < iRam80bcc208) {
        iVar7 = 1;
        iVar5 = 0;
        iVar8 = 0;
        while( true ) {
          iVar6 = 0;
          if (iVar7 + -1 < iRam80bcc208) {
            iVar6 = iRam80bcc210 + iVar5;
          }
          iVar2 = iVar8 / iVar1;
          iVar3 = iVar2 + 0x4b;
          if (iRam80bcc208 < 1) {
            iVar6 = 0;
          }
          FUN_680a4618(&DAT_82e46610,iVar2,iVar3,iVar3 >> 0x1f);
          if (*param_1 != '\0') goto LAB_680aef20;
          if (iVar6 != 0) {
            thunk_EXT_FUN_0000e680(0x80cfda33,s__s_P_d__s__s_8023c4c9 + 7,0x80cfd933,iVar6);
            thunk_EXT_FUN_0000e680(0x80cfd834,s__s_P_d__s__s_8023c4c9 + 7,0x80cfd734,iVar6);
            iVar4 = FUN_68092e48(0x80cfda33,0x80cfd834);
          }
          if ((iVar4 < 0) || (iVar1 <= iVar7)) break;
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x19;
          iVar5 = iVar5 + 0xff;
        }
      }
      iRam80bcc208 = 0;
      uRam80bcc20c = 0;
      if (iRam80bcc210 != 0) {
        FUN_680a8768();
        iRam80bcc210 = 0;
      }
      if (-1 < iVar4) {
        FUN_680c1330(0x80bcc208,0x80cfd933);
        iVar1 = iRam80bcc208;
        if (0 < iRam80bcc208) {
          iVar7 = 1;
          iVar5 = 0;
          iVar8 = 0;
          do {
            iVar6 = 0;
            if (iVar7 + -1 < iRam80bcc208) {
              iVar6 = iRam80bcc210 + iVar5;
            }
            iVar2 = iVar8 / iVar1;
            iVar3 = iVar2 + 0x4b;
            if (iRam80bcc208 < 1) {
              iVar6 = 0;
            }
            FUN_680a4618(&DAT_82e46610,iVar2,iVar3,iVar3 >> 0x1f);
            if (*param_1 != '\0') {
LAB_680aef20:
              *param_1 = '\0';
              return -0x75;
            }
            if (iVar6 != 0) {
              thunk_EXT_FUN_0000e680(0x80cfda33,s__s_P_d__s__s_8023c4c9 + 7,0x80cfd933,iVar6);
              thunk_EXT_FUN_0000e680(0x80cfd834,s__s_P_d__s__s_8023c4c9 + 7,0x80cfd734,iVar6);
              iVar4 = FUN_68092e48(0x80cfda33,0x80cfd834);
            }
            if ((iVar4 < 0) || (iVar1 <= iVar7)) break;
            iVar7 = iVar7 + 1;
            iVar8 = iVar8 + 0x19;
            iVar5 = iVar5 + 0xff;
          } while( true );
        }
        iRam80bcc208 = 0;
        uRam80bcc20c = 0;
        if (iRam80bcc210 != 0) {
          FUN_680a8768();
          iRam80bcc210 = 0;
        }
        if (-1 < iVar4) {
          FUN_6801d9b8(0x80cfd734,param_3);
          FUN_6801cbf0(0x80cfd634,param_3);
          FUN_68096520(0x80cfd734);
          FUN_6808a6c0(0x80cfd634);
          FUN_680852e8(0x80cfd933,param_2);
          FUN_680c10e0(0x80bcc208,0x80cfd933);
          iVar1 = iRam80bcc208;
          if (0 < iRam80bcc208) {
            iVar5 = 1;
            iVar7 = 0;
            if (iRam80bcc208 < 1) goto LAB_680af020;
            while( true ) {
              if (iRam80bcc208 <= iVar5 + -1) goto LAB_680af020;
              if (*param_1 != '\0') break;
              if (iRam80bcc210 != 0) {
                iVar4 = iRam80bcc210 + iVar7;
                thunk_EXT_FUN_0000e680(0x80cfda33,s__s_P_d__s__s_8023c4c9 + 7,0x80cfd933,iVar4);
                thunk_EXT_FUN_0000e680(0x80cfd834,s__s_P_d__s__s_8023c4c9 + 7,0x80cfd734,iVar4);
                iVar4 = FUN_68092e48(0x80cfda33,0x80cfd834);
              }
              while( true ) {
                if ((iVar4 < 0) || (iVar1 <= iVar5)) goto LAB_680af060;
                iVar5 = iVar5 + 1;
                iVar7 = iVar7 + 0xff;
                if (0 < iRam80bcc208) break;
LAB_680af020:
                if (*param_1 != '\0') goto LAB_680af044;
              }
            }
LAB_680af044:
            *param_1 = '\0';
            return -0x75;
          }
LAB_680af060:
          iRam80bcc208 = 0;
          uRam80bcc20c = 0;
          if (iRam80bcc210 != 0) {
            FUN_680a8768();
            iRam80bcc210 = 0;
            return iVar4;
          }
        }
      }
    }
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}

