// FUN_6814acc8 @ 0x6814acc8 (144 bytes)

/* WARNING: Removing unreachable block (ram,0x68094cec) */

byte FUN_6814acc8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  byte bVar9;
  int iVar10;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_147 [255];
  undefined1 auStack_48 [8];
  uint uStack_40;
  int iStack_3c;
  
  FUN_68153b58(0x80d4e630);
  iVar5 = FUN_6809e458(param_2);
  if (iVar5 != 0) {
    FUN_6809e530();
  }
  FUN_6809e420(0x82e111c8,param_2);
  FUN_68151ce0(0x82e2cd08,param_2);
  uVar6 = FUN_6809e0e8(param_2);
  FUN_6809dfb0(uVar6,1);
  iVar5 = FUN_680955e0(param_2);
  if (iVar5 == 0) {
    FUN_6809ef00(param_2);
  }
  else {
    func_0x6805b690(0x82e2cd08,param_2);
    iVar5 = FUN_6809f8f0(param_2);
    if (iVar5 != 0) {
      uVar6 = FUN_6809e0e8(param_2);
      FUN_6809dfb0(uVar6,1);
      FUN_6809e388(param_2);
    }
  }
  uVar6 = FUN_680a6c50();
  iVar5 = FUN_6814e7c8(uVar6,uVar6);
  if ((iVar5 == 0) && (bRam82e2cd24 == '\0')) {
    return 0;
  }
  iVar5 = FUN_680a8728(0x6c2c);
  iVar2 = FUN_680a8728(0x5080);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar5 == 0) {
    return 0;
  }
  thunk_EXT_FUN_000036ee();
  uStack_14c = uRam82e2cd30;
  uStack_14c = thunk_EXT_FUN_0001ba94(&uStack_14c);
  uStack_150 = uRam82e2cd34;
  uStack_150 = thunk_EXT_FUN_0001ba94(&uStack_150);
  uStack_154 = uRam82e2cd38;
  uStack_154 = thunk_EXT_FUN_0001ba94(&uStack_154);
  uStack_158 = uRam82e2cd3c;
  uStack_158 = thunk_EXT_FUN_0001ba94(&uStack_158);
  uStack_15c = uRam82e2cd40;
  uStack_15c = thunk_EXT_FUN_0001ba94(&uStack_15c);
  uStack_160 = uRam82e2cd44;
  uStack_160 = thunk_EXT_FUN_0001ba94(&uStack_160);
  uStack_164 = uRam82e2cd48;
  uStack_164 = thunk_EXT_FUN_0001ba94(&uStack_164);
  uStack_168 = uRam82e2cd4c;
  uStack_168 = thunk_EXT_FUN_0001ba94(&uStack_168);
  uStack_16c = uRam82e2cd50;
  uStack_16c = thunk_EXT_FUN_0001ba94(&uStack_16c);
  uStack_170 = uRam82e2cd54;
  uStack_170 = thunk_EXT_FUN_0001ba94(&uStack_170);
  uStack_174 = uRam82e2cd58;
  uStack_174 = thunk_EXT_FUN_0001ba94(&uStack_174);
  uStack_178 = uRam82e2cd5c;
  uStack_178 = thunk_EXT_FUN_0001ba94(&uStack_178);
  uStack_17c = uRam82e2cd60;
  uStack_17c = thunk_EXT_FUN_0001ba94(&uStack_17c);
  uStack_180 = uRam82e2cd64;
  uStack_180 = thunk_EXT_FUN_0001ba94(&uStack_180);
  uStack_184 = uRam82e2cd68;
  uStack_184 = thunk_EXT_FUN_0001ba94(&uStack_184);
  uStack_188 = uRam82e2cd6c;
  uStack_188 = thunk_EXT_FUN_0001ba94(&uStack_188);
  uStack_18c = uRam82e2cd70;
  uStack_18c = thunk_EXT_FUN_0001ba94(&uStack_18c);
  uStack_190 = uRam82e2cd74;
  uStack_190 = thunk_EXT_FUN_0001ba94(&uStack_190);
  uStack_194 = uRam82e2cd78;
  uStack_194 = thunk_EXT_FUN_0001ba94(&uStack_194);
  uStack_198 = uRam82e2cd7c;
  uStack_198 = thunk_EXT_FUN_0001ba94(&uStack_198);
  uStack_19c = uRam82e2cd80;
  uStack_19c = thunk_EXT_FUN_0001ba94(&uStack_19c);
  uStack_1a0 = uRam82e2cd84;
  uStack_1a0 = thunk_EXT_FUN_0001ba94(&uStack_1a0);
  uStack_1a4 = uRam82e2cd88;
  uStack_1a4 = thunk_EXT_FUN_0001ba94(&uStack_1a4);
  uStack_1a8 = uRam82e2cd8c;
  uStack_1a8 = thunk_EXT_FUN_0001ba94(&uStack_1a8);
  uStack_1ac = uRam82e2cd90;
  uStack_1ac = thunk_EXT_FUN_0001ba94(&uStack_1ac);
  uStack_1b0 = uRam82e2cd94;
  uStack_1b0 = thunk_EXT_FUN_0001ba94(&uStack_1b0);
  uStack_1b4 = uRam82e2cd98;
  uStack_1b4 = thunk_EXT_FUN_0001ba94(&uStack_1b4);
  uStack_1b8 = uRam82e2cd9c;
  uStack_1b8 = thunk_EXT_FUN_0001ba94(&uStack_1b8);
  iVar10 = 0;
  puVar8 = (undefined4 *)0x82e495d0;
  do {
    iVar7 = iVar5 + iVar10;
    puVar8 = puVar8 + 9;
    *(undefined4 *)(iVar10 + -0x7d1d3228) = *puVar8;
    thunk_EXT_FUN_0000f75c(iVar7,iVar10 + -0x7d1d3228,0xac);
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7);
    *(undefined4 *)(iVar5 + iVar10) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 4);
    *(undefined4 *)(iVar7 + 4) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 8);
    *(undefined4 *)(iVar7 + 8) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0xc) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x10);
    *(undefined4 *)(iVar7 + 0x10) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x14);
    *(undefined4 *)(iVar7 + 0x14) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x18) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x1c);
    *(undefined4 *)(iVar7 + 0x1c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x20);
    *(undefined4 *)(iVar7 + 0x20) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x24);
    *(undefined4 *)(iVar7 + 0x24) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x28);
    *(undefined4 *)(iVar7 + 0x28) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x2c);
    *(undefined4 *)(iVar7 + 0x2c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x30);
    *(undefined4 *)(iVar7 + 0x30) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x34);
    *(undefined4 *)(iVar7 + 0x34) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x38);
    *(undefined4 *)(iVar7 + 0x38) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x3c);
    *(undefined4 *)(iVar7 + 0x3c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x40);
    *(undefined4 *)(iVar7 + 0x40) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x44);
    *(undefined4 *)(iVar7 + 0x44) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x48);
    *(undefined4 *)(iVar7 + 0x48) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x4c);
    *(undefined4 *)(iVar7 + 0x4c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x50);
    *(undefined4 *)(iVar7 + 0x50) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x54);
    *(undefined4 *)(iVar7 + 0x54) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 100);
    *(undefined4 *)(iVar7 + 100) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x58);
    *(undefined4 *)(iVar7 + 0x58) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x5c);
    *(undefined4 *)(iVar7 + 0x5c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x60);
    *(undefined4 *)(iVar7 + 0x60) = uVar3;
    thunk_EXT_FUN_0000f89e(iVar7 + 0x68,0x44);
    iVar10 = iVar10 + 0xac;
  } while (iVar10 != 0x6b80);
  iVar10 = 0;
  do {
    iVar7 = iVar2 + iVar10;
    thunk_EXT_FUN_0000f75c(iVar7,iVar10 + -0x7d1c3af8,0x80);
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7);
    *(undefined4 *)(iVar2 + iVar10) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 4);
    *(undefined4 *)(iVar7 + 4) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 8);
    *(undefined4 *)(iVar7 + 8) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0xc) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x10);
    *(undefined4 *)(iVar7 + 0x10) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x14);
    *(undefined4 *)(iVar7 + 0x14) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x18) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x1c);
    *(undefined4 *)(iVar7 + 0x1c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x20);
    *(undefined4 *)(iVar7 + 0x20) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x24);
    *(undefined4 *)(iVar7 + 0x24) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x28);
    *(undefined4 *)(iVar7 + 0x28) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x2c);
    *(undefined4 *)(iVar7 + 0x2c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x30);
    *(undefined4 *)(iVar7 + 0x30) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x34);
    *(undefined4 *)(iVar7 + 0x34) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x38);
    *(undefined4 *)(iVar7 + 0x38) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x3c);
    *(undefined4 *)(iVar7 + 0x3c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x40);
    *(undefined4 *)(iVar7 + 0x40) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x44);
    *(undefined4 *)(iVar7 + 0x44) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x48);
    *(undefined4 *)(iVar7 + 0x48) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x4c);
    *(undefined4 *)(iVar7 + 0x4c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x50);
    *(undefined4 *)(iVar7 + 0x50) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x54);
    *(undefined4 *)(iVar7 + 0x54) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x58);
    *(undefined4 *)(iVar7 + 0x58) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x5c);
    *(undefined4 *)(iVar7 + 0x5c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x60);
    *(undefined4 *)(iVar7 + 0x60) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 100);
    *(undefined4 *)(iVar7 + 100) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x68);
    *(undefined4 *)(iVar7 + 0x68) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x6c);
    *(undefined4 *)(iVar7 + 0x6c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x70);
    *(undefined4 *)(iVar7 + 0x70) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x74);
    *(undefined4 *)(iVar7 + 0x74) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x78);
    *(undefined4 *)(iVar7 + 0x78) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar7 + 0x7c);
    iVar10 = iVar10 + 0x80;
    *(undefined4 *)(iVar7 + 0x7c) = uVar3;
  } while (iVar10 != 0x5000);
  FUN_68094ad8(auStack_147,uVar6);
  iVar10 = FUN_680a4720(auStack_147,0x601);
  if (iVar10 < 0) {
    thunk_EXT_FUN_0000e668(0x8023cc7d);
    return 0;
  }
  iVar7 = FUN_680a3478(iVar10,0x82e2cd0c,0x10);
  if (iVar7 == 0x10) {
    thunk_EXT_FUN_0000408c(0);
    iVar7 = FUN_6814f2b0(0x82e2cd08,iVar10);
    if (iVar7 == 0) {
      pcVar4 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_680952c4;
    }
    else {
      thunk_EXT_FUN_0000408c(0);
      iVar7 = FUN_680a3478(iVar10,iVar5,0x6b80);
      if (iVar7 == 0x6b80) {
        thunk_EXT_FUN_0000408c(0);
        iVar7 = FUN_680a3478(iVar10,0x82e33a04,0xf00);
        if (iVar7 == 0xf00) {
          iVar7 = FUN_680a3478(iVar10,iVar2,0x5000);
          if (iVar7 == 0x5000) {
            FUN_68096bf0(iVar10,auStack_48);
            if (uStack_40 != 0x7b00 || iStack_3c != 0) {
              bVar1 = uStack_40 != 0xcb00;
              if (bVar1 || iStack_3c != 0) {
                uStack_40 = uStack_40 ^ 52000;
              }
              if (iStack_3c != 0 || bVar1 && uStack_40 != 0) {
                pcVar4 = (char *)0x8023cc2a;
                goto LAB_68095250;
              }
            }
            bVar9 = 1;
            uVar6 = 0x8023cd5a;
            goto LAB_6809525e;
          }
          pcVar4 = (char *)0x8023cbfb;
        }
        else {
          pcVar4 = (char *)0x8023cd2d;
        }
      }
      else {
        pcVar4 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_680952f8;
      }
    }
  }
  else {
    pcVar4 = s_Write_Error_HEAD_LENGTH_680952a8;
  }
LAB_68095250:
  thunk_EXT_FUN_0000e668(pcVar4);
  bVar9 = 0;
  uVar6 = 0x8023cd7b;
LAB_6809525e:
  thunk_EXT_FUN_0000e668(uVar6);
  FUN_680a8768(iVar5);
  FUN_680a8768(iVar2);
  FUN_680a4698(iVar10);
  if (bVar9 == 0) {
    thunk_EXT_FUN_0000e668(0x8023cad2);
  }
  bRam82e2cd24 = bVar9 ^ 1;
  uRam82e2cd28 = 0xffffffff;
  return bVar9;
}

