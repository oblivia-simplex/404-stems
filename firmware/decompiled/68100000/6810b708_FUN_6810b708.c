// FUN_6810b708 @ 0x6810b708 (1000 bytes)

uint FUN_6810b708(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_88;
  undefined2 uStack_84;
  undefined1 auStack_82 [30];
  undefined2 uStack_64;
  undefined1 uStack_62;
  undefined4 uStack_61;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  FUN_68084bd8(param_1,4,0xd);
  FUN_68084c18(param_1,0x78,0x2c);
  iStack_34 = *(int *)(param_1 + 4);
  iStack_30 = *(int *)(param_1 + 8);
  uStack_28 = *(undefined4 *)(param_1 + 0x10);
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_34);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_34,(int)(short)iStack_30,
               (int)(short)uStack_2c);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_34,
               (int)(short)((short)iStack_30 + 0xb),(int)(short)uStack_2c);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_34,
               (int)(short)((short)iStack_30 + 0x16),(int)(short)uStack_2c);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_34,
               (int)(short)((short)iStack_30 + 0x21),(int)(short)uStack_2c);
  uVar3 = (uint)(param_2 == 2) << 4;
  if (param_2 == 3) {
    uVar3 = 0x20;
  }
  FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_34,(int)(short)iStack_30,
               (int)(short)uStack_28);
  FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 0x1e),
               (int)(short)iStack_30,(int)(short)uStack_28);
  FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 0x3c),
               (int)(short)iStack_30,(int)(short)uStack_28);
  FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 0x5a),
               (int)(short)iStack_30,(int)(short)uStack_28);
  sVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar2 = FUN_6809fad0(0x82dfeed0,0x27b,(int)sVar1);
                    /* "o4)" */
  uStack_88 = 0;
  if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + uVar3 * 4) != iVar2) {
    if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 1) * 4) == iVar2) {
      uStack_88 = 1;
    }
    else if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 2) * 4) == iVar2) {
      uStack_88 = 2;
    }
    else if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 3) * 4) == iVar2) {
      uStack_88 = 3;
    }
    else if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 4) * 4) == iVar2) {
      uStack_88 = 4;
    }
    else if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 5) * 4) == iVar2) {
      uStack_88 = 5;
    }
    else if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 6) * 4) == iVar2) {
      uStack_88 = 6;
    }
    else if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 7) * 4) == iVar2) {
      uStack_88 = 7;
    }
    else if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 8) * 4) == iVar2) {
      uStack_88 = 8;
    }
    else if (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 9) * 4) == iVar2) {
      uStack_88 = 9;
    }
    else if (((uVar3 | 10) < 0x2a) &&
            (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 10) * 4) == iVar2)) {
      uStack_88 = 10;
    }
    else if (((uVar3 | 0xb) < 0x2a) &&
            (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 0xb) * 4) == iVar2)) {
      uStack_88 = 0xb;
    }
    else if (((uVar3 | 0xc) < 0x2a) &&
            (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 0xc) * 4) == iVar2)) {
      uStack_88 = 0xc;
    }
    else if (((uVar3 | 0xd) < 0x2a) &&
            (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 0xd) * 4) == iVar2)) {
      uStack_88 = 0xd;
    }
    else if (((uVar3 | 0xe) < 0x2a) &&
            (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 0xe) * 4) == iVar2)) {
      uStack_88 = 0xe;
    }
    else if (((uVar3 | 0xf) < 0x2a) &&
            (*(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uVar3 | 0xf) * 4) == iVar2)) {
      uStack_88 = 0xf;
    }
    else {
      uStack_88 = 0xffffffff;
    }
  }
  uVar4 = 0;
  do {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68084bd8(param_1,iStack_34 + (uVar4 & 3) * 0x1e,(uVar4 >> 2) * 0xb + iStack_30);
    FUN_68084c18(param_1,0x1e,0xb);
    uStack_40 = *(undefined4 *)(param_1 + 8);
    uStack_38 = *(undefined4 *)(param_1 + 0x10);
    uStack_3c = *(undefined4 *)(param_1 + 0xc);
    iStack_44 = *(int *)(param_1 + 4);
    if (uStack_88 == uVar4) {
      FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_44);
      FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
    }
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    if ((uVar3 + uVar4 < 0x2a) &&
       (iVar2 = *(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + uVar4 * 4 + uVar3 * 4),
       iVar2 != 0)) {
      if (iVar2 != 0x30) {
        FUN_6809b400(0x82dfeed0,&uStack_64,0x27c,iVar2,0xffffffff);
        iVar2 = thunk_EXT_FUN_0000f562(&uStack_64);
        goto joined_r0x6810ba6a;
      }
      uStack_64 = 0x2e44;
      uStack_62 = 0x44;
      uStack_61 = 0x58464a;
      iVar2 = thunk_EXT_FUN_0000f562(&uStack_64);
      if (6 < iVar2) goto LAB_6810ba6c;
LAB_6810ba48:
      thunk_EXT_FUN_0000e6ac(&uStack_84,7,s__s_s_s_80241652 + 4,&uStack_64);
    }
    else {
      uStack_64 = 0x2d;
      iVar2 = thunk_EXT_FUN_0000f562(&uStack_64);
joined_r0x6810ba6a:
      if (iVar2 < 7) goto LAB_6810ba48;
LAB_6810ba6c:
      thunk_EXT_FUN_0000e6ac(&uStack_84,6,s__s_s_s_80241652 + 4,&uStack_64);
      iVar2 = thunk_EXT_FUN_0000f562(&uStack_84);
      *(undefined2 *)((int)&uStack_84 + iVar2) = 0x2e2e;
      auStack_82[iVar2] = 0;
    }
    iVar2 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x84),&uStack_84);
    if (0x18 < iVar2) {
      thunk_EXT_FUN_0000e6ac(&uStack_84,5,s__s_s_s_80241652 + 4,&uStack_64);
      iVar2 = thunk_EXT_FUN_0000f562(&uStack_84);
      *(undefined2 *)((int)&uStack_84 + iVar2) = 0x2e2e;
      auStack_82[iVar2] = 0;
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_44 + 3),
                 (int)(short)((short)uStack_40 + 3),&uStack_84);
    uVar4 = uVar4 + 1;
    if (uVar4 == 0x10) {
      return uStack_88;
    }
  } while( true );
}

