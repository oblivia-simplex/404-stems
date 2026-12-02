// FUN_68118820 @ 0x68118820 (1398 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_68118820(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 uStack_215;
  undefined4 auStack_214 [64];
  undefined1 auStack_114 [92];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char acStack_9c [16];
  char cStack_8c;
  char acStack_5c [4];
  char acStack_58 [4];
  char acStack_54 [4];
  char acStack_50 [4];
  char acStack_4c [2];
  char cStack_4a;
  char cStack_49;
  char acStack_48 [4];
  char acStack_44 [40];
  
  if (*(undefined **)(param_1 + 0x1a74) == (undefined *)0x0) {
    if (*(int **)(param_1 + 0x1a70) != (int *)0x0) {
      uVar13 = (**(code **)(**(int **)(param_1 + 0x1a70) + 0x8c))();
      *(undefined4 *)(param_1 + 0x1a90) = uVar13;
    }
    puVar7 = *(undefined **)(param_1 + 0x1a94);
    if (puVar7 != (undefined *)0x1) {
LAB_68118dec:
      return puVar7;
    }
    puVar7 = *(undefined **)(param_1 + 0x1a90);
    switch(puVar7) {
    case (undefined *)0x0:
      iVar12 = param_1 + 0x38;
      FUN_6808a910(iVar12,0,1);
      *(undefined4 *)(param_1 + 0x1a70) = 0;
      uStack_b4 = 10;
      uStack_b0 = 0x7e;
      uStack_ac = 7;
      uStack_a8 = 6;
      uStack_a4 = 0x1d;
      uStack_b8 = 1;
      iVar9 = FUN_6808a4d8(iVar12,0,0x800560f9,s__d___d___d___d___d___d___d_8024057e);
      *(int *)(param_1 + 0x1a74) = iVar9;
      if (iVar9 != 0) {
        FUN_6805c508(iVar9,0);
        iVar9 = (**(code **)(**(int **)(param_1 + 0x1a74) + 0x100))();
        if (0 < iVar9) {
          (**(code **)(**(int **)(param_1 + 0x1a74) + 0x94))(*(int **)(param_1 + 0x1a74),0);
          FUN_68082ce0(*(undefined4 *)(param_1 + 0x1a74),0);
        }
        uVar13 = FUN_6808a4d8(iVar12,0,0x80055451,s_LED_Glow_8023f27b + 8);
        *(undefined4 *)(param_1 + 0x1a78) = uVar13;
      }
      FUN_680a2b80(0x82e01144,0xaa,0,0);
      FUN_680a2b80(0x82e01144,0xa8,1,0);
      FUN_680a2b80(0x82e01144,0xab,0,0);
      FUN_680a2b80(0x82e01144,0xa9,0,0);
      FUN_68094880(param_1,8);
      _DAT_802496f0 = _DAT_802496f0 | 2;
      *(undefined4 *)(param_1 + 0x1a9c) = 0;
      uVar13 = FUN_68118560();
      if (*(int *)(param_1 + 0x1a74) != 0) {
        FUN_6807fd40(*(int *)(param_1 + 0x1a74),uVar13);
      }
      prm_set(&DAT_82e009d0,0x86,0xffffffff,0xffffffff);
      uStack_ac = 0x86;
code_r0x68118eb0:
      uStack_b0 = 2;
      uStack_b4 = 0x40;
      uStack_b8 = 0x80;
      puVar7 = (undefined *)
               FUN_680854b0(param_1 + 0x38,s_XITEM_IMPORT_DEST__d___d___d___d_80240540,0,0x38);
      return puVar7;
    case (undefined *)0x1:
      iVar9 = FUN_6809ef98(0x82e01144,0x84,0);
      if (iVar9 == 0) {
        FUN_680a2af0();
        FUN_6808a910(param_1 + 0x38,0,1);
        *(undefined4 *)(param_1 + 0x1a70) = 0;
        uStack_b4 = 10;
        uStack_b0 = 0x7e;
        uStack_ac = 7;
        uStack_a8 = 6;
        uStack_a4 = 0x1d;
        uStack_b8 = 1;
        iVar9 = FUN_6808a4d8(param_1 + 0x38,0,0x800560f9,s__d___d___d___d___d___d___d_8024057e);
        *(int *)(param_1 + 0x1a74) = iVar9;
        if (iVar9 != 0) {
          FUN_6805c508(iVar9,1);
        }
        FUN_68094880(param_1,9);
        _DAT_802496f0 = _DAT_802496f0 | 2;
        *(undefined4 *)(param_1 + 0x1a9c) = 0;
        if (*(int *)(param_1 + 0x1a74) != 0) {
          FUN_6807fd40(*(int *)(param_1 + 0x1a74),s_A__IMPORT_8023c572);
        }
        prm_set(&DAT_82e009d0,0x85,0xffffffff,0xffffffff);
        DAT_80bcf224 = 0;
        uStack_ac = 0x85;
        goto code_r0x68118eb0;
      }
      break;
    case (undefined *)0x2:
      iVar9 = FUN_6809ef98(0x82e01144,0x84,0);
      if (iVar9 == 0) {
        FUN_680a2af0();
        FUN_6808a910(param_1 + 0x38,0,1);
        *(undefined4 *)(param_1 + 0x1a70) = 0;
        uStack_b4 = 10;
        uStack_b0 = 0x7e;
        uStack_ac = 7;
        uStack_a8 = 6;
        uStack_a4 = 0x1d;
        uStack_b8 = 1;
        iVar9 = FUN_6808a4d8(param_1 + 0x38,0,0x800560f9,s__d___d___d___d___d___d___d_8024057e);
        *(int *)(param_1 + 0x1a74) = iVar9;
        if (iVar9 != 0) {
          FUN_6805c508(iVar9,1);
        }
        FUN_68094880(param_1,10);
        _DAT_802496f0 = _DAT_802496f0 | 2;
        *(undefined4 *)(param_1 + 0x1a9c) = 0;
        if (*(int *)(param_1 + 0x1a74) != 0) {
          FUN_6807fd40(*(int *)(param_1 + 0x1a74),s_A__IMPORT_8023c572);
        }
        prm_set(&DAT_82e009d0,0x85,0xffffffff,0xffffffff);
        DAT_80bcf224 = 1;
        uStack_ac = 0x85;
        goto code_r0x68118eb0;
      }
      break;
    case (undefined *)0x3:
      _DAT_8024587c = 0x2e;
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      DAT_80592438 = 0;
      DAT_8059243a = 0;
      if (DAT_80592439 == '\0') {
        DAT_80592439 = '\x01';
      }
      puVar7 = (undefined *)FUN_6809a420(0x80591b24);
      return puVar7;
    default:
      goto LAB_68118dec;
    }
    uVar8 = 0x57;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x1a90);
    if (iVar9 == 2) {
      iVar9 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
      if (iVar9 < 0) {
LAB_68118a98:
                    /* "Select Dest. PAD" */
        acStack_9c[0] = s_Select_Dest__PAD_80245598[0];
        acStack_9c[1] = s_Select_Dest__PAD_80245598[1];
        acStack_9c[2] = s_Select_Dest__PAD_80245598[2];
        acStack_9c[3] = s_Select_Dest__PAD_80245598[3];
        acStack_9c[4] = s_Select_Dest__PAD_80245598[4];
        acStack_9c[5] = s_Select_Dest__PAD_80245598[5];
        acStack_9c[6] = s_Select_Dest__PAD_80245598[6];
        acStack_9c[7] = s_Select_Dest__PAD_80245598[7];
        acStack_9c[8] = s_Select_Dest__PAD_80245598[8];
        acStack_9c[9] = s_Select_Dest__PAD_80245598[9];
        acStack_9c[10] = s_Select_Dest__PAD_80245598[10];
        acStack_9c[0xb] = s_Select_Dest__PAD_80245598[0xb];
        acStack_9c[0xc] = s_Select_Dest__PAD_80245598[0xc];
        acStack_9c[0xd] = s_Select_Dest__PAD_80245598[0xd];
        acStack_9c[0xe] = s_Select_Dest__PAD_80245598[0xe];
        acStack_9c[0xf] = s_Select_Dest__PAD_80245598[0xf];
        cStack_8c = s_Select_Dest__PAD_80245598[0x10];
        puVar7 = (undefined *)FUN_68099ab0(acStack_9c,1000);
        return puVar7;
      }
      uVar13 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
      iVar12 = FUN_68096450(0x82e1d0f8,uVar13);
      if (iVar12 == 0) {
        iVar9 = FUN_6809ef98(0x82e01144,0x84,0);
        iVar12 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
                    /* "Prj:%.02ld" */
                    /* "SD : Prj:%.02ld" */
        pcVar10 = s_SD___Prj___02ld_68118f6c;
        if (iVar9 == 0) {
          pcVar10 = s_Prj___02ld_80240599;
        }
        thunk_EXT_FUN_0000e680(acStack_9c,pcVar10,iVar12 + 1);
        FUN_6809e748(0x82dfd314,0xd,acStack_9c);
        uVar14 = *(undefined4 *)(param_1 + 0x1a74);
        uVar13 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
        FUN_6811af38(uVar14,uVar13);
        puVar7 = (undefined *)prm_set(&DAT_82e009d0,0x85,0xffffffff,0xffffffff);
        *(undefined1 *)(param_1 + 0x1a7c) = 0;
        return puVar7;
      }
      iVar12 = FUN_680a6c50();
      if ((iVar9 == iVar12) && (iVar9 = FUN_6809ef98(0x82e01144,0x84,0), iVar9 != 0)) {
                    /* "Ovwrit to Current " */
        acStack_5c[0] = s_Ovwrit_to_Current_80245568[0];
        acStack_5c[1] = s_Ovwrit_to_Current_80245568[1];
        acStack_5c[2] = s_Ovwrit_to_Current_80245568[2];
        acStack_5c[3] = s_Ovwrit_to_Current_80245568[3];
        acStack_58[0] = s_Ovwrit_to_Current_80245568[4];
        acStack_58[1] = s_Ovwrit_to_Current_80245568[5];
        acStack_58[2] = s_Ovwrit_to_Current_80245568[6];
        acStack_58[3] = s_Ovwrit_to_Current_80245568[7];
        acStack_54[0] = s_Ovwrit_to_Current_80245568[8];
        acStack_54[1] = s_Ovwrit_to_Current_80245568[9];
        acStack_54[2] = s_Ovwrit_to_Current_80245568[10];
        acStack_54[3] = s_Ovwrit_to_Current_80245568[0xb];
        acStack_50[0] = s_Ovwrit_to_Current_80245568[0xc];
        acStack_50[1] = s_Ovwrit_to_Current_80245568[0xd];
        acStack_50[2] = s_Ovwrit_to_Current_80245568[0xe];
        acStack_50[3] = s_Ovwrit_to_Current_80245568[0xf];
        _acStack_4c = CONCAT12(s_Ovwrit_to_Current_80245568[0x12],
                               s_Ovwrit_to_Current_80245568._16_2_);
      }
      else {
        iVar9 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
                    /* "Overwrite to %02ld." */
        thunk_EXT_FUN_0000e680(acStack_5c,s_Overwrite_to__02ld__8024056a,iVar9 + 1);
      }
LAB_68118da8:
      *(undefined1 *)(param_1 + 0x1a7c) = 1;
      puVar7 = (undefined *)FUN_6809e748(0x82dfd314,0x34,acStack_5c);
      return puVar7;
    }
    if (iVar9 == 1) {
      iVar9 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
      if (iVar9 < 0) goto LAB_68118a98;
      uVar13 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
      iVar12 = FUN_68096450(0x82e1d0f8,uVar13);
      if (iVar12 == 0) {
        iVar9 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
                    /* "Prj:%.02ld" */
        thunk_EXT_FUN_0000e680(acStack_9c,s_Prj___02ld_80240599,iVar9 + 1);
        FUN_6809e748(0x82dfd314,0xd,acStack_9c);
        uVar14 = *(undefined4 *)(param_1 + 0x1a74);
        uVar13 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
        FUN_6811ae20(uVar14,uVar13);
        prm_set(&DAT_82e009d0,0x85,0xffffffff,0xffffffff);
        *(undefined1 *)(param_1 + 0x1a7c) = 0;
        return (undefined *)0x0;
      }
      iVar12 = FUN_680a6c50();
      if (iVar9 == iVar12) {
                    /* "Ovwrit to Current " */
        acStack_5c[0] = s_Ovwrit_to_Current_80245568[0];
        acStack_5c[1] = s_Ovwrit_to_Current_80245568[1];
        acStack_5c[2] = s_Ovwrit_to_Current_80245568[2];
        acStack_5c[3] = s_Ovwrit_to_Current_80245568[3];
        acStack_58[0] = s_Ovwrit_to_Current_80245568[4];
        acStack_58[1] = s_Ovwrit_to_Current_80245568[5];
        acStack_58[2] = s_Ovwrit_to_Current_80245568[6];
        acStack_58[3] = s_Ovwrit_to_Current_80245568[7];
        acStack_54[0] = s_Ovwrit_to_Current_80245568[8];
        acStack_54[1] = s_Ovwrit_to_Current_80245568[9];
        acStack_54[2] = s_Ovwrit_to_Current_80245568[10];
        acStack_54[3] = s_Ovwrit_to_Current_80245568[0xb];
        acStack_50[0] = s_Ovwrit_to_Current_80245568[0xc];
        acStack_50[1] = s_Ovwrit_to_Current_80245568[0xd];
        acStack_50[2] = s_Ovwrit_to_Current_80245568[0xe];
        acStack_50[3] = s_Ovwrit_to_Current_80245568[0xf];
        _acStack_4c = CONCAT12(s_Ovwrit_to_Current_80245568[0x12],
                               s_Ovwrit_to_Current_80245568._16_2_);
      }
      else {
        iVar9 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
                    /* "Overwrite to %02ld." */
        thunk_EXT_FUN_0000e680(acStack_5c,s_Overwrite_to__02ld__8024056a,iVar9 + 1);
      }
      goto LAB_68118da8;
    }
    if (iVar9 != 0) {
      return *(undefined **)(param_1 + 0x1a74);
    }
    iVar9 = func_0x6811a828();
    if (iVar9 != 0) {
      piVar6 = *(int **)(param_1 + 0x1a74);
      iVar9 = piVar6[0x15a];
      iVar12 = piVar6[0x2c];
      if (iVar9 == 1) {
        if (iVar12 < 0) {
          return (undefined *)0x0;
        }
        puVar11 = &DAT_82fdccd8;
        iVar4 = _DAT_82fdcce0;
      }
      else {
        if (iVar9 != 0) {
          return (undefined *)0x0;
        }
        if (iVar12 < 0) {
          return (undefined *)0x0;
        }
        puVar11 = &DAT_82fdcdec;
        iVar4 = _DAT_82fdcdf4;
      }
      if (iVar12 < iVar4) {
        if (*(int *)(puVar11 + 4) == 0) {
          return (undefined *)0x0;
        }
        if ((iVar9 == 0) && ((*(byte *)(iVar12 * 0x118 + *(int *)(puVar11 + 4) + 0x100) & 4) != 0))
        {
          (**(code **)(*piVar6 + 0x130))(piVar6,auStack_114);
          thunk_EXT_FUN_0000f4a8(auStack_214,0x82fdcdfc);
          iVar9 = thunk_EXT_FUN_0000f450(auStack_114,s_Wait_a_moment____80244b02 + 0xe,3);
          if (iVar9 == 0) {
            func_0x680216a8(auStack_214);
            puVar11 = (undefined1 *)thunk_EXT_FUN_0000f54c(auStack_214,0x2f);
            *puVar11 = 0;
            uVar8 = thunk_EXT_FUN_0000f562(auStack_214);
            if (uVar8 < 3) {
              auStack_214[0] = 0x2f3a41;
            }
          }
          else {
            puVar11 = (undefined1 *)thunk_EXT_FUN_0000f54c(auStack_214,0x2f);
            iVar9 = thunk_EXT_FUN_0000f562(auStack_214);
            if (puVar11 != &uStack_215 + iVar9) {
              iVar9 = thunk_EXT_FUN_0000f562(auStack_214);
              *(undefined2 *)((int)auStack_214 + iVar9) = 0x2f;
            }
            thunk_EXT_FUN_0000f636(auStack_214,auStack_114);
          }
          FUN_6807fd40(piVar6,auStack_214);
          (**(code **)(*piVar6 + 0xd4))(piVar6,piVar6[0x2f]);
          func_0x680e7f48(piVar6,1);
          return (undefined *)0x1;
        }
      }
      return (undefined *)0x0;
    }
    iVar9 = FUN_6808a8b0(0x82e0e980);
    if (iVar9 != 0) {
                    /* "Please wait," */
      acStack_5c[0] = s_Please_wait__Importing____8024557c[0];
      acStack_5c[1] = s_Please_wait__Importing____8024557c[1];
      acStack_5c[2] = s_Please_wait__Importing____8024557c[2];
      acStack_5c[3] = s_Please_wait__Importing____8024557c[3];
      acStack_58[0] = s_Please_wait__Importing____8024557c[4];
      acStack_58[1] = s_Please_wait__Importing____8024557c[5];
      acStack_58[2] = s_Please_wait__Importing____8024557c[6];
      acStack_58[3] = s_Please_wait__Importing____8024557c[7];
      acStack_54[0] = s_Please_wait__Importing____8024557c[8];
      acStack_54[1] = s_Please_wait__Importing____8024557c[9];
      acStack_54[2] = s_Please_wait__Importing____8024557c[10];
      acStack_54[3] = s_Please_wait__Importing____8024557c[0xb];
      acStack_50[0] = s_Please_wait__Importing____8024557c[0xc];
      acStack_50[1] = s_Please_wait__Importing____8024557c[0xd];
      acStack_50[2] = s_Please_wait__Importing____8024557c[0xe];
      acStack_50[3] = s_Please_wait__Importing____8024557c[0xf];
      acStack_4c[0] = s_Please_wait__Importing____8024557c[0x10];
      acStack_4c[1] = s_Please_wait__Importing____8024557c[0x11];
      cStack_4a = s_Please_wait__Importing____8024557c[0x12];
      cStack_49 = s_Please_wait__Importing____8024557c[0x13];
      acStack_48[0] = s_Please_wait__Importing____8024557c[0x14];
      acStack_48[1] = s_Please_wait__Importing____8024557c[0x15];
      acStack_48[2] = s_Please_wait__Importing____8024557c[0x16];
      acStack_48[3] = s_Please_wait__Importing____8024557c[0x17];
      acStack_44[0] = s_Please_wait__Importing____8024557c[0x18];
      acStack_44[1] = s_Please_wait__Importing____8024557c[0x19];
      puVar7 = (undefined *)FUN_68099ab0(acStack_5c,500);
      return puVar7;
    }
    iVar9 = prm_get(&DAT_82e009d0,0x86,0xffffffff);
    if (iVar9 < 0) {
                    /* "Select Dest. PAD" */
      acStack_5c[0] = s_Select_Dest__PAD_80245598[0];
      acStack_5c[1] = s_Select_Dest__PAD_80245598[1];
      acStack_5c[2] = s_Select_Dest__PAD_80245598[2];
      acStack_5c[3] = s_Select_Dest__PAD_80245598[3];
      acStack_58[0] = s_Select_Dest__PAD_80245598[4];
      acStack_58[1] = s_Select_Dest__PAD_80245598[5];
      acStack_58[2] = s_Select_Dest__PAD_80245598[6];
      acStack_58[3] = s_Select_Dest__PAD_80245598[7];
      acStack_54[0] = s_Select_Dest__PAD_80245598[8];
      acStack_54[1] = s_Select_Dest__PAD_80245598[9];
      acStack_54[2] = s_Select_Dest__PAD_80245598[10];
      acStack_54[3] = s_Select_Dest__PAD_80245598[0xb];
      acStack_50[0] = s_Select_Dest__PAD_80245598[0xc];
      acStack_50[1] = s_Select_Dest__PAD_80245598[0xd];
      acStack_50[2] = s_Select_Dest__PAD_80245598[0xe];
      acStack_50[3] = s_Select_Dest__PAD_80245598[0xf];
      _acStack_4c = CONCAT31(stack0xffffffb5,s_Select_Dest__PAD_80245598[0x10]);
      puVar7 = (undefined *)FUN_68099ab0(acStack_5c,1000);
      return puVar7;
    }
    prm_get(&DAT_82e009d0,0x86,0xffffffff);
    iVar9 = FUN_6809e5c0();
    if (iVar9 == 0) {
      uVar13 = prm_get(&DAT_82e009d0,0x86,0xffffffff);
      FUN_68092a88(acStack_5c,uVar13);
      uVar14 = *(undefined4 *)(param_1 + 0x1a74);
      uVar13 = prm_get(&DAT_82e009d0,0x86,0xffffffff);
      FUN_6811a590(uVar14,uVar13,*(undefined4 *)(param_1 + 0x1a9c));
      prm_set(&DAT_82e009d0,0x86,0xffffffff,0xffffffff);
      if (*(char *)(param_1 + 0x1a6c) != '\0') {
        FUN_680a0058(0x1f);
        FUN_68094880(param_1,1);
        _DAT_802496f0 = 0xffff;
        return &DAT_802496f0;
      }
      builtin_strncpy(acStack_9c + 8,"MPL",4);
      builtin_strncpy(acStack_9c + 4,"rt S",4);
      builtin_strncpy(acStack_9c,"Impo",4);
      puVar7 = (undefined *)FUN_68099ab0(acStack_9c,500);
      return puVar7;
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0x1a74) + 0xc4);
    if ((-1 < iVar9) && (1 < (iVar9 - *(int *)(*(int *)(param_1 + 0x1a74) + 0xc0)) + 1)) {
      thunk_EXT_FUN_0000f4a8
                (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,
                 s_Please__select_EMPTY_PAD_68118f7c);
      _DAT_802458a4 = 2000;
      if (DAT_8024589c == '\0') {
        return &DAT_8024589c;
      }
      _DAT_802458a0 = 3;
      DAT_805922ac = 1;
      return &DAT_805922ac;
    }
    uVar8 = 0x30;
    *(undefined1 *)(param_1 + 0x1a7c) = 1;
  }
  if (0x79 < uVar8) {
    return (undefined *)0x82dfd314;
  }
  if ((((*(int *)(uVar8 * 0x28 + -0x7fe08570) == 9) || (uVar8 == 9 || uVar8 == 0x38)) ||
      (uVar8 == 0x36)) && (iVar9 = FUN_67fe4b88(), iVar9 == -1)) {
    return (undefined *)0x0;
  }
  uRam82dfd32c = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  iRam82dfd3c8 = -1;
  uRam82dfd3cc = 0;
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  _DAT_82dfd318 = uVar8;
  if (piRam82dfd3d8 != (int *)0x0) {
    (**(code **)(*piRam82dfd3d8 + 4))();
    piRam82dfd3d8 = (int *)0x0;
  }
  bVar1 = false;
  uRam82dfd438 = 0;
  uRam82dfd454 = 0;
  if (piRam82dfd43c != (int *)0x0) {
    (**(code **)(*piRam82dfd43c + 4))();
    piRam82dfd43c = (int *)0x0;
  }
  uRam82dfd329 = 0;
  uRam82dfd3c4 = 0;
  uVar13 = *(undefined4 *)(uVar8 * 0x28 + -0x7fe08570);
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar14 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(uVar13) {
  case 0:
  case 1:
  case 2:
    bVar2 = true;
    bVar1 = false;
    goto LAB_6809e8bc;
  case 3:
    bVar1 = true;
    bVar2 = false;
LAB_6809e8bc:
    uRam82dfd329 = 1;
    uVar14 = 0x47;
    bVar3 = false;
    break;
  case 4:
    uRam82dfd329 = 0;
    goto joined_r0x6809e8a8;
  case 5:
  case 8:
    break;
  default:
    bVar3 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    uVar14 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    uRam82dfd329 = 1;
    uVar14 = 0x47;
    bVar1 = false;
    bVar3 = true;
    break;
  case 9:
  case 10:
  case 0xb:
    uRam82dfd3c4 = FUN_67fe4b88();
    goto joined_r0x6809e8a8;
  case 0xc:
  case 0xf:
    uRam82dfd32c = FUN_67fe5e08(&DAT_82e46610);
    uRam82dfd340 = 0;
    uRam82dfd330 = 1;
    uRam82dfd334 = 0xffffffff;
joined_r0x6809e8a8:
    if ((uVar8 & 0xffffffbf) == 0x37) goto LAB_6809ea7a;
    goto LAB_6809ea66;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
    goto joined_r0x6809eaa4;
  }
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  if (uVar8 - 1 < 3) {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uRam82dfd3f8 = 0x45;
      uRam82dfd3f4 = 0x54495257;
LAB_6809e96c:
      FUN_6809e710(0x82dfd3dc,uVar14,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
    }
  }
  else {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar5 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar5 & 0xff00,0x4b4f);
      goto LAB_6809e96c;
    }
  }
  iRam82dfd3c8 = 0;
  if (bVar1) {
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    uVar14 = 0xd;
LAB_6809e9b0:
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0;
      uRam82dfd458 = 0x54495845;
      FUN_6809e710(0x82dfd440,uVar14,0x2c);
LAB_6809ea48:
      FUN_6809e730(0x82dfd440,0x2a,0xc);
      uRam82dfd450 = 1;
    }
LAB_6809ea52:
    if (!bVar3) {
      iRam82dfd3c8 = 1;
    }
  }
  else if (bVar2) {
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0x45;
      uRam82dfd45d = 0x4c;
      uRam82dfd458 = 0x434e4143;
      FUN_6809e710(0x82dfd440,0xd,0x2c);
      goto LAB_6809ea48;
    }
    goto LAB_6809ea52;
  }
switchD_6809e82c_caseD_d:
joined_r0x6809eaa4:
  if ((uVar8 & 0xffffffbf) != 0x37) {
LAB_6809ea66:
    iVar9 = iRam82dfd3c8 * 100;
    *(undefined4 *)(iVar9 + -0x7d202c2c) = 1;
    *(undefined1 *)(iVar9 + -0x7d202c14) = 1;
  }
LAB_6809ea7a:
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  uRam82dfd3c0 = uVar13;
  puVar7 = (undefined *)FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return puVar7;
}

