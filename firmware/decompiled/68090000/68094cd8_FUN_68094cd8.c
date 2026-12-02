// FUN_68094cd8 @ 0x68094cd8 (1476 bytes)

byte FUN_68094cd8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  byte bVar9;
  int iVar10;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined1 auStack_147 [255];
  undefined1 auStack_48 [8];
  uint local_40;
  int iStack_3c;
  
  iVar2 = FUN_680a6c50();
  iVar5 = iVar2;
  if (param_2 != -1) {
    iVar5 = param_2;
  }
  iVar2 = FUN_6814e7c8(iVar2,iVar5);
  if ((iVar2 == 0) && (*(char *)(param_1 + 0x1c) == '\0')) {
    return 0;
  }
  iVar2 = FUN_680a8728(0x6c2c);
  iVar3 = FUN_680a8728(0x5080);
  if (iVar3 == 0) {
    return 0;
  }
  if (iVar2 == 0) {
    return 0;
  }
  thunk_EXT_FUN_000036ee();
  local_14c = *(undefined4 *)(param_1 + 0x28);
  local_14c = thunk_EXT_FUN_0001ba94(&local_14c);
  local_150 = *(undefined4 *)(param_1 + 0x2c);
  local_150 = thunk_EXT_FUN_0001ba94(&local_150);
  local_154 = *(undefined4 *)(param_1 + 0x30);
  local_154 = thunk_EXT_FUN_0001ba94(&local_154);
  local_158 = *(undefined4 *)(param_1 + 0x34);
  local_158 = thunk_EXT_FUN_0001ba94(&local_158);
  local_15c = *(undefined4 *)(param_1 + 0x38);
  local_15c = thunk_EXT_FUN_0001ba94(&local_15c);
  local_160 = *(undefined4 *)(param_1 + 0x3c);
  local_160 = thunk_EXT_FUN_0001ba94(&local_160);
  local_164 = *(undefined4 *)(param_1 + 0x40);
  local_164 = thunk_EXT_FUN_0001ba94(&local_164);
  local_168 = *(undefined4 *)(param_1 + 0x44);
  local_168 = thunk_EXT_FUN_0001ba94(&local_168);
  local_16c = *(undefined4 *)(param_1 + 0x48);
  local_16c = thunk_EXT_FUN_0001ba94(&local_16c);
  local_170 = *(undefined4 *)(param_1 + 0x4c);
  local_170 = thunk_EXT_FUN_0001ba94(&local_170);
  local_174 = *(undefined4 *)(param_1 + 0x50);
  local_174 = thunk_EXT_FUN_0001ba94(&local_174);
  local_178 = *(undefined4 *)(param_1 + 0x54);
  local_178 = thunk_EXT_FUN_0001ba94(&local_178);
  local_17c = *(undefined4 *)(param_1 + 0x58);
  local_17c = thunk_EXT_FUN_0001ba94(&local_17c);
  local_180 = *(undefined4 *)(param_1 + 0x5c);
  local_180 = thunk_EXT_FUN_0001ba94(&local_180);
  local_184 = *(undefined4 *)(param_1 + 0x60);
  local_184 = thunk_EXT_FUN_0001ba94(&local_184);
  local_188 = *(undefined4 *)(param_1 + 100);
  local_188 = thunk_EXT_FUN_0001ba94(&local_188);
  local_18c = *(undefined4 *)(param_1 + 0x68);
  local_18c = thunk_EXT_FUN_0001ba94(&local_18c);
  local_190 = *(undefined4 *)(param_1 + 0x6c);
  local_190 = thunk_EXT_FUN_0001ba94(&local_190);
  local_194 = *(undefined4 *)(param_1 + 0x70);
  local_194 = thunk_EXT_FUN_0001ba94(&local_194);
  local_198 = *(undefined4 *)(param_1 + 0x74);
  local_198 = thunk_EXT_FUN_0001ba94(&local_198);
  local_19c = *(undefined4 *)(param_1 + 0x78);
  local_19c = thunk_EXT_FUN_0001ba94(&local_19c);
  local_1a0 = *(undefined4 *)(param_1 + 0x7c);
  local_1a0 = thunk_EXT_FUN_0001ba94(&local_1a0);
  local_1a4 = *(undefined4 *)(param_1 + 0x80);
  local_1a4 = thunk_EXT_FUN_0001ba94(&local_1a4);
  local_1a8 = *(undefined4 *)(param_1 + 0x84);
  local_1a8 = thunk_EXT_FUN_0001ba94(&local_1a8);
  local_1ac = *(undefined4 *)(param_1 + 0x88);
  local_1ac = thunk_EXT_FUN_0001ba94(&local_1ac);
  local_1b0 = *(undefined4 *)(param_1 + 0x8c);
  local_1b0 = thunk_EXT_FUN_0001ba94(&local_1b0);
  local_1b4 = *(undefined4 *)(param_1 + 0x90);
  local_1b4 = thunk_EXT_FUN_0001ba94(&local_1b4);
  local_1b8 = *(undefined4 *)(param_1 + 0x94);
  local_1b8 = thunk_EXT_FUN_0001ba94(&local_1b8);
  iVar10 = 0;
  puVar8 = (undefined4 *)0x82e495d0;
  do {
    iVar7 = iVar2 + iVar10;
    puVar8 = puVar8 + 9;
    *(undefined4 *)(param_1 + 0xd0 + iVar10) = *puVar8;
    thunk_EXT_FUN_0000f75c(iVar7,param_1 + 0xd0 + iVar10,0xac);
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7);
    *(undefined4 *)(iVar2 + iVar10) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 4);
    *(undefined4 *)(iVar7 + 4) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 8);
    *(undefined4 *)(iVar7 + 8) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0xc) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x10);
    *(undefined4 *)(iVar7 + 0x10) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x14);
    *(undefined4 *)(iVar7 + 0x14) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x18) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x1c);
    *(undefined4 *)(iVar7 + 0x1c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x20);
    *(undefined4 *)(iVar7 + 0x20) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x24);
    *(undefined4 *)(iVar7 + 0x24) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x28);
    *(undefined4 *)(iVar7 + 0x28) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x2c);
    *(undefined4 *)(iVar7 + 0x2c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x30);
    *(undefined4 *)(iVar7 + 0x30) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x34);
    *(undefined4 *)(iVar7 + 0x34) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x38);
    *(undefined4 *)(iVar7 + 0x38) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x3c);
    *(undefined4 *)(iVar7 + 0x3c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x40);
    *(undefined4 *)(iVar7 + 0x40) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x44);
    *(undefined4 *)(iVar7 + 0x44) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x48);
    *(undefined4 *)(iVar7 + 0x48) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x4c);
    *(undefined4 *)(iVar7 + 0x4c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x50);
    *(undefined4 *)(iVar7 + 0x50) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x54);
    *(undefined4 *)(iVar7 + 0x54) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 100);
    *(undefined4 *)(iVar7 + 100) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x58);
    *(undefined4 *)(iVar7 + 0x58) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x5c);
    *(undefined4 *)(iVar7 + 0x5c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x60);
    *(undefined4 *)(iVar7 + 0x60) = uVar4;
    thunk_EXT_FUN_0000f89e(iVar7 + 0x68,0x44);
    iVar10 = iVar10 + 0xac;
  } while (iVar10 != 0x6b80);
  iVar10 = 0;
  do {
    iVar7 = iVar3 + iVar10;
    thunk_EXT_FUN_0000f75c(iVar7,param_1 + 0xf800 + iVar10,0x80);
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7);
    *(undefined4 *)(iVar3 + iVar10) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 4);
    *(undefined4 *)(iVar7 + 4) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 8);
    *(undefined4 *)(iVar7 + 8) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0xc) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x10);
    *(undefined4 *)(iVar7 + 0x10) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x14);
    *(undefined4 *)(iVar7 + 0x14) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x18) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x1c);
    *(undefined4 *)(iVar7 + 0x1c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x20);
    *(undefined4 *)(iVar7 + 0x20) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x24);
    *(undefined4 *)(iVar7 + 0x24) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x28);
    *(undefined4 *)(iVar7 + 0x28) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x2c);
    *(undefined4 *)(iVar7 + 0x2c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x30);
    *(undefined4 *)(iVar7 + 0x30) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x34);
    *(undefined4 *)(iVar7 + 0x34) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x38);
    *(undefined4 *)(iVar7 + 0x38) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x3c);
    *(undefined4 *)(iVar7 + 0x3c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x40);
    *(undefined4 *)(iVar7 + 0x40) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x44);
    *(undefined4 *)(iVar7 + 0x44) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x48);
    *(undefined4 *)(iVar7 + 0x48) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x4c);
    *(undefined4 *)(iVar7 + 0x4c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x50);
    *(undefined4 *)(iVar7 + 0x50) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x54);
    *(undefined4 *)(iVar7 + 0x54) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x58);
    *(undefined4 *)(iVar7 + 0x58) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x5c);
    *(undefined4 *)(iVar7 + 0x5c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x60);
    *(undefined4 *)(iVar7 + 0x60) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 100);
    *(undefined4 *)(iVar7 + 100) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x68);
    *(undefined4 *)(iVar7 + 0x68) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x6c);
    *(undefined4 *)(iVar7 + 0x6c) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x70);
    *(undefined4 *)(iVar7 + 0x70) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x74);
    *(undefined4 *)(iVar7 + 0x74) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x78);
    *(undefined4 *)(iVar7 + 0x78) = uVar4;
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7 + 0x7c);
    iVar10 = iVar10 + 0x80;
    *(undefined4 *)(iVar7 + 0x7c) = uVar4;
  } while (iVar10 != 0x5000);
  FUN_68094ad8(auStack_147,iVar5);
  iVar5 = FUN_680a4720(auStack_147,0x601);
  if (iVar5 < 0) {
    thunk_EXT_FUN_0000e668(0x8023cc7d);
    return 0;
  }
  iVar10 = FUN_680a3478(iVar5,param_1 + 4,0x10);
  if (iVar10 == 0x10) {
    thunk_EXT_FUN_0000408c(0);
    iVar10 = FUN_6814f2b0(param_1,iVar5);
    if (iVar10 == 0) {
      pcVar6 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_680952c4;
    }
    else {
      thunk_EXT_FUN_0000408c(0);
      iVar10 = FUN_680a3478(iVar5,iVar2,0x6b80);
      if (iVar10 == 0x6b80) {
        thunk_EXT_FUN_0000408c(0);
        iVar10 = FUN_680a3478(iVar5,param_1 + 0x6cfc,0xf00);
        if (iVar10 == 0xf00) {
          iVar10 = FUN_680a3478(iVar5,iVar3,0x5000);
          if (iVar10 == 0x5000) {
            FUN_68096bf0(iVar5,auStack_48);
            if (local_40 != 0x7b00 || iStack_3c != 0) {
              bVar1 = local_40 != 0xcb00;
              if (bVar1 || iStack_3c != 0) {
                local_40 = local_40 ^ 52000;
              }
              if (iStack_3c != 0 || bVar1 && local_40 != 0) {
                pcVar6 = (char *)0x8023cc2a;
                goto LAB_68095250;
              }
            }
            bVar9 = 1;
            uVar4 = 0x8023cd5a;
            goto LAB_6809525e;
          }
          pcVar6 = (char *)0x8023cbfb;
        }
        else {
          pcVar6 = (char *)0x8023cd2d;
        }
      }
      else {
        pcVar6 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_680952f8;
      }
    }
  }
  else {
    pcVar6 = s_Write_Error_HEAD_LENGTH_680952a8;
  }
LAB_68095250:
  thunk_EXT_FUN_0000e668(pcVar6);
  bVar9 = 0;
  uVar4 = 0x8023cd7b;
LAB_6809525e:
  thunk_EXT_FUN_0000e668(uVar4);
  FUN_680a8768(iVar2);
  FUN_680a8768(iVar3);
  FUN_680a4698(iVar5);
  if (bVar9 == 0) {
    thunk_EXT_FUN_0000e668(0x8023cad2);
  }
  *(byte *)(param_1 + 0x1c) = bVar9 ^ 1;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  return bVar9;
}

