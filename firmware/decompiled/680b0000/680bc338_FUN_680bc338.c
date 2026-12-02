// FUN_680bc338 @ 0x680bc338 (364 bytes)

/* WARNING: Removing unreachable block (ram,0x680a47f6) */
/* WARNING: Removing unreachable block (ram,0x680a48ac) */
/* WARNING: Removing unreachable block (ram,0x680a48ec) */
/* WARNING: Removing unreachable block (ram,0x680a48fa) */
/* WARNING: Removing unreachable block (ram,0x680a4906) */
/* WARNING: Removing unreachable block (ram,0x680a48f4) */
/* WARNING: Removing unreachable block (ram,0x680a4910) */
/* WARNING: Removing unreachable block (ram,0x680a47fc) */
/* WARNING: Removing unreachable block (ram,0x680a482c) */
/* WARNING: Removing unreachable block (ram,0x680a483a) */
/* WARNING: Removing unreachable block (ram,0x680a4846) */
/* WARNING: Removing unreachable block (ram,0x680a4834) */
/* WARNING: Removing unreachable block (ram,0x680a488c) */
/* WARNING: Removing unreachable block (ram,0x680a4896) */
/* WARNING: Removing unreachable block (ram,0x680a48a6) */
/* WARNING: Removing unreachable block (ram,0x680a4b7c) */
/* WARNING: Removing unreachable block (ram,0x680a4a94) */
/* WARNING: Removing unreachable block (ram,0x680a6814) */
/* WARNING: Removing unreachable block (ram,0x680a4930) */
/* WARNING: Removing unreachable block (ram,0x680a67c2) */
/* WARNING: Removing unreachable block (ram,0x680a67e6) */
/* WARNING: Removing unreachable block (ram,0x680a67f6) */
/* WARNING: Removing unreachable block (ram,0x680a6802) */
/* WARNING: Removing unreachable block (ram,0x680a67f0) */
/* WARNING: Removing unreachable block (ram,0x680a680c) */
/* WARNING: Removing unreachable block (ram,0x680a493a) */
/* WARNING: Removing unreachable block (ram,0x680a4888) */
/* WARNING: Removing unreachable block (ram,0x680a4aa0) */
/* WARNING: Removing unreachable block (ram,0x680a4b46) */
/* WARNING: Removing unreachable block (ram,0x680a4afa) */
/* WARNING: Removing unreachable block (ram,0x680a4b0a) */
/* WARNING: Removing unreachable block (ram,0x680a491a) */
/* WARNING: Removing unreachable block (ram,0x680a492a) */
/* WARNING: Removing unreachable block (ram,0x680a4b4c) */
/* WARNING: Removing unreachable block (ram,0x680a4b56) */
/* WARNING: Removing unreachable block (ram,0x680a4b5a) */
/* WARNING: Removing unreachable block (ram,0x680a4b5e) */
/* WARNING: Removing unreachable block (ram,0x680a4b60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bc338(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char acStack_58 [4];
  char acStack_54 [4];
  uint uStack_50;
  char acStack_4c [4];
  undefined4 uStack_48;
  char acStack_44 [8];
  char acStack_3c [4];
  char acStack_38 [4];
  undefined1 auStack_34 [4];
  
  if (param_2 != 0x13) {
    iVar4 = FUN_680f9a30();
    iVar5 = prm_get(&DAT_82e009d0,0xe0,0xffffffff);
    uVar9 = (uint)(short)iVar4;
    iVar6 = prm_get(&DAT_82e009d0,0x79,uVar9);
    if (iVar5 != 10) {
      if (iVar6 + -1 == iVar5) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar5 + 1;
        iVar6 = prm_get(&DAT_82e009d0,0x6d,uVar9);
        if (iVar6 != 0) {
          iVar8 = 0;
          do {
            if (iVar4 != iVar8) {
              iVar7 = prm_get(&DAT_82e009d0,0x6d,(int)(short)iVar8);
              if ((iVar7 == iVar6) &&
                 (iVar7 = prm_get(&DAT_82e009d0,0x79,(int)(short)iVar8), iVar7 == iVar5)) {
                    /* "    Cannot Add" */
                    /* "    Cannot Add" */
                acStack_58[0] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0];
                acStack_58[1] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[1];
                acStack_58[2] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[2];
                acStack_58[3] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[3];
                acStack_54[0] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[4];
                acStack_54[1] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[5];
                acStack_54[2] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[6];
                acStack_54[3] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[7];
                uStack_50._0_1_ = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[8];
                uStack_50._1_1_ = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[9];
                uStack_50._2_1_ = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[10];
                uStack_50._3_1_ = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0xb];
                acStack_4c[0] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0xc];
                acStack_4c[1] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0xd];
                acStack_4c[2] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0xe];
                acStack_4c[3] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0xf];
                uStack_48._0_1_ = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x10];
                uStack_48._1_1_ = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x11];
                uStack_48._2_1_ = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x12];
                uStack_48._3_1_ = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x13];
                acStack_44[0] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x14];
                acStack_44[1] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x15];
                acStack_44[2] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x16];
                acStack_44[3] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x17];
                acStack_44[4] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x18];
                acStack_44[5] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x19];
                acStack_44[6] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x1a];
                acStack_44[7] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x1b];
                acStack_3c[0] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x1c];
                acStack_3c[1] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x1d];
                acStack_3c[2] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x1e];
                acStack_3c[3] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x1f];
                acStack_38[0] = s_Cannot_Add_MUTE_Grp_Conflict_680bc4a8[0x20];
                goto LAB_680bc45e;
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != 0xa0);
        }
        iVar6 = 0;
        iVar8 = 0;
        do {
          iVar7 = prm_get(&DAT_82e009d0,0x79,(int)(short)iVar6);
          iVar6 = iVar6 + 1;
          if (iVar7 == iVar5) {
            iVar8 = iVar8 + 1;
          }
        } while (iVar6 != 0xa0);
        if (iVar8 == 4) {
                    /* "MAX PAD NUMBER" */
                    /* "MAX PAD NUMBER" */
          acStack_58[0] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0];
          acStack_58[1] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[1];
          acStack_58[2] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[2];
          acStack_58[3] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[3];
          acStack_54[0] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[4];
          acStack_54[1] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[5];
          acStack_54[2] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[6];
          acStack_54[3] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[7];
          uStack_50._0_1_ = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[8];
          uStack_50._1_1_ = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[9];
          uStack_50._2_1_ = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[10];
          uStack_50._3_1_ = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0xb];
          acStack_4c[0] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0xc];
          acStack_4c[1] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0xd];
          acStack_4c[2] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0xe];
          acStack_4c[3] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0xf];
          uStack_48._0_1_ = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x10];
          uStack_48._1_1_ = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x11];
          uStack_48._2_1_ = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x12];
          uStack_48._3_1_ = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x13];
          acStack_44[0] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x14];
          acStack_44[1] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x15];
          acStack_44[2] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x16];
          acStack_44[3] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x17];
          acStack_44[4] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x18];
          acStack_44[5] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x19];
          acStack_44[6] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x1a];
          acStack_44[7] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x1b];
          acStack_3c[0] = s_MAX_PAD_NUMBER_FOR_GROUP_680bc4cc[0x1c];
LAB_680bc45e:
          uVar3 = FUN_68087d80(param_1,0);
          FUN_68099ab0(acStack_58,uVar3);
          return;
        }
        iVar6 = FUN_6809e6c8(iVar4);
        if (iVar6 == 0) {
          FUN_680a6c40(0xffffffff,iVar4);
          FUN_680848b0(iVar4,100,0);
        }
      }
      iVar4 = (**(code **)(_DAT_82e009d0 + 0x38))(&DAT_82e009d0,0x79,0);
      if (iVar4 == 0) {
        uStack_50 = uVar9;
        (**(code **)(_DAT_82e009d0 + 0x1c))(&DAT_82e009d0,0x79,auStack_34,acStack_38);
        if (uVar9 < 0x80000000) {
          FUN_67fdcca0(0x79,uVar9,iVar5);
        }
        else {
          uVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          FUN_67fdcc70(0x79,uVar3,iVar5);
        }
        uStack_48 = CONCAT22(uStack_48._2_2_,2);
        uVar1 = (**(code **)(_DAT_82e009d0 + 100))(&DAT_82e009d0);
        uStack_48 = CONCAT22(uVar1,(undefined2)uStack_48);
        acStack_44[0] = 'y';
        acStack_44[1] = '\0';
        acStack_44[2] = '\0';
        acStack_44[3] = '\0';
        iVar4 = FUN_680a6c30(0x82e009d4);
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            puVar2 = (undefined4 *)FUN_680a6bf8(0x82e009d4,(int)(short)iVar5);
            if (puVar2 != (undefined4 *)0x0) {
              (**(code **)*puVar2)(puVar2,&uStack_48);
            }
            iVar5 = iVar5 + 1;
          } while (iVar4 != iVar5);
        }
        FUN_6809ee60();
        return;
      }
      return;
    }
  }
  return;
}

