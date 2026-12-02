// FUN_6805c770 @ 0x6805c770 (1676 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_6805c770(int param_1,uint param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte extraout_var;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_230 [8];
  undefined4 local_228;
  undefined4 local_224;
  undefined1 auStack_220 [255];
  undefined1 auStack_121 [255];
  char local_22;
  
  if (param_1 == 0) {
    return 0;
  }
  if (0xa0 < param_2) {
    return 0;
  }
  thunk_EXT_FUN_00003ffa(auStack_230);
  FUN_680963a0(&DAT_80591800,param_2);
  uVar2 = FUN_68012940(param_1);
  switch(uVar2) {
  case 0:
    iVar8 = FUN_68023b40(param_1,param_2,&local_228);
    if (iVar8 == 0) goto LAB_6805c8f4;
    iVar8 = FUN_680d6400(0x82e02e18,local_228,local_224,param_3);
LAB_6805c82a:
    FUN_680a4698(local_224);
    FUN_680a4698(local_228);
    if (iVar8 < 0) {
      FUN_680a4798(auStack_220);
      if (local_22 != '\0') {
        thunk_FUN_67fd5b90(auStack_121,auStack_220);
      }
    }
    else {
      FUN_680a4798(auStack_121);
    }
    break;
  case 1:
    iVar8 = FUN_68023b40(param_1,param_2,&local_228);
    if (iVar8 != 0) {
      iVar8 = FUN_680d6ab0(0x82e02e20,local_228,local_224,param_3);
      goto LAB_6805c82a;
    }
    goto LAB_6805c8f4;
  case 2:
    iVar8 = FUN_68023b40(param_1,param_2,&local_228);
    if (iVar8 != 0) {
      iVar8 = FUN_680d5dc0(0x82e02998,local_228,local_224,param_3);
      goto LAB_6805c82a;
    }
LAB_6805c8f4:
    iVar8 = -1;
    break;
  case 3:
    iVar8 = FUN_680a4720(param_1,0);
    if (iVar8 < 0) goto LAB_6805c8f4;
    FUN_680a4698();
    uVar2 = FUN_680a6c50();
    FUN_6809bb88(0x80d09054,param_2,0,uVar2);
    uVar2 = thunk_EXT_FUN_0000f4a8(0x80d09153,0x80d09054);
    iVar8 = thunk_EXT_FUN_0000f54c(uVar2,0x2e);
    *(undefined4 *)(iVar8 + 1) = 0x504d54;
    FUN_680a4798(0x80d09153);
    thunk_FUN_67fd5b90(0x80d09054,0x80d09153);
    DAT_80d09252 = (byte)~extraout_var >> 7;
    FUN_6808a6c0(0x80d09054);
    DataMemoryBarrier(0x1f);
    if (((DAT_805968e0 & 1) == 0) && (iVar8 = FUN_680876d4(&DAT_805968e0), iVar8 != 0)) {
      FUN_6806b930(0x80cfdd38);
      thunk_EXT_FUN_0000f38c(0x801255d1,0x80cfdd38,0x60080000);
      FUN_68087730(&DAT_805968e0);
    }
    iVar8 = FUN_680eaab0(0x80cfdd38,0x80d09054,param_1,1,param_3);
    if (iVar8 < 0) {
      FUN_680a4798(0x80d09054);
      if (DAT_80d09252 != 0) {
        thunk_FUN_67fd5b90(0x80d09153,0x80d09054);
      }
    }
    else {
      FUN_680a4798(0x80d09153);
      if (iVar8 == 0) {
        if ((param_3 == (code *)0x0) || (iVar8 = (*param_3)(), iVar8 == 0)) goto LAB_6805c8f4;
        iVar8 = -0x75;
      }
    }
    break;
  default:
    iVar8 = 0;
  }
  FUN_68030400();
  thunk_EXT_FUN_00003ffa(&local_228);
  if (iVar8 < 1) {
    FUN_6814a848(&DAT_80591800,param_2);
    return iVar8;
  }
  iVar3 = thunk_EXT_FUN_0000f54c(param_1,0x2f);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = thunk_EXT_FUN_0000f562(iVar3 + 1);
  do {
    iVar7 = iVar4;
    if (iVar7 < 1) {
      return 0;
    }
    iVar6 = iVar3 + -1 + iVar7;
    iVar4 = iVar7 + -1;
    iVar1 = iVar7;
    if (*(char *)(iVar6 + 1) == '.') goto joined_r0x6805c9b2;
    if (iVar7 < 2) {
      return 0;
    }
    iVar1 = iVar4;
    iVar4 = iVar7 + -2;
    if (*(char *)(iVar3 + -1 + iVar7) == '.') goto joined_r0x6805c9b2;
    if (iVar7 < 3) {
      return 0;
    }
    if (*(char *)(iVar6 + -1) == '.') {
      iVar4 = iVar7 + -3;
      iVar1 = iVar7 + -2;
      goto joined_r0x6805c9b2;
    }
    if (iVar7 < 4) {
      return 0;
    }
    iVar4 = iVar7 + -4;
  } while (*(char *)(iVar6 + -2) != '.');
  iVar1 = iVar7 + -3;
joined_r0x6805c9b2:
  if (iVar1 < 2) {
    return 0;
  }
  if (0x17 < iVar1) {
    iVar4 = 0x17;
  }
  thunk_EXT_FUN_0000f8ec(&DAT_80d09254,iVar3 + 1,iVar4);
  if (iVar4 < 0x18) {
    thunk_EXT_FUN_0000f85a(&DAT_80d09254 + iVar4,0x18 - iVar4);
    if ((uint)(int)DAT_80d09254 < 0x80000000) goto LAB_6805cb90;
LAB_6805ca0e:
    DAT_80d09254 = ' ';
    if ((uint)(int)DAT_80d09255 < 0x80000000) goto LAB_6805cb9c;
LAB_6805ca1e:
    DAT_80d09255 = ' ';
    if ((uint)(int)DAT_80d09256 < 0x80000000) goto LAB_6805cba8;
LAB_6805ca2e:
    DAT_80d09256 = ' ';
    if ((uint)(int)DAT_80d09257 < 0x80000000) goto LAB_6805cbb4;
LAB_6805ca3e:
    DAT_80d09257 = ' ';
    if ((uint)(int)DAT_80d09258 < 0x80000000) goto LAB_6805cbc0;
LAB_6805ca4e:
    DAT_80d09258 = ' ';
    if ((uint)(int)DAT_80d09259 < 0x80000000) goto LAB_6805cbcc;
LAB_6805ca5e:
    DAT_80d09259 = ' ';
    if ((uint)(int)DAT_80d0925a < 0x80000000) goto LAB_6805cbd8;
LAB_6805ca6e:
    DAT_80d0925a = ' ';
    if ((uint)(int)DAT_80d0925b < 0x80000000) goto LAB_6805cbe4;
LAB_6805ca7e:
    DAT_80d0925b = ' ';
    if ((uint)(int)DAT_80d0925c < 0x80000000) goto LAB_6805cbf0;
LAB_6805ca8e:
    DAT_80d0925c = ' ';
    if ((uint)(int)DAT_80d0925d < 0x80000000) goto LAB_6805cbfc;
LAB_6805ca9e:
    DAT_80d0925d = ' ';
    if ((uint)(int)DAT_80d0925e < 0x80000000) goto LAB_6805cc08;
LAB_6805caae:
    DAT_80d0925e = ' ';
    if ((uint)(int)DAT_80d0925f < 0x80000000) goto LAB_6805cc14;
LAB_6805cabe:
    DAT_80d0925f = ' ';
    if ((uint)(int)DAT_80d09260 < 0x80000000) goto LAB_6805cc20;
LAB_6805cace:
    DAT_80d09260 = ' ';
    if ((uint)(int)DAT_80d09261 < 0x80000000) goto LAB_6805cc2c;
LAB_6805cade:
    DAT_80d09261 = ' ';
    if ((uint)(int)DAT_80d09262 < 0x80000000) goto LAB_6805cc38;
LAB_6805caee:
    DAT_80d09262 = ' ';
    if ((uint)(int)DAT_80d09263 < 0x80000000) goto LAB_6805cc44;
LAB_6805cafe:
    DAT_80d09263 = ' ';
    if ((uint)(int)DAT_80d09264 < 0x80000000) goto LAB_6805cc50;
LAB_6805cb0e:
    DAT_80d09264 = ' ';
    if ((uint)(int)DAT_80d09265 < 0x80000000) goto LAB_6805cc5c;
LAB_6805cb1e:
    DAT_80d09265 = ' ';
    if ((uint)(int)DAT_80d09266 < 0x80000000) goto LAB_6805cc68;
LAB_6805cb2e:
    DAT_80d09266 = ' ';
    if ((uint)(int)DAT_80d09267 < 0x80000000) goto LAB_6805cc74;
LAB_6805cb3e:
    DAT_80d09267 = ' ';
    if ((uint)(int)DAT_80d09268 < 0x80000000) goto LAB_6805cc80;
LAB_6805cb4e:
    DAT_80d09268 = ' ';
    if ((uint)(int)DAT_80d09269 < 0x80000000) goto LAB_6805cc8c;
LAB_6805cb5e:
    DAT_80d09269 = ' ';
    if ((uint)(int)DAT_80d0926a < 0x80000000) goto LAB_6805cc98;
LAB_6805cb6e:
    DAT_80d0926a = ' ';
    if ((uint)(int)DAT_80d0926b < 0x80000000) goto LAB_6805cca4;
  }
  else {
    if (DAT_80d09254 < '\0') goto LAB_6805ca0e;
LAB_6805cb90:
    if (DAT_80d09255 < '\0') goto LAB_6805ca1e;
LAB_6805cb9c:
    if (DAT_80d09256 < '\0') goto LAB_6805ca2e;
LAB_6805cba8:
    if (DAT_80d09257 < '\0') goto LAB_6805ca3e;
LAB_6805cbb4:
    if (DAT_80d09258 < '\0') goto LAB_6805ca4e;
LAB_6805cbc0:
    if (DAT_80d09259 < '\0') goto LAB_6805ca5e;
LAB_6805cbcc:
    if (DAT_80d0925a < '\0') goto LAB_6805ca6e;
LAB_6805cbd8:
    if (DAT_80d0925b < '\0') goto LAB_6805ca7e;
LAB_6805cbe4:
    if (DAT_80d0925c < '\0') goto LAB_6805ca8e;
LAB_6805cbf0:
    if (DAT_80d0925d < '\0') goto LAB_6805ca9e;
LAB_6805cbfc:
    if (DAT_80d0925e < '\0') goto LAB_6805caae;
LAB_6805cc08:
    if (DAT_80d0925f < '\0') goto LAB_6805cabe;
LAB_6805cc14:
    if (DAT_80d09260 < '\0') goto LAB_6805cace;
LAB_6805cc20:
    if (DAT_80d09261 < '\0') goto LAB_6805cade;
LAB_6805cc2c:
    if (DAT_80d09262 < '\0') goto LAB_6805caee;
LAB_6805cc38:
    if (DAT_80d09263 < '\0') goto LAB_6805cafe;
LAB_6805cc44:
    if (DAT_80d09264 < '\0') goto LAB_6805cb0e;
LAB_6805cc50:
    if (DAT_80d09265 < '\0') goto LAB_6805cb1e;
LAB_6805cc5c:
    if (DAT_80d09266 < '\0') goto LAB_6805cb2e;
LAB_6805cc68:
    if (DAT_80d09267 < '\0') goto LAB_6805cb3e;
LAB_6805cc74:
    if (DAT_80d09268 < '\0') goto LAB_6805cb4e;
LAB_6805cc80:
    if (DAT_80d09269 < '\0') goto LAB_6805cb5e;
LAB_6805cc8c:
    if (DAT_80d0926a < '\0') goto LAB_6805cb6e;
LAB_6805cc98:
    if (-1 < DAT_80d0926b) goto LAB_6805cca4;
  }
  DAT_80d0926b = ' ';
LAB_6805cca4:
  FUN_6809ef00(param_2);
  iVar3 = FUN_680955e0(param_2);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_68095528(0x82e2cd08,param_2,0x200,iVar8 + 0x200);
  thunk_EXT_FUN_0000f84a(param_2 * 0x80 + -0x7d1c3af8,0x40,0xff);
  thunk_EXT_FUN_0000f89e(param_2 * 0x80 + -0x7d1c3ab8,0x40);
  FUN_680954e8(0x82e2cd08,param_2,&DAT_80d09254);
  FUN_68095768(&DAT_80591800,param_2);
  iVar8 = FUN_6809ef98(0x82e01144,0xa8,0);
  uVar5 = FUN_6809ef98(0x82e01144,0xaa,0);
  iVar3 = FUN_6809ef98(0x82e01144,0xa9,0);
  uVar2 = FUN_6809ef98(0x82e01144,0xab,0);
  if (iVar8 == 2) {
    prj_set_param(0x82e2cd08,0x70,0x20,param_2);
    iVar8 = 0;
  }
  prj_set_param(0x82e2cd08,0x6a,iVar8,param_2);
  if (iVar3 == 2) {
    uVar5 = uVar5 | 2;
  }
  prj_set_param(0x82e2cd08,0x75,uVar5,param_2);
  prj_set_param(0x82e2cd08,0x6b,iVar3 != 0,param_2);
  prj_set_param(0x82e2cd08,0x6e,uVar2,param_2);
  post_cmd(0x2c,0,0);
  return 0;
}

