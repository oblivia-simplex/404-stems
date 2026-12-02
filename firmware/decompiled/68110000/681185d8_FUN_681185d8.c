// FUN_681185d8 @ 0x681185d8 (430 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681185d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_54 [32];
  char acStack_34 [4];
  char acStack_30 [4];
  char acStack_2c [4];
  char acStack_28 [4];
  char acStack_24 [4];
  char acStack_20 [4];
  char acStack_1c [8];
  
  if (param_2 == 0x34) {
    if (param_3 != 2) {
      if (param_3 != 1) {
        return 1;
      }
      iVar1 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
                    /* "Prj:%.02ld" */
      thunk_EXT_FUN_0000e680(acStack_34,s_Prj___02ld_80240599,iVar1 + 1);
      FUN_6809e748(0x82dfd314,0xd,acStack_34);
      if (*(int *)(param_1 + 0x1a90) == 2) {
        uVar3 = *(undefined4 *)(param_1 + 0x1a74);
        uVar2 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
        FUN_6811af38(uVar3,uVar2);
      }
      else if (*(int *)(param_1 + 0x1a90) == 1) {
        uVar3 = *(undefined4 *)(param_1 + 0x1a74);
        uVar2 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
        FUN_6811ae20(uVar3,uVar2);
      }
      prm_set(&DAT_82e009d0,0x85,0xffffffff,0xffffffff);
      FUN_680a0058(1);
    }
LAB_68118754:
    *(undefined1 *)(param_1 + 0x1a7c) = 0;
    return 1;
  }
  if (param_2 == 0x30) {
    if (param_3 == 2) goto LAB_68118754;
    if (param_3 == 1) {
      iVar1 = FUN_6808a8b0(0x82e0e980);
      if (iVar1 == 0) {
        uVar2 = prm_get(&DAT_82e009d0,0x86,0xffffffff);
        FUN_68092a88(auStack_54,uVar2);
        uVar3 = *(undefined4 *)(param_1 + 0x1a74);
        uVar2 = prm_get(&DAT_82e009d0,0x86,0xffffffff);
        FUN_6811a590(uVar3,uVar2,*(undefined4 *)(param_1 + 0x1a9c));
        prm_set(&DAT_82e009d0,0x86,0xffffffff,0xffffffff);
        *(undefined1 *)(param_1 + 0x1a7c) = 0;
        if (*(char *)(param_1 + 0x1a6c) == '\0') {
          uStack_6c = 0x4c504d;
          uStack_70 = 0x53207472;
          uStack_74 = 0x6f706d49;
          FUN_68099ab0(&uStack_74,500);
          return 1;
        }
        FUN_680a0058(0x1f);
        FUN_68094880(param_1,1);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
                    /* "Please wait," */
      acStack_34[0] = s_Please_wait__Importing____8024557c[0];
      acStack_34[1] = s_Please_wait__Importing____8024557c[1];
      acStack_34[2] = s_Please_wait__Importing____8024557c[2];
      acStack_34[3] = s_Please_wait__Importing____8024557c[3];
      acStack_30[0] = s_Please_wait__Importing____8024557c[4];
      acStack_30[1] = s_Please_wait__Importing____8024557c[5];
      acStack_30[2] = s_Please_wait__Importing____8024557c[6];
      acStack_30[3] = s_Please_wait__Importing____8024557c[7];
      acStack_2c[0] = s_Please_wait__Importing____8024557c[8];
      acStack_2c[1] = s_Please_wait__Importing____8024557c[9];
      acStack_2c[2] = s_Please_wait__Importing____8024557c[10];
      acStack_2c[3] = s_Please_wait__Importing____8024557c[0xb];
      acStack_28[0] = s_Please_wait__Importing____8024557c[0xc];
      acStack_28[1] = s_Please_wait__Importing____8024557c[0xd];
      acStack_28[2] = s_Please_wait__Importing____8024557c[0xe];
      acStack_28[3] = s_Please_wait__Importing____8024557c[0xf];
      acStack_24[0] = s_Please_wait__Importing____8024557c[0x10];
      acStack_24[1] = s_Please_wait__Importing____8024557c[0x11];
      acStack_24[2] = s_Please_wait__Importing____8024557c[0x12];
      acStack_24[3] = s_Please_wait__Importing____8024557c[0x13];
      acStack_20[0] = s_Please_wait__Importing____8024557c[0x14];
      acStack_20[1] = s_Please_wait__Importing____8024557c[0x15];
      acStack_20[2] = s_Please_wait__Importing____8024557c[0x16];
      acStack_20[3] = s_Please_wait__Importing____8024557c[0x17];
      acStack_1c[0] = s_Please_wait__Importing____8024557c[0x18];
      acStack_1c[1] = s_Please_wait__Importing____8024557c[0x19];
      FUN_68099ab0(acStack_34,500);
    }
  }
  return 1;
}

