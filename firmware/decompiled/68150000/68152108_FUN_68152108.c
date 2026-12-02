// FUN_68152108 @ 0x68152108 (1374 bytes)

undefined4
FUN_68152108(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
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
  
  iVar2 = FUN_680a8728(0x6c2c);
  if ((iVar2 == 0) || (iVar3 = FUN_680a8728(0x5080), iVar3 == 0)) {
    return 0;
  }
  thunk_EXT_FUN_000036ee();
  local_14c = *(undefined4 *)(param_1 + 0x7c14);
  local_14c = thunk_EXT_FUN_0001ba94(&local_14c);
  local_150 = *(undefined4 *)(param_1 + 0x7c18);
  local_150 = thunk_EXT_FUN_0001ba94(&local_150);
  local_154 = *(undefined4 *)(param_1 + 0x7c1c);
  local_154 = thunk_EXT_FUN_0001ba94(&local_154);
  local_158 = *(undefined4 *)(param_1 + 0x7c20);
  local_158 = thunk_EXT_FUN_0001ba94(&local_158);
  local_15c = *(undefined4 *)(param_1 + 0x7c24);
  local_15c = thunk_EXT_FUN_0001ba94(&local_15c);
  local_160 = *(undefined4 *)(param_1 + 0x7c28);
  local_160 = thunk_EXT_FUN_0001ba94(&local_160);
  local_164 = *(undefined4 *)(param_1 + 0x7c2c);
  local_164 = thunk_EXT_FUN_0001ba94(&local_164);
  local_168 = *(undefined4 *)(param_1 + 0x7c30);
  local_168 = thunk_EXT_FUN_0001ba94(&local_168);
  local_16c = *(undefined4 *)(param_1 + 0x7c34);
  local_16c = thunk_EXT_FUN_0001ba94(&local_16c);
  local_170 = *(undefined4 *)(param_1 + 0x7c38);
  local_170 = thunk_EXT_FUN_0001ba94(&local_170);
  local_174 = *(undefined4 *)(param_1 + 0x7c3c);
  local_174 = thunk_EXT_FUN_0001ba94(&local_174);
  local_178 = *(undefined4 *)(param_1 + 0x7c40);
  local_178 = thunk_EXT_FUN_0001ba94(&local_178);
  local_17c = *(undefined4 *)(param_1 + 0x7c44);
  local_17c = thunk_EXT_FUN_0001ba94(&local_17c);
  local_180 = *(undefined4 *)(param_1 + 0x7c48);
  local_180 = thunk_EXT_FUN_0001ba94(&local_180);
  local_184 = *(undefined4 *)(param_1 + 0x7c4c);
  local_184 = thunk_EXT_FUN_0001ba94(&local_184);
  local_188 = *(undefined4 *)(param_1 + 0x7c50);
  local_188 = thunk_EXT_FUN_0001ba94(&local_188);
  local_18c = *(undefined4 *)(param_1 + 0x7c54);
  local_18c = thunk_EXT_FUN_0001ba94(&local_18c);
  local_190 = *(undefined4 *)(param_1 + 0x7c58);
  local_190 = thunk_EXT_FUN_0001ba94(&local_190);
  local_194 = *(undefined4 *)(param_1 + 0x7c5c);
  local_194 = thunk_EXT_FUN_0001ba94(&local_194);
  local_198 = *(undefined4 *)(param_1 + 0x7c60);
  local_198 = thunk_EXT_FUN_0001ba94(&local_198);
  local_19c = *(undefined4 *)(param_1 + 0x7c64);
  local_19c = thunk_EXT_FUN_0001ba94(&local_19c);
  local_1a0 = *(undefined4 *)(param_1 + 0x7c68);
  local_1a0 = thunk_EXT_FUN_0001ba94(&local_1a0);
  local_1a4 = *(undefined4 *)(param_1 + 0x7c6c);
  local_1a4 = thunk_EXT_FUN_0001ba94(&local_1a4);
  local_1a8 = *(undefined4 *)(param_1 + 0x7c70);
  local_1a8 = thunk_EXT_FUN_0001ba94(&local_1a8);
  local_1ac = *(undefined4 *)(param_1 + 0x7c74);
  local_1ac = thunk_EXT_FUN_0001ba94(&local_1ac);
  local_1b0 = *(undefined4 *)(param_1 + 0x7c78);
  local_1b0 = thunk_EXT_FUN_0001ba94(&local_1b0);
  local_1b4 = *(undefined4 *)(param_1 + 0x7c7c);
  local_1b4 = thunk_EXT_FUN_0001ba94(&local_1b4);
  local_1b8 = *(undefined4 *)(param_1 + 0x7c80);
  local_1b8 = thunk_EXT_FUN_0001ba94(&local_1b8);
  iVar6 = 0;
  do {
    iVar7 = iVar2 + iVar6;
    thunk_EXT_FUN_0000f75c(iVar7,param_1 + 0x7cbc + iVar6,0xac);
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7);
    *(undefined4 *)(iVar2 + iVar6) = uVar4;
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
    iVar6 = iVar6 + 0xac;
  } while (iVar6 != 0x6b80);
  iVar6 = 0;
  do {
    iVar7 = iVar3 + iVar6;
    thunk_EXT_FUN_0000f75c(iVar7,param_1 + 0x14880 + iVar6,0x80);
    uVar4 = thunk_EXT_FUN_0001ba94(iVar7);
    *(undefined4 *)(iVar3 + iVar6) = uVar4;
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
    iVar6 = iVar6 + 0x80;
    *(undefined4 *)(iVar7 + 0x7c) = uVar4;
  } while (iVar6 != 0x5000);
  FUN_68094ad8(auStack_147,param_2);
  iVar6 = FUN_680a4720(auStack_147,0x601);
  if (iVar6 < 0) {
    thunk_EXT_FUN_0000e668(0x8023cb3f);
    return 0;
  }
  iVar7 = FUN_680a3478(iVar6,param_1 + 4,0x10);
  if (iVar7 == 0x10) {
    thunk_EXT_FUN_0000408c(0);
    iVar7 = FUN_6814fed0(param_1,iVar6,param_3,param_4,param_5);
    if (iVar7 == 0) {
      pcVar5 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_6815268c;
    }
    else {
      thunk_EXT_FUN_0000408c(0);
      iVar7 = FUN_680a3478(iVar6,iVar2,0x6b80);
      if (iVar7 == 0x6b80) {
        thunk_EXT_FUN_0000408c(0);
        iVar7 = FUN_680a3478(iVar6,param_1 + 0xe8e8,0xf00);
        if (iVar7 == 0xf00) {
          iVar7 = FUN_680a3478(iVar6,iVar3,0x5000);
          if (iVar7 == 0x5000) {
            FUN_68096bf0(iVar6,auStack_48);
            if (local_40 != 0x7b00 || iStack_3c != 0) {
              bVar1 = local_40 != 0xcb00;
              if (bVar1 || iStack_3c != 0) {
                local_40 = local_40 ^ 52000;
              }
              if (iStack_3c != 0 || bVar1 && local_40 != 0) {
                pcVar5 = (char *)0x8023caea;
                goto LAB_68152638;
              }
            }
            uVar8 = 1;
            uVar4 = 0x8023cb9b;
            goto LAB_68152646;
          }
          pcVar5 = (char *)0x8023cbfb;
        }
        else {
          pcVar5 = (char *)0x8023cb6c;
        }
      }
      else {
        pcVar5 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_681526c4;
      }
    }
  }
  else {
    pcVar5 = s_Write_Error_HEAD_LENGTH_2_68152670;
  }
LAB_68152638:
  thunk_EXT_FUN_0000e668(pcVar5);
  uVar8 = 0;
  uVar4 = 0x8023cbbe;
LAB_68152646:
  thunk_EXT_FUN_0000e668(uVar4);
  FUN_680a8768(iVar2);
  FUN_680a8768(iVar3);
  FUN_680a4698(iVar6);
  return uVar8;
}

