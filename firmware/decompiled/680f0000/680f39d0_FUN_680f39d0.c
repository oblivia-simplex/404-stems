// FUN_680f39d0 @ 0x680f39d0 (392 bytes)

/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Removing unreachable block (ram,0x6809e90c) */
/* WARNING: Removing unreachable block (ram,0x6809e90e) */
/* WARNING: Removing unreachable block (ram,0x6809e91a) */
/* WARNING: Removing unreachable block (ram,0x6809e92a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_680f39d0(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  
  sVar6 = prm_get(&DAT_82e009d0,0,0xffffffff);
  iVar7 = prm_get(&DAT_82e009d0,(int)(short)(sVar6 + 0x17),0xffffffff);
  if (iVar7 == 0) {
    thunk_EXT_FUN_0000f89e(0x82e01344,0x280);
    sVar6 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar6 = sVar6 * 0x10;
    FUN_680a2b80(0x82e01144,0x14,1,(int)sVar6);
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 1));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 2));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 3));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 4));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 5));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 6));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 7));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 8));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 9));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 10));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 0xb));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 0xc));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 0xd));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 0xe));
    FUN_680a2b80(0x82e01144,0x14,1,(int)(short)(sVar6 + 0xf));
    FUN_6809e748(0x82dfd314,0xd,0);
    post_cmd(0xf,0xffffffff,0);
    *(undefined1 *)(param_1 + 0x1a7d) = 1;
    iVar7 = FUN_6809a520();
    if (iVar7 != 0) {
      return;
    }
    thunk_EXT_FUN_0000e668(s_REQUEST_TOP_680a00d8);
    _DAT_8024587c = 1;
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    DAT_80592438 = 0;
    DAT_8059243a = 0;
    if (DAT_80592439 == '\0') {
      DAT_80592439 = '\x01';
    }
    FUN_6809a420(0x80591b24);
    return;
  }
  if ((iRam801f8c38 == 9) && (iVar7 = FUN_67fe4b88(), iVar7 == -1)) {
    return;
  }
  uRam82dfd32c = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  iRam82dfd3c8 = -1;
  _DAT_82dfd318 = 0x71;
  uRam82dfd3cc = 0;
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  if (piRam82dfd3d8 != (int *)0x0) {
    (**(code **)(*piRam82dfd3d8 + 4))();
    piRam82dfd3d8 = (int *)0x0;
  }
  bVar2 = false;
  uRam82dfd438 = 0;
  uRam82dfd454 = 0;
  if (piRam82dfd43c != (int *)0x0) {
    (**(code **)(*piRam82dfd43c + 4))();
    piRam82dfd43c = (int *)0x0;
  }
  uRam82dfd329 = 0;
  uRam82dfd3c4 = 0;
  iVar7 = iRam801f8c38;
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar8 = 0x2b;
  bVar3 = false;
  bVar4 = false;
  switch(iRam801f8c38) {
  case 0:
  case 1:
  case 2:
    bVar3 = true;
    bVar2 = false;
    goto LAB_6809e8bc;
  case 3:
    bVar2 = true;
    bVar3 = false;
LAB_6809e8bc:
    uRam82dfd329 = 1;
    uVar8 = 0x47;
    bVar4 = false;
    goto switchD_6809e82c_caseD_5;
  case 4:
    uRam82dfd329 = 0;
    break;
  case 5:
  case 8:
    goto switchD_6809e82c_caseD_5;
  default:
    bVar4 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    uVar8 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar3 = true;
    uRam82dfd329 = 1;
    uVar8 = 0x47;
    bVar2 = false;
    bVar4 = true;
switchD_6809e82c_caseD_5:
    uRam82dfd3d4 = 0;
    uRam82dfd3f0 = 0;
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar5 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar5 & 0xff00,0x4b4f);
      FUN_6809e710(0x82dfd3dc,uVar8,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
    }
    iRam82dfd3c8 = 0;
    if (bVar2) {
      uRam82dfd438 = 0;
      uRam82dfd454 = 0;
      if (piRam82dfd43c != (int *)0x0) {
        (**(code **)(*piRam82dfd43c + 4))();
        piRam82dfd43c = (int *)0x0;
      }
      uVar8 = 0xd;
LAB_6809e9b0:
      piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
      if (piRam82dfd43c != (int *)0x0) {
        uRam82dfd45c = 0;
        uRam82dfd458 = 0x54495845;
        FUN_6809e710(0x82dfd440,uVar8,0x2c);
LAB_6809ea48:
        FUN_6809e730(0x82dfd440,0x2a,0xc);
        uRam82dfd450 = 1;
      }
LAB_6809ea52:
      if (!bVar4) {
        iRam82dfd3c8 = 1;
      }
    }
    else if (bVar3) {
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
  iRam82dfd3c0 = iVar7;
  FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return;
}

