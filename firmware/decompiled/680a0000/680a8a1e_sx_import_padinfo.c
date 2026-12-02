// sx_import_padinfo @ 0x680a8a1e (2024 bytes)
// Maps SP-404SX PAD_INFO.BIN fields onto MKII pad parameter IDs

/* Maps SP-404SX PAD_INFO.BIN fields onto MKII pad parameter IDs */

uint sx_import_padinfo(undefined4 param_1,uint param_2)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int unaff_r8;
  int iVar15;
  int iVar16;
  char *pcVar17;
  char *pcVar18;
  uint in_fpscr;
  float fVar19;
  float fVar20;
  undefined4 in_stack_00000008;
  undefined4 in_stack_00000010;
  undefined1 *puStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000120;
  int in_stack_00000124;
  
                    /* "PADCONF.BIN" */
  thunk_EXT_FUN_0000e680(&stack0x000008c5,param_2 & 0xffff | 0x80230000);
  FUN_6814fc70(0x82e2cd08);
  iVar4 = thunk_EXT_FUN_0000f54c();
  if (iVar4 != 0) {
    FUN_6814ee20(0x82e2cd08,0x3f,0,iVar4 + 1);
  }
  pcVar17 = (char *)(unaff_r8 + 0x15);
  iStack00000018 = 0;
  puStack00000014 = &stack0x00000644;
  iStack0000001c = 0;
  do {
    iVar4 = 0;
    pcVar18 = pcVar17;
    do {
      uVar5 = FUN_6809eaa8(iStack0000001c);
      iVar15 = iVar4 + 1;
                    /* "%s%07d                " */
      thunk_EXT_FUN_0000e680(&stack0x0000062c,s__s_07d_680a9258,uVar5,iVar15);
      uVar5 = FUN_6809eaa8(iStack0000001c);
                    /* "%s%07d" */
      thunk_EXT_FUN_0000e680(&stack0x00000020,s__s_07d_680a9270,uVar5,iVar15);
      if (*pcVar18 == '\0') {
                    /* "%s/%s.AIF" */
        pcVar9 = s__s__s_AIF_680a9290;
LAB_680a8b4c:
        thunk_EXT_FUN_0000e680(&stack0x00000224,pcVar9,&stack0x000013c2,&stack0x00000020);
      }
      else {
                    /* "%s/%s.RIF" */
        thunk_EXT_FUN_0000e680
                  (&stack0x00000224,s__s__s_RIF_680a9278,&stack0x000013c2,&stack0x00000020);
        iVar6 = FUN_680a4720(&stack0x00000224,0);
        if (iVar6 < 0) {
LAB_680a8b28:
                    /* "%s/%s.WAV" */
          pcVar9 = s__s__s_WAV_680a9284;
          goto LAB_680a8b4c;
        }
        FUN_68094728(&stack0x00000224,&stack0x00000120);
        iVar16 = in_stack_00000124;
        FUN_680a4698(iVar6);
        if (iVar16 << 0x11 < 0) goto LAB_680a8b28;
      }
      iVar6 = FUN_680a4720(&stack0x00000224,0);
      if (-1 < iVar6) {
        FUN_68094728(&stack0x00000224,&stack0x00000120);
        iVar16 = in_stack_00000124;
        FUN_680a4698(iVar6);
        if (-1 < iVar16 << 0x11) {
          FUN_6808aa28(&DAT_82e46610,&stack0x0000062c);
          uVar5 = FUN_6801c2b8(&stack0x00000224,iStack00000018 + iVar4,in_stack_00000010,
                               &stack0x00000cc5);
          *(undefined4 *)(puStack00000014 + iVar4 * 4) = uVar5;
          FUN_6814ee20(0x82e2cd08,0x80,iStack00000018 + iVar4,&stack0x0000062c);
        }
      }
      fVar3 = fRam680a8e6c;
      fVar2 = fRam680a8e68;
      pcVar18 = pcVar18 + 0x20;
      iVar4 = iVar15;
    } while (iVar15 != 0xc);
    iStack0000001c = iStack0000001c + 1;
    pcVar17 = pcVar17 + 0x180;
    iStack00000018 = iStack00000018 + 0x10;
    puStack00000014 = puStack00000014 + 0x40;
  } while (iStack0000001c != 10);
  iVar15 = -0x7f4f1bb0;
  iVar6 = 0;
  iVar4 = 0;
  do {
    iVar12 = 0;
    iVar16 = iVar6;
    do {
      if (-1 < *(int *)(&stack0x00000644 + iVar16 * 4)) {
        iVar14 = iVar15 + iVar12;
        bVar1 = *(byte *)(iVar14 + 0x16);
        iVar7 = thunk_EXT_FUN_0001ba94(&stack0x00000224);
        iVar13 = (uint)bVar1 << 1;
        iVar7 = (iVar7 + -0x200) / iVar13;
        in_stack_00000120 = *(undefined4 *)(iVar14 + 4);
        iVar8 = thunk_EXT_FUN_0001ba94(&stack0x00000120);
        in_stack_00000120 = (iVar8 + -0x200) / iVar13;
        in_stack_00000020 = *(undefined4 *)(iVar15 + iVar12);
        iVar8 = thunk_EXT_FUN_0001ba94(&stack0x00000020);
        in_stack_00000020 = (iVar8 + -0x200) / iVar13;
        iVar8 = thunk_EXT_FUN_0001ba94(&stack0x0000062c);
        iVar13 = (iVar8 + -0x200) / iVar13;
        cVar11 = *(char *)(iVar14 + 0x12);
        if (in_stack_00000020 == iVar7) {
          fVar19 = (float)VectorSignedToFloat(in_stack_00000020,(byte)(in_fpscr >> 0x16) & 3);
          sx_import_set_param(0x82e2cd08,0x67,(int)(fVar19 * fVar2 + 0.5),iVar16);
          fVar19 = (float)VectorSignedToFloat(in_stack_00000020,(byte)(in_fpscr >> 0x16) & 3);
          sx_import_set_param(0x82e2cd08,0x71,(int)(fVar19 * fVar2 + 0.5),iVar16);
          sx_import_set_param(0x82e2cd08,0x72,0,iVar16);
          uVar5 = 0x6b;
LAB_680a8c72:
          sx_import_set_param(0x82e2cd08,uVar5,cVar11,iVar16);
        }
        else {
          fVar19 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          sx_import_set_param(0x82e2cd08,0x67,(int)(fVar19 * fVar2 + 0.5),iVar16);
          fVar19 = (float)VectorSignedToFloat(in_stack_00000020,(byte)(in_fpscr >> 0x16) & 3);
          sx_import_set_param(0x82e2cd08,0x71,(int)(fVar19 * fVar2 + 0.5),iVar16);
          sx_import_set_param(0x82e2cd08,0x6b,cVar11,iVar16);
          if (cVar11 != '\0') {
            uVar5 = 0x72;
            cVar11 = '\x01';
            goto LAB_680a8c72;
          }
        }
        fVar19 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
        sx_import_set_param(0x82e2cd08,0x68,(int)(fVar19 * fVar2 + 0.5),iVar16);
        fVar19 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
        sx_import_set_param(0x82e2cd08,0x66,(int)(fVar19 * fVar2 + 0.5),iVar16);
        sx_import_set_param(0x82e2cd08,0x6a,*(undefined1 *)(iVar14 + 0x13),iVar16);
        sx_import_set_param(0x82e2cd08,0x75,(uint)(*(char *)(iVar14 + 0x14) != '\0') << 1,iVar16);
        sx_import_set_param(0x82e2cd08,0x6e,*(char *)(iVar14 + 0x17) != '\0',iVar16);
        iVar7 = thunk_EXT_FUN_0001ba94(&stack0x00000628);
        sx_import_set_param(0x82e2cd08,0x6f,iVar7 * 10,iVar16);
        uVar5 = thunk_EXT_FUN_0001ba94(&stack0x00000624);
        fVar20 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        sx_import_set_param(0x82e2cd08,0x76,(int)((fVar19 / fVar20) * fVar3),iVar16);
      }
      iVar12 = iVar12 + 0x20;
      iVar16 = iVar16 + 1;
    } while (iVar12 != 0x180);
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 0x10;
    iVar15 = iVar15 + 0x180;
    if (iVar4 == 10) {
                    /* "PTN/" */
      thunk_EXT_FUN_0000e680
                (&stack0x00000224,s__s_P_d__s__s_8023c4c9 + 7,&stack0x00000cc5,s_PTN__680a929c);
      FUN_6808a6c0(&stack0x00000224);
      iVar4 = FUN_680a4720(&stack0x000010c5,0);
      if (-1 < iVar4) {
        iVar4 = FUN_680a4708(iVar4,0x80b68060,0x7c);
        iVar15 = thunk_EXT_FUN_0001ba94(0x80b680cc);
        if (iVar4 == 0x7c) {
          iVar15 = iVar15 * 100;
          sx_import_set_param(0x82e2cd08,10,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x21,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x22,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x23,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x24,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x25,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x26,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x27,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x28,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x29,iVar15,0xffffffff);
          sx_import_set_param(0x82e2cd08,0x2a,iVar15,0xffffffff);
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b68074);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680a0);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x17,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b68078);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680a4);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x18,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b6807c);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680a8);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x19,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b68080);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680ac);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x1a,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b68084);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680b0);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x1b,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b68088);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680b4);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x1c,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b6808c);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680b8);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x1d,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b68090);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680bc);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x1e,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b68094);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680c0);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x1f,1,0xffffffff);
          }
          iVar4 = thunk_EXT_FUN_0001ba94(0x80b68098);
          iVar15 = thunk_EXT_FUN_0001ba94(0x80b680c4);
          if (iVar15 != 0 || iVar4 != 0) {
            sx_import_set_param(0x82e2cd08,0x20,1,0xffffffff);
          }
        }
      }
      iVar4 = 1;
      do {
                    /* "%s/PTN%05d%s" */
        thunk_EXT_FUN_0000e680(&stack0x00000120,s__s_PTN_05d_s_680a92a4,&stack0x000012c3,iVar4);
        iVar15 = FUN_680a4720(&stack0x00000120,0);
        if (-1 < iVar15) {
          FUN_68094728(&stack0x00000120,&stack0x00000020);
          iVar6 = in_stack_00000024;
          FUN_680a4698(iVar15);
          if (-1 < iVar6 << 0x11) {
            uVar10 = (iVar4 - 1U & 0xff) / 0xc;
                    /* "%sPTN%05d%s" */
            thunk_EXT_FUN_0000e680
                      (&stack0x00000020,s__sPTN_05d_s_680a92b4,&stack0x00000224,
                       uVar10 * 0x10 + ((iVar4 - 1U) + uVar10 * -0xc + 1 & 0xff));
            uVar10 = FUN_68022310(&stack0x00000120,&stack0x00000020,0,0x8005db01);
            if (0x7fffffff < uVar10) {
              return uVar10;
            }
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x79);
      FUN_68152108(0x82e2cd08,in_stack_00000010,0,0);
      FUN_680a4698(in_stack_00000008);
      return 0;
    }
  } while( true );
}

