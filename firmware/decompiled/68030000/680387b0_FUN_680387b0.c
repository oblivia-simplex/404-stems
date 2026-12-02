// FUN_680387b0 @ 0x680387b0 (22 bytes)

/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x6809e90c) */
/* WARNING: Removing unreachable block (ram,0x6809e90e) */
/* WARNING: Removing unreachable block (ram,0x6809e91a) */
/* WARNING: Removing unreachable block (ram,0x6809e92a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_680387b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  short asStack_28 [2];
  
  switch(param_2) {
  case 0:
    FUN_6800c950();
    iVar10 = FUN_67ffdd30(asStack_28);
    if (iVar10 != -1) {
      FUN_68000f40(0,(int)asStack_28[0]);
      func_0x6807fce8();
    }
    FUN_68011920();
    func_0x68148640(10);
    return;
  default:
    return;
  case 3:
    thunk_EXT_FUN_0000e668(s_POP_UP__d_680389ec,uRam80592478);
    if ((iRam801f7bd0 == 9) && (iVar10 = FUN_67fe4b88(), iVar10 == -1)) {
      return;
    }
    uRam82dfd32c = 0xffffffff;
    FUN_67fe51f0();
    FUN_67fe4a30();
    FUN_680a34b8();
    FUN_67fe4a50();
    iRam82dfd3c8 = -1;
    _DAT_82dfd318 = 8;
    uRam82dfd3cc = 0;
    uRam82dfd3d4 = 0;
    uRam82dfd3f0 = 0;
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    bVar3 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    break;
  case 4:
    puVar6 = puRam80d3d970;
joined_r0x6803882c:
    while( true ) {
      while( true ) {
        if (DAT_80d3d96c == '\0') {
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x134c] =
               (char)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_;
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x134d] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_,1);
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x134e] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_,2);
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x134f] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_,3);
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1350] =
               (char)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_;
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1351] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_,1);
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1352] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_,2);
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1353] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_,3);
          puRam80d3d970 = puVar6;
          return;
        }
        puRam80d3d970 = puVar6 + 1;
        _uRam80592488 = *puVar6;
        if (puRam80d3d970 == (uint *)&DAT_80d3da78) {
          puRam80d3d970 = (uint *)0x80d3d978;
        }
        if (_DAT_80d3d974 == puRam80d3d970) {
          DAT_80d3d96c = '\0';
        }
        FUN_680011d8(_uRam80592488 & 0xff | 0x1000,
                     (int)(short)((ushort)_uRam80592488 & 0xff00 |
                                 (ushort)(_uRam80592488 >> 0x10) & 0xff));
        uVar7 = _uRam80592488 >> 8 & 0xff;
        if (6 < uVar7 - 0x55) break;
        FUN_68036540(0x82e0b71c,_uRam80592488 & 0xf,uVar7,uRam80592488._2_1_,uRam8059248b);
        puVar6 = puRam80d3d970;
      }
      puVar6 = puRam80d3d970;
      if (uVar7 == 8) goto code_r0x680388d4;
      if (uVar7 == 7) break;
      FUN_68032450(0x82dfeed0,_uRam80592488 & 0xf,uVar7,uRam80592488._2_1_,uRam8059248b);
      puVar6 = puRam80d3d970;
    }
    if ((_uRam80592488 & 0xf) == 2) {
      uVar9 = 0xe5;
    }
    else {
      if ((_uRam80592488 & 0xf) == 1) {
        uVar9 = 0xe4;
        goto code_r0x68038908;
      }
      if ((_uRam80592488 & 0xf) != 0) goto joined_r0x6803882c;
      uVar9 = 0xe3;
    }
    goto code_r0x68038908;
  case 5:
    puVar6 = (uint *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_;
    do {
      while( true ) {
        while( true ) {
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1348] == '\0') {
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_ = puVar6;
            uVar7 = (uint)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ >> 0x10;
            uVar8 = (uint)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ >> 0x18;
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1350] =
                 (char)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_;
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1351] =
                 (char)((uint)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ >> 8);
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1352] = (char)uVar7;
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1353] = (char)uVar8;
            return;
          }
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_ = puVar6 + 1;
          uVar7 = *puVar6;
          if ((uint *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_ == (uint *)0x802471a8) {
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_ =
                 (int)s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1354;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ ==
              s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_) {
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1348] = '\0';
          }
          cVar2 = (char)(uVar7 >> 0x10);
          if ((uVar7 & 0xf0) != 0xa0) break;
          func_0x6804f6a8(0x805917fc,uVar7 & 0xf,uVar7 >> 8 & 0xff,uVar7 >> 0x10 & 0xff);
          puVar6 = (uint *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_;
        }
        uVar8 = uVar7 >> 8 & 0xff;
        if (uVar8 != 0x55) break;
        uVar9 = 0;
code_r0x680389bc:
        iVar10 = (uVar7 & 0xf) * 0x50 + (uVar7 >> 0x10 & 0xff);
        if (cVar2 == '\x7f') {
          iVar10 = 0xa0;
        }
        prm_set(&DAT_82e009d0,0xf8,uVar9,iVar10);
        puVar6 = (uint *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_;
      }
      if (uVar8 == 0x54) {
        uVar9 = 1;
        goto code_r0x680389bc;
      }
      FUN_68032450(0x82dfeed0,uVar7 & 0xf,uVar8,cVar2,uVar7 >> 0x18);
      puVar6 = (uint *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4940_4_;
    } while( true );
  }
  uRam82dfd329 = 0;
  uRam82dfd3c4 = 0;
  iVar10 = iRam801f7bd0;
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar9 = 0x2b;
  bVar4 = false;
  bVar5 = false;
  switch(iRam801f7bd0) {
  case 0:
  case 1:
  case 2:
    bVar4 = true;
    bVar3 = false;
    goto LAB_6809e8bc;
  case 3:
    bVar3 = true;
    bVar4 = false;
LAB_6809e8bc:
    uRam82dfd329 = 1;
    uVar9 = 0x47;
    bVar5 = false;
    goto switchD_6809e82c_caseD_5;
  case 4:
    uRam82dfd329 = 0;
    break;
  case 5:
  case 8:
    goto switchD_6809e82c_caseD_5;
  default:
    bVar5 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    uVar9 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar4 = true;
    uRam82dfd329 = 1;
    uVar9 = 0x47;
    bVar3 = false;
    bVar5 = true;
switchD_6809e82c_caseD_5:
    uRam82dfd3d4 = 0;
    uRam82dfd3f0 = 0;
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar7 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar7 & 0xff00,0x4b4f);
      FUN_6809e710(0x82dfd3dc,uVar9,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
    }
    iRam82dfd3c8 = 0;
    if (bVar3) {
      uRam82dfd438 = 0;
      uRam82dfd454 = 0;
      if (piRam82dfd43c != (int *)0x0) {
        (**(code **)(*piRam82dfd43c + 4))();
        piRam82dfd43c = (int *)0x0;
      }
      uVar9 = 0xd;
LAB_6809e9b0:
      piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
      if (piRam82dfd43c != (int *)0x0) {
        uRam82dfd45c = 0;
        uRam82dfd458 = 0x54495845;
        FUN_6809e710(0x82dfd440,uVar9,0x2c);
LAB_6809ea48:
        FUN_6809e730(0x82dfd440,0x2a,0xc);
        uRam82dfd450 = 1;
      }
LAB_6809ea52:
      if (!bVar5) {
        iRam82dfd3c8 = 1;
      }
    }
    else if (bVar4) {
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
    break;
  case 9:
  case 10:
  case 0xb:
    uRam82dfd3c4 = FUN_67fe4b88();
    break;
  case 0xc:
  case 0xf:
    uRam82dfd32c = FUN_67fe5e08(&DAT_82e46610);
    uRam82dfd340 = 0;
    uRam82dfd330 = 1;
    uRam82dfd334 = 0xffffffff;
    break;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
  }
  iVar1 = iRam82dfd3c8 * 100;
  (&uRam82dfd3d4)[iRam82dfd3c8 * 0x19] = 1;
  (&uRam82dfd3ec)[iVar1] = 1;
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  iRam82dfd3c0 = iVar10;
  FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return;
code_r0x680388d4:
  if ((_uRam80592488 & 0xf) != 0) goto joined_r0x6803882c;
  uVar9 = 0xff;
code_r0x68038908:
  prm_set(&DAT_82e009d0,uVar9,uRam80592488._2_1_,0xffffffff);
  puVar6 = puRam80d3d970;
  goto joined_r0x6803882c;
}

