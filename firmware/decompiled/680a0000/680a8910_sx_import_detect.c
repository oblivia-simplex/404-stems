// sx_import_detect @ 0x680a8910 (280 bytes)
// Looks for SP-404SX data (SMPL, PTN, PAD_INFO.BIN, STPINFO.BIN) on A:/

/* Looks for SP-404SX data (SMPL, PTN, PAD_INFO.BIN, STPINFO.BIN) on A:/ */

uint sx_import_detect(int param_1,undefined4 param_2)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  char *pcVar18;
  uint in_fpscr;
  float fVar19;
  float fVar20;
  int *piStack_15ec;
  int iStack_15e8;
  int iStack_15e4;
  int iStack_15e0;
  int iStack_15dc;
  int iStack_14e0;
  int iStack_14dc;
  int aiStack_13dc [256];
  undefined4 uStack_fdc;
  int iStack_fd8;
  int aiStack_fd4 [6];
  int aiStack_fbc [160];
  undefined1 auStack_d3b [1024];
  undefined1 auStack_93b [1024];
  undefined1 auStack_53b [255];
  undefined1 auStack_43c [255];
  undefined1 auStack_33d [255];
  undefined1 auStack_23e [255];
  undefined1 auStack_13f [255];
  
  param_1 = param_1 + 0x108;
  thunk_EXT_FUN_0000f4a8(auStack_13f,param_1);
                    /* "SMPL" */
  thunk_EXT_FUN_0000e680(auStack_23e,s__s_P_d__s__s_8023c4c9 + 7,param_1,s_SMPL_680a9220);
                    /* "PTN" */
  thunk_EXT_FUN_0000e680(auStack_33d,s__s_P_d__s__s_8023c4c9 + 7,param_1,s_PTN_680a9228);
                    /* "PAD_INFO.BIN" */
  thunk_EXT_FUN_0000e680
            (auStack_43c,s__s_P_d__s__s_8023c4c9 + 7,auStack_23e,s_PAD_INFO_BIN_680a922c);
                    /* "STPINFO.BIN" */
  thunk_EXT_FUN_0000e680(auStack_53b,s__s_P_d__s__s_8023c4c9 + 7,auStack_23e,s_STPINFO_BIN_680a923c)
  ;
  iVar4 = FUN_680a4720(auStack_43c,0);
  if (iVar4 < 0) {
    uVar5 = 0xffffff8c;
  }
  else {
    uVar5 = FUN_680a4708(iVar4,0x80b0e450,0xf00);
    if (uVar5 >> 8 < 0xf) {
      FUN_680a4698(iVar4);
      uVar5 = 0xffffff89;
    }
    else {
      FUN_6808a638(auStack_93b,param_2,1);
                    /* "A:/" */
      iVar6 = FUN_68088888(s_A___680a9248,0);
      iVar7 = thunk_FUN_68021fc0(param_1);
      iVar8 = thunk_FUN_68021fc0(auStack_93b);
      if ((int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x16)) >> 10 <
          iVar6 + ((int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x16)) >> 10)) {
        FUN_68096520(auStack_93b);
        thunk_EXT_FUN_0000e680
                  (auStack_d3b,s__s_P_d__s__s_8023c4c9 + 7,auStack_93b,s_PADCONF_BIN_680a924c);
        FUN_6814fc70(0x82e2cd08);
        iVar6 = thunk_EXT_FUN_0000f54c(param_1,0x2f);
        if (iVar6 != 0) {
          FUN_6814ee20(0x82e2cd08,0x3f,0,iVar6 + 1);
        }
        pcVar17 = (char *)0x80b0e465;
        iStack_15e8 = 0;
        piStack_15ec = aiStack_fbc;
        iStack_15e4 = 0;
        do {
          iVar6 = 0;
          pcVar18 = pcVar17;
          do {
            uVar9 = FUN_6809eaa8(iStack_15e4);
            iVar7 = iVar6 + 1;
            thunk_EXT_FUN_0000e680(aiStack_fd4,s__s_07d_680a9258,uVar9,iVar7);
            uVar9 = FUN_6809eaa8(iStack_15e4);
            thunk_EXT_FUN_0000e680(&iStack_15e0,s__s_07d_680a9270,uVar9,iVar7);
            if (*pcVar18 == '\0') {
              pcVar11 = s__s__s_AIF_680a9290;
LAB_680a8b4c:
              thunk_EXT_FUN_0000e680(aiStack_13dc,pcVar11,auStack_23e,&iStack_15e0);
            }
            else {
              thunk_EXT_FUN_0000e680(aiStack_13dc,s__s__s_RIF_680a9278,auStack_23e,&iStack_15e0);
              iVar8 = FUN_680a4720(aiStack_13dc,0);
              if (iVar8 < 0) {
LAB_680a8b28:
                pcVar11 = s__s__s_WAV_680a9284;
                goto LAB_680a8b4c;
              }
              FUN_68094728(aiStack_13dc,&iStack_14e0);
              iVar16 = iStack_14dc;
              FUN_680a4698(iVar8);
              if (iVar16 << 0x11 < 0) goto LAB_680a8b28;
            }
            iVar8 = FUN_680a4720(aiStack_13dc,0);
            if (-1 < iVar8) {
              FUN_68094728(aiStack_13dc,&iStack_14e0);
              iVar16 = iStack_14dc;
              FUN_680a4698(iVar8);
              if (-1 < iVar16 << 0x11) {
                FUN_6808aa28(&DAT_82e46610,aiStack_fd4);
                iVar8 = FUN_6801c2b8(aiStack_13dc,iStack_15e8 + iVar6,param_2,auStack_93b,0x8005db01
                                    );
                piStack_15ec[iVar6] = iVar8;
                FUN_6814ee20(0x82e2cd08,0x80,iStack_15e8 + iVar6,aiStack_fd4);
              }
            }
            fVar3 = fRam680a8e6c;
            fVar2 = fRam680a8e68;
            pcVar18 = pcVar18 + 0x20;
            iVar6 = iVar7;
          } while (iVar7 != 0xc);
          iStack_15e4 = iStack_15e4 + 1;
          pcVar17 = pcVar17 + 0x180;
          iStack_15e8 = iStack_15e8 + 0x10;
          piStack_15ec = piStack_15ec + 0x10;
        } while (iStack_15e4 != 10);
        iVar7 = -0x7f4f1bb0;
        iVar8 = 0;
        iVar6 = 0;
        do {
          iVar13 = 0;
          iVar16 = iVar8;
          do {
            if (-1 < aiStack_fbc[iVar16]) {
              iVar15 = iVar7 + iVar13;
              aiStack_13dc[0] = *(int *)(iVar7 + iVar13);
              bVar1 = *(byte *)(iVar15 + 0x16);
              iVar10 = thunk_EXT_FUN_0001ba94(aiStack_13dc);
              iVar14 = (uint)bVar1 << 1;
              aiStack_13dc[0] = (iVar10 + -0x200) / iVar14;
              iStack_14e0 = *(int *)(iVar15 + 4);
              iVar10 = thunk_EXT_FUN_0001ba94(&iStack_14e0);
              iStack_14e0 = (iVar10 + -0x200) / iVar14;
              iStack_15e0 = *(int *)(iVar7 + iVar13);
              iVar10 = thunk_EXT_FUN_0001ba94(&iStack_15e0);
              iStack_15e0 = (iVar10 + -0x200) / iVar14;
              aiStack_fd4[0] = *(int *)(iVar15 + 4);
              iVar10 = thunk_EXT_FUN_0001ba94(aiStack_fd4);
              aiStack_fd4[0] = (iVar10 + -0x200) / iVar14;
              cVar12 = *(char *)(iVar15 + 0x12);
              if (iStack_15e0 == aiStack_13dc[0]) {
                fVar19 = (float)VectorSignedToFloat(iStack_15e0,(byte)(in_fpscr >> 0x16) & 3);
                sx_import_set_param(0x82e2cd08,0x67,(int)(fVar19 * fVar2 + 0.5),iVar16,0);
                fVar19 = (float)VectorSignedToFloat(iStack_15e0,(byte)(in_fpscr >> 0x16) & 3);
                sx_import_set_param(0x82e2cd08,0x71,(int)(fVar19 * fVar2 + 0.5),iVar16,0);
                sx_import_set_param(0x82e2cd08,0x72,0,iVar16,0);
                uVar9 = 0x6b;
LAB_680a8c72:
                sx_import_set_param(0x82e2cd08,uVar9,cVar12,iVar16,0);
              }
              else {
                fVar19 = (float)VectorSignedToFloat(aiStack_13dc[0],(byte)(in_fpscr >> 0x16) & 3);
                sx_import_set_param(0x82e2cd08,0x67,(int)(fVar19 * fVar2 + 0.5),iVar16,0);
                fVar19 = (float)VectorSignedToFloat(iStack_15e0,(byte)(in_fpscr >> 0x16) & 3);
                sx_import_set_param(0x82e2cd08,0x71,(int)(fVar19 * fVar2 + 0.5),iVar16,0);
                sx_import_set_param(0x82e2cd08,0x6b,cVar12,iVar16,0);
                if (cVar12 != '\0') {
                  uVar9 = 0x72;
                  cVar12 = '\x01';
                  goto LAB_680a8c72;
                }
              }
              fVar19 = (float)VectorSignedToFloat(aiStack_fd4[0],(byte)(in_fpscr >> 0x16) & 3);
              sx_import_set_param(0x82e2cd08,0x68,(int)(fVar19 * fVar2 + 0.5),iVar16,0);
              fVar19 = (float)VectorSignedToFloat(aiStack_fd4[0],(byte)(in_fpscr >> 0x16) & 3);
              sx_import_set_param(0x82e2cd08,0x66,(int)(fVar19 * fVar2 + 0.5),iVar16,0);
              sx_import_set_param(0x82e2cd08,0x6a,*(undefined1 *)(iVar15 + 0x13),iVar16,0);
              sx_import_set_param(0x82e2cd08,0x75,(uint)(*(char *)(iVar15 + 0x14) != '\0') << 1,
                                  iVar16,0);
              sx_import_set_param(0x82e2cd08,0x6e,*(char *)(iVar15 + 0x17) != '\0',iVar16,0);
              iStack_fd8 = *(int *)(iVar15 + 0x18);
              iStack_fd8 = thunk_EXT_FUN_0001ba94(&iStack_fd8);
              sx_import_set_param(0x82e2cd08,0x6f,iStack_fd8 * 10,iVar16,0);
              uStack_fdc = *(undefined4 *)(iVar15 + 0x1c);
              uStack_fdc = thunk_EXT_FUN_0001ba94(&uStack_fdc);
              fVar20 = (float)VectorSignedToFloat(iStack_fd8,(byte)(in_fpscr >> 0x16) & 3);
              fVar19 = (float)VectorSignedToFloat(uStack_fdc,(byte)(in_fpscr >> 0x16) & 3);
              sx_import_set_param(0x82e2cd08,0x76,(int)((fVar19 / fVar20) * fVar3),iVar16,0);
            }
            iVar13 = iVar13 + 0x20;
            iVar16 = iVar16 + 1;
          } while (iVar13 != 0x180);
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 + 0x10;
          iVar7 = iVar7 + 0x180;
        } while (iVar6 != 10);
        thunk_EXT_FUN_0000e680(aiStack_13dc,s__s_P_d__s__s_8023c4c9 + 7,auStack_93b,s_PTN__680a929c)
        ;
        FUN_6808a6c0(aiStack_13dc);
        iVar6 = FUN_680a4720(auStack_53b,0);
        if (-1 < iVar6) {
          iVar6 = FUN_680a4708(iVar6,0x80b68060,0x7c);
          iVar7 = thunk_EXT_FUN_0001ba94(0x80b680cc);
          if (iVar6 == 0x7c) {
            iVar7 = iVar7 * 100;
            sx_import_set_param(0x82e2cd08,10,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x21,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x22,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x23,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x24,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x25,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x26,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x27,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x28,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x29,iVar7,0xffffffff,0);
            sx_import_set_param(0x82e2cd08,0x2a,iVar7,0xffffffff,0);
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b68074);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680a0);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x17,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b68078);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680a4);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x18,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b6807c);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680a8);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x19,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b68080);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680ac);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x1a,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b68084);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680b0);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x1b,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b68088);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680b4);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x1c,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b6808c);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680b8);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x1d,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b68090);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680bc);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x1e,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b68094);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680c0);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x1f,1,0xffffffff,0);
            }
            iVar6 = thunk_EXT_FUN_0001ba94(0x80b68098);
            iVar7 = thunk_EXT_FUN_0001ba94(0x80b680c4);
            if (iVar7 != 0 || iVar6 != 0) {
              sx_import_set_param(0x82e2cd08,0x20,1,0xffffffff,0);
            }
          }
        }
        iVar6 = 1;
        do {
          thunk_EXT_FUN_0000e680
                    (&iStack_14e0,s__s_PTN_05d_s_680a92a4,auStack_33d,iVar6,
                     s__s_PADCONF_BIN_8023c563 + 10);
          iVar7 = FUN_680a4720(&iStack_14e0,0);
          if (-1 < iVar7) {
            FUN_68094728(&iStack_14e0,&iStack_15e0);
            iVar8 = iStack_15dc;
            FUN_680a4698(iVar7);
            if (-1 < iVar8 << 0x11) {
              uVar5 = (iVar6 - 1U & 0xff) / 0xc;
              thunk_EXT_FUN_0000e680
                        (&iStack_15e0,s__sPTN_05d_s_680a92b4,aiStack_13dc,
                         uVar5 * 0x10 + ((iVar6 - 1U) + uVar5 * -0xc + 1 & 0xff),
                         s__s_PADCONF_BIN_8023c563 + 10);
              uVar5 = FUN_68022310(&iStack_14e0,&iStack_15e0,0,0x8005db01,0);
              if (0x7fffffff < uVar5) {
                return uVar5;
              }
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x79);
        uVar5 = 0;
        FUN_68152108(0x82e2cd08,param_2,0,0,0);
        FUN_680a4698(iVar4);
      }
      else {
        FUN_680a4698(iVar4);
        uVar5 = 0xffffff80;
      }
    }
  }
  return uVar5;
}

