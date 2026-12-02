// prj_set_param @ 0x680a01e0 (7356 bytes)
// Project/pad parameter setter; pushes changes to the voice engine (bank volume -> voice param 6)

/* Project/pad parameter setter; pushes changes to the voice engine (bank volume -> voice param 6)
    */

void prj_set_param(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  int iVar13;
  char *pcVar14;
  bool bVar15;
  char *local_2c;
  
  pcVar4 = (char *)FUN_67fe0030();
  iVar5 = bank_is_protected(param_1,param_2,param_4);
  if (iVar5 != 0) {
    FUN_6809f990(0x71);
    return;
  }
  sVar3 = (short)param_2;
  switch(param_2) {
  case 0:
    iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
    if (((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar5 == 0)) ||
       (iVar5 = FUN_6809be40(), iVar5 == 0xe)) {
      iVar8 = *(int *)(param_1 + 0x18);
      iVar5 = FUN_67fdf578(0x82e0e980);
      if (iVar8 + (int)pcVar4 * 10 == iVar5) {
        prj_set_param(param_1,1,*(int *)(param_1 + 0x18) == 0,0);
      }
      if (*(char **)(param_1 + 0x14) != pcVar4) {
        *(char **)(param_1 + 0x14) = pcVar4;
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
LAB_680a0314:
        FUN_6809e650(&DAT_82e009d0,(int)sVar3);
        FUN_67fdf858(0x80249734);
        return;
      }
    }
    break;
  case 1:
    iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
    if ((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar5 == 0)) {
      iVar5 = *(int *)(param_1 + 0x14);
      pcVar6 = (char *)FUN_67fdf578(0x82e0e980);
      if (pcVar4 + iVar5 * 10 == pcVar6) {
        thunk_EXT_FUN_0000e668(s_cannot_set_CUR_PAD_680a12fc);
      }
      else {
        if (pcVar4 != *(char **)(param_1 + 0x18)) {
          *(char **)(param_1 + 0x18) = pcVar4;
          FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
          prm_set(&DAT_82e009d0,0xea,*(undefined4 *)(param_1 + 0x14),0xffffffff);
          goto LAB_680a0314;
        }
        prm_set(&DAT_82e009d0,0xea,*(undefined4 *)(param_1 + 0x14),0xffffffff);
      }
    }
    break;
  default:
    if ((param_2 == 6) && (0x7fffffff < param_4)) {
      uVar12 = 6;
      goto LAB_680a129c;
    }
    break;
  case 10:
    if ((*(uint *)(param_1 + 0x28) & 0xffff) != ((uint)pcVar4 & 0xffff)) {
      uVar7 = ((uint)pcVar4 & 0xffff) + (*(uint *)(param_1 + 0x28) & 0x10000);
LAB_680a03c0:
      *(uint *)(param_1 + 0x28) = uVar7;
LAB_680a0718:
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      goto LAB_680a1324;
    }
    break;
  case 0xb:
    uVar7 = ((uint)pcVar4 & 1) * 0x10000;
    if ((*(uint *)(param_1 + 0x28) & 0x10000) != uVar7) {
      uVar7 = uVar7 | *(uint *)(param_1 + 0x28) & 0xffff;
      goto LAB_680a03c0;
    }
    break;
  case 0xc:
    if (*(char **)(param_1 + 0x2c) != pcVar4) {
      *(char **)(param_1 + 0x2c) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0xd:
    if (*(char **)(param_1 + 0x30) != pcVar4) {
      *(char **)(param_1 + 0x30) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0xe:
    if (*(char **)(param_1 + 0x34) != pcVar4) {
      *(char **)(param_1 + 0x34) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0xf:
    if (*(char **)(param_1 + 0x38) != pcVar4) {
      *(char **)(param_1 + 0x38) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0x10:
    if (*(char **)(param_1 + 0x3c) != pcVar4) {
      *(char **)(param_1 + 0x3c) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0x11:
    if (*(char **)(param_1 + 0x40) != pcVar4) {
      *(char **)(param_1 + 0x40) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0x12:
    if (*(char **)(param_1 + 0x44) != pcVar4) {
      *(char **)(param_1 + 0x44) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0x13:
    if (*(char **)(param_1 + 0x48) != pcVar4) {
      *(char **)(param_1 + 0x48) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0x14:
    if (*(char **)(param_1 + 0x4c) != pcVar4) {
      *(char **)(param_1 + 0x4c) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0x15:
    if (*(char **)(param_1 + 0x50) != pcVar4) {
      *(char **)(param_1 + 0x50) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0x16:
    if (*(char **)(param_1 + 0x54) != pcVar4) {
      *(char **)(param_1 + 0x54) = pcVar4;
      goto LAB_680a1324;
    }
    break;
  case 0x17:
    if ((*(uint *)(param_1 + 0x58) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x58) = (*(uint *)(param_1 + 0x58) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x18:
    if ((*(uint *)(param_1 + 0x5c) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x5c) = (*(uint *)(param_1 + 0x5c) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x19:
    if ((*(uint *)(param_1 + 0x60) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x60) = (*(uint *)(param_1 + 0x60) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x1a:
    if ((*(uint *)(param_1 + 100) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 100) = (*(uint *)(param_1 + 100) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x1b:
    if ((*(uint *)(param_1 + 0x68) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x68) = (*(uint *)(param_1 + 0x68) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x1c:
    if ((*(uint *)(param_1 + 0x6c) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x6c) = (*(uint *)(param_1 + 0x6c) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x1d:
    if ((*(uint *)(param_1 + 0x70) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x70) = (*(uint *)(param_1 + 0x70) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x1e:
    if ((*(uint *)(param_1 + 0x74) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x74) = (*(uint *)(param_1 + 0x74) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x1f:
    if ((*(uint *)(param_1 + 0x78) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x78) = (*(uint *)(param_1 + 0x78) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x20:
    if ((*(uint *)(param_1 + 0x7c) & 1) != ((uint)pcVar4 & 1)) {
      *(uint *)(param_1 + 0x7c) = (*(uint *)(param_1 + 0x7c) & 0x1fffe) + ((uint)pcVar4 & 1);
      goto LAB_680a1324;
    }
    break;
  case 0x21:
    uVar9 = *(uint *)(param_1 + 0x58) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x58) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x22:
    uVar9 = *(uint *)(param_1 + 0x5c) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x5c) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x23:
    uVar9 = *(uint *)(param_1 + 0x60) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x60) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x24:
    uVar9 = *(uint *)(param_1 + 100) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 100) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x25:
    uVar9 = *(uint *)(param_1 + 0x68) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x68) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x26:
    uVar9 = *(uint *)(param_1 + 0x6c) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x6c) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x27:
    uVar9 = *(uint *)(param_1 + 0x70) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x70) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x28:
    uVar9 = *(uint *)(param_1 + 0x74) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x74) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x29:
    uVar9 = *(uint *)(param_1 + 0x78) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x78) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x2a:
    uVar9 = *(uint *)(param_1 + 0x7c) & 1;
    uVar7 = ((uint)pcVar4 & 0xffff) << 1;
    if (uVar9 != uVar7) {
      *(uint *)(param_1 + 0x7c) = uVar7 | uVar9;
      goto LAB_680a0718;
    }
    break;
  case 0x2b:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)(uVar7 & 1) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xfffffffe;
      }
      else {
        uVar7 = uVar7 | 1;
      }
LAB_680a1320:
      *(uint *)(param_1 + 0x80) = uVar7;
      goto LAB_680a1324;
    }
    break;
  case 0x2c:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 3) >> 1) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xfffffffd;
      }
      else {
        uVar7 = uVar7 | 2;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x2d:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 7) >> 2) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xfffffffb;
      }
      else {
        uVar7 = uVar7 | 4;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x2e:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 0xf) >> 3) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xfffffff7;
      }
      else {
        uVar7 = uVar7 | 8;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x2f:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 0x1f) >> 4) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xffffffef;
      }
      else {
        uVar7 = uVar7 | 0x10;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x30:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 0x3f) >> 5) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xffffffdf;
      }
      else {
        uVar7 = uVar7 | 0x20;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x31:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 0x7f) >> 6) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xffffffbf;
      }
      else {
        uVar7 = uVar7 | 0x40;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x32:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 0xff) >> 7) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xffffff7f;
      }
      else {
        uVar7 = uVar7 | 0x80;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x33:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 0x1ff) >> 8) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xfffffeff;
      }
      else {
        uVar7 = uVar7 | 0x100;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x34:
    uVar7 = *(uint *)(param_1 + 0x80);
    if ((char *)((uVar7 & 0x3ff) >> 9) != pcVar4) {
      if (pcVar4 == (char *)0x0) {
        uVar7 = uVar7 & 0xfffffdff;
      }
      else {
        uVar7 = uVar7 | 0x200;
      }
      goto LAB_680a1320;
    }
    break;
  case 0x35:
    if ((*(uint *)(param_1 + 0x84) & 0xffff) != ((uint)pcVar4 & 0xffff)) {
      *(uint *)(param_1 + 0x84) = ((uint)pcVar4 & 0xffff) + (*(uint *)(param_1 + 0x84) & 0xffff0000)
      ;
      engine_set_pad_param(&DAT_80591800,0,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,1,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,2,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,3,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,4,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,5,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,6,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,7,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,8,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,9,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,10,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0xb,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0xc,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0xd,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0xe,6,pcVar4);
      uVar12 = 0xf;
LAB_680a127c:
      engine_set_pad_param(&DAT_80591800,uVar12,6,pcVar4);
      goto LAB_680a1324;
    }
    break;
  case 0x36:
    if ((*(uint *)(param_1 + 0x84) & 0xffff0000) != (int)pcVar4 * 0x10000) {
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xffff | (int)pcVar4 << 0x10;
      engine_set_pad_param(&DAT_80591800,0x10,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x11,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x12,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x13,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x14,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x15,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x16,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x17,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x18,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x19,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x1a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x1b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x1c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x1d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x1e,6,pcVar4);
      uVar12 = 0x1f;
      goto LAB_680a127c;
    }
    break;
  case 0x37:
    if ((*(uint *)(param_1 + 0x88) & 0xffff) != ((uint)pcVar4 & 0xffff)) {
      *(uint *)(param_1 + 0x88) = ((uint)pcVar4 & 0xffff) + (*(uint *)(param_1 + 0x88) & 0xffff0000)
      ;
      engine_set_pad_param(&DAT_80591800,0x20,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x21,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x22,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x23,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x24,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x25,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x26,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x27,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x28,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x29,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x2a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x2b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x2c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x2d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x2e,6,pcVar4);
      uVar12 = 0x2f;
      goto LAB_680a127c;
    }
    break;
  case 0x38:
    if ((*(uint *)(param_1 + 0x88) & 0xffff0000) != (int)pcVar4 * 0x10000) {
      *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 0xffff | (int)pcVar4 << 0x10;
      engine_set_pad_param(&DAT_80591800,0x30,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x31,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x32,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x33,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x34,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x35,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x36,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x37,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x38,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x39,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x3a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x3b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x3c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x3d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x3e,6,pcVar4);
      uVar12 = 0x3f;
      goto LAB_680a127c;
    }
    break;
  case 0x39:
    if ((*(uint *)(param_1 + 0x8c) & 0xffff) != ((uint)pcVar4 & 0xffff)) {
      *(uint *)(param_1 + 0x8c) = ((uint)pcVar4 & 0xffff) + (*(uint *)(param_1 + 0x8c) & 0xffff0000)
      ;
      engine_set_pad_param(&DAT_80591800,0x40,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x41,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x42,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x43,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x44,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x45,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x46,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x47,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x48,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x49,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x4a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x4b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x4c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x4d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x4e,6,pcVar4);
      uVar12 = 0x4f;
      goto LAB_680a127c;
    }
    break;
  case 0x3a:
    if ((*(uint *)(param_1 + 0x8c) & 0xffff0000) != (int)pcVar4 * 0x10000) {
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffff | (int)pcVar4 << 0x10;
      engine_set_pad_param(&DAT_80591800,0x50,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x51,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x52,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x53,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x54,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x55,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x56,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x57,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x58,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x59,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x5a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x5b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x5c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x5d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x5e,6,pcVar4);
      uVar12 = 0x5f;
      goto LAB_680a127c;
    }
    break;
  case 0x3b:
    if ((*(uint *)(param_1 + 0x90) & 0xffff) != ((uint)pcVar4 & 0xffff)) {
      *(uint *)(param_1 + 0x90) = ((uint)pcVar4 & 0xffff) + (*(uint *)(param_1 + 0x90) & 0xffff0000)
      ;
      engine_set_pad_param(&DAT_80591800,0x60,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x61,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x62,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,99,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,100,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x65,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x66,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x67,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x68,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x69,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x6a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x6b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x6c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x6d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x6e,6,pcVar4);
      uVar12 = 0x6f;
      goto LAB_680a127c;
    }
    break;
  case 0x3c:
    if ((*(uint *)(param_1 + 0x90) & 0xffff0000) != (int)pcVar4 * 0x10000) {
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xffff | (int)pcVar4 << 0x10;
      engine_set_pad_param(&DAT_80591800,0x70,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x71,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x72,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x73,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x74,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x75,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x76,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x77,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x78,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x79,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x7a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x7b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x7c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x7d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x7e,6,pcVar4);
      uVar12 = 0x7f;
      goto LAB_680a127c;
    }
    break;
  case 0x3d:
    if ((*(uint *)(param_1 + 0x94) & 0xffff) != ((uint)pcVar4 & 0xffff)) {
      *(uint *)(param_1 + 0x94) = ((uint)pcVar4 & 0xffff) + (*(uint *)(param_1 + 0x94) & 0xffff0000)
      ;
      engine_set_pad_param(&DAT_80591800,0x80,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x81,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x82,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x83,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x84,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x85,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x86,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x87,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x88,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x89,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x8a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x8b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x8c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x8d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x8e,6,pcVar4);
      uVar12 = 0x8f;
      goto LAB_680a127c;
    }
    break;
  case 0x3e:
    if ((*(uint *)(param_1 + 0x94) & 0xffff0000) != (int)pcVar4 * 0x10000) {
      *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xffff | (int)pcVar4 << 0x10;
      engine_set_pad_param(&DAT_80591800,0x90,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x91,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x92,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x93,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x94,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x95,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x96,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x97,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x98,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x99,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x9a,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x9b,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x9c,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x9d,6,pcVar4);
      engine_set_pad_param(&DAT_80591800,0x9e,6,pcVar4);
      uVar12 = 0x9f;
      goto LAB_680a127c;
    }
    break;
  case 0x3f:
    if (*pcVar4 == '\0') {
      iVar5 = param_1 + 0x98;
      uVar12 = 0x20;
LAB_680a2162:
      thunk_EXT_FUN_0000f83a(iVar5,uVar12,0x20);
    }
    else {
      *(char *)(param_1 + 0x98) = *pcVar4;
      if (pcVar4[1] == '\0') {
        iVar5 = param_1 + 0x99;
        uVar12 = 0x1f;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0x99) = pcVar4[1];
      if (pcVar4[2] == '\0') {
        iVar5 = param_1 + 0x9a;
        uVar12 = 0x1e;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0x9a) = pcVar4[2];
      if (pcVar4[3] == '\0') {
        iVar5 = param_1 + 0x9b;
        uVar12 = 0x1d;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0x9b) = pcVar4[3];
      if (pcVar4[4] == '\0') {
        iVar5 = param_1 + 0x9c;
        uVar12 = 0x1c;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0x9c) = pcVar4[4];
      if (pcVar4[5] == '\0') {
        iVar5 = param_1 + 0x9d;
        uVar12 = 0x1b;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0x9d) = pcVar4[5];
      if (pcVar4[6] == '\0') {
        iVar5 = param_1 + 0x9e;
        uVar12 = 0x1a;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0x9e) = pcVar4[6];
      if (pcVar4[7] == '\0') {
        iVar5 = param_1 + 0x9f;
        uVar12 = 0x19;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0x9f) = pcVar4[7];
      if (pcVar4[8] == '\0') {
        iVar5 = param_1 + 0xa0;
        uVar12 = 0x18;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa0) = pcVar4[8];
      if (pcVar4[9] == '\0') {
        iVar5 = param_1 + 0xa1;
        uVar12 = 0x17;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa1) = pcVar4[9];
      if (pcVar4[10] == '\0') {
        iVar5 = param_1 + 0xa2;
        uVar12 = 0x16;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa2) = pcVar4[10];
      if (pcVar4[0xb] == '\0') {
        iVar5 = param_1 + 0xa3;
        uVar12 = 0x15;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa3) = pcVar4[0xb];
      if (pcVar4[0xc] == '\0') {
        iVar5 = param_1 + 0xa4;
        uVar12 = 0x14;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa4) = pcVar4[0xc];
      if (pcVar4[0xd] == '\0') {
        iVar5 = param_1 + 0xa5;
        uVar12 = 0x13;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa5) = pcVar4[0xd];
      if (pcVar4[0xe] == '\0') {
        iVar5 = param_1 + 0xa6;
        uVar12 = 0x12;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa6) = pcVar4[0xe];
      if (pcVar4[0xf] == '\0') {
        iVar5 = param_1 + 0xa7;
        uVar12 = 0x11;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa7) = pcVar4[0xf];
      if (pcVar4[0x10] == '\0') {
        iVar5 = param_1 + 0xa8;
        uVar12 = 0x10;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa8) = pcVar4[0x10];
      if (pcVar4[0x11] == '\0') {
        iVar5 = param_1 + 0xa9;
        uVar12 = 0xf;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xa9) = pcVar4[0x11];
      if (pcVar4[0x12] == '\0') {
        iVar5 = param_1 + 0xaa;
        uVar12 = 0xe;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xaa) = pcVar4[0x12];
      if (pcVar4[0x13] == '\0') {
        iVar5 = param_1 + 0xab;
        uVar12 = 0xd;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xab) = pcVar4[0x13];
      if (pcVar4[0x14] == '\0') {
        iVar5 = param_1 + 0xac;
        uVar12 = 0xc;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xac) = pcVar4[0x14];
      if (pcVar4[0x15] == '\0') {
        iVar5 = param_1 + 0xad;
        uVar12 = 0xb;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xad) = pcVar4[0x15];
      if (pcVar4[0x16] == '\0') {
        iVar5 = param_1 + 0xae;
        uVar12 = 10;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xae) = pcVar4[0x16];
      if (pcVar4[0x17] == '\0') {
        iVar5 = param_1 + 0xaf;
        uVar12 = 9;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xaf) = pcVar4[0x17];
      if (pcVar4[0x18] == '\0') {
        iVar5 = param_1 + 0xb0;
        uVar12 = 8;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xb0) = pcVar4[0x18];
      if (pcVar4[0x19] == '\0') {
        iVar5 = param_1 + 0xb1;
        uVar12 = 7;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xb1) = pcVar4[0x19];
      if (pcVar4[0x1a] == '\0') {
        iVar5 = param_1 + 0xb2;
        uVar12 = 6;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xb2) = pcVar4[0x1a];
      if (pcVar4[0x1b] == '\0') {
        iVar5 = param_1 + 0xb3;
        uVar12 = 5;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xb3) = pcVar4[0x1b];
      if (pcVar4[0x1c] == '\0') {
        iVar5 = param_1 + 0xb4;
        uVar12 = 4;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xb4) = pcVar4[0x1c];
      if (pcVar4[0x1d] == '\0') {
        iVar5 = param_1 + 0xb5;
        uVar12 = 3;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xb5) = pcVar4[0x1d];
      if (pcVar4[0x1e] == '\0') {
        iVar5 = param_1 + 0xb6;
        uVar12 = 2;
        goto LAB_680a2162;
      }
      *(char *)(param_1 + 0xb6) = pcVar4[0x1e];
      if (pcVar4[0x1f] == '\0') {
        iVar5 = param_1 + 0xb7;
        uVar12 = 1;
        goto LAB_680a2162;
      }
    }
    *(undefined1 *)(param_1 + 0xb7) = 0;
LAB_680a1324:
    FUN_6809e650(&DAT_82e009d0,(int)sVar3);
    FUN_67fdf858(0x80249734);
    thunk_EXT_FUN_0000e668(0x8023cad2);
    *(undefined1 *)(param_1 + 0x1c) = 1;
    return;
  }
  if (0xa0 < param_4) {
    return;
  }
  iVar5 = FUN_6809f8f0(param_4);
  if (iVar5 == 0) {
    return;
  }
  switch(param_2 + -2) {
  case 0:
    iVar8 = param_4 * 0xac + param_1;
    if (pcVar4 == *(char **)(iVar8 + 0x138)) {
      uVar12 = 2;
LAB_680a129c:
      engine_set_pad_param(&DAT_80591800,param_4,uVar12,pcVar4);
      return;
    }
    iVar5 = 2;
    *(char **)(iVar8 + 0x138) = pcVar4;
    break;
  case 1:
    iVar5 = param_4 * 0xac + param_1;
    if (pcVar4 == *(char **)(iVar5 + 0x13c)) {
      return;
    }
    uVar12 = 3;
    *(char **)(iVar5 + 0x13c) = pcVar4;
    goto LAB_680a1814;
  case 2:
    iVar5 = param_4 * 0xac + param_1;
    if (pcVar4 == *(char **)(iVar5 + 0x140)) {
      return;
    }
    uVar12 = 4;
    *(char **)(iVar5 + 0x140) = pcVar4;
    goto LAB_680a1814;
  case 3:
    iVar8 = param_4 * 0xac + param_1;
    if (pcVar4 == *(char **)(iVar8 + 0x144)) {
      return;
    }
    iVar5 = 5;
    *(char **)(iVar8 + 0x144) = pcVar4;
    break;
  case 4:
    iVar8 = param_4 * 0xac + param_1;
    if (pcVar4 == *(char **)(iVar8 + 0x148)) {
      return;
    }
    iVar5 = 6;
    *(char **)(iVar8 + 0x148) = pcVar4;
    break;
  case 5:
    iVar8 = param_4 * 0xac + param_1;
    if (pcVar4 == *(char **)(iVar8 + 0x14c)) {
      return;
    }
    iVar5 = 7;
    *(char **)(iVar8 + 0x14c) = pcVar4;
    break;
  default:
    goto switchD_680a13a4_caseD_6;
  case 7:
    iVar8 = param_4 * 0xac + param_1;
    if (pcVar4 == *(char **)(iVar8 + 0x154)) {
      return;
    }
    iVar5 = 9;
    *(char **)(iVar8 + 0x154) = pcVar4;
    break;
  case 0x65:
    iVar5 = param_4 * 0xac + param_1;
    puVar1 = (undefined4 *)(iVar5 + 0xd4);
    local_2c = (char *)*puVar1;
    bVar15 = local_2c != pcVar4;
    pcVar6 = pcVar4;
    if (bVar15) {
      iVar8 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
      if (((pcVar4 != (char *)0x200) && (iVar8 == 1)) &&
         (pcVar6 = (char *)FUN_68067618(param_4,pcVar4,*puVar1,0x200,
                                        *(undefined4 *)(&DAT_82e495ec + param_4 * 0x24)),
         pcVar6 == (char *)0xffffffff)) {
        return;
      }
      iVar8 = prm_get(&DAT_82e009d0,0xf4,0xffffffff);
      if (iVar8 == 1) {
        iVar8 = param_4 * 0xac + param_1;
        if (*(int *)(iVar8 + 0xe4) == 0) {
          uVar7 = *(int *)(&DAT_82e495ec + param_4 * 0x24) * -2000 + *(int *)(iVar8 + 0xd8);
        }
        else {
          uVar7 = *(uint *)(iVar8 + 0xfc);
        }
        pcVar14 = (char *)(uVar7 & ~((int)uVar7 >> 0x1f));
        if ((int)pcVar14 < (int)pcVar6) {
          pcVar6 = pcVar14;
        }
      }
      *puVar1 = pcVar6;
    }
    puVar1 = (undefined4 *)(iVar5 + 0xd8);
    pcVar14 = (char *)*puVar1;
    pcVar11 = pcVar6 + *(int *)(&DAT_82e495ec + param_4 * 0x24) * 2000;
    if (pcVar14 < pcVar11) {
      *puVar1 = pcVar11;
      pcVar14 = pcVar11;
    }
    iVar5 = param_4 * 0xac + param_1;
    puVar1 = (undefined4 *)(iVar5 + 0xfc);
    pcVar11 = (char *)*puVar1;
    if (pcVar11 < pcVar6) {
      *puVar1 = pcVar6;
      pcVar11 = pcVar6;
    }
    FUN_6809e600(param_4,pcVar6,pcVar14,pcVar11);
    if ((*(uint *)(iVar5 + 0x10c) | 2) == 2) {
LAB_680a1f5a:
      FUN_6809d128(&DAT_80591800,param_4);
      goto joined_r0x680a1cfc;
    }
    goto LAB_680a203e;
  case 0x66:
    iVar5 = param_4 * 0xac + param_1;
    puVar1 = (undefined4 *)(iVar5 + 0xd8);
    local_2c = (char *)*puVar1;
    bVar15 = local_2c != pcVar4;
    pcVar6 = pcVar4;
    if (bVar15) {
      iVar8 = *(int *)(&DAT_82e495ec + param_4 * 0x24);
      iVar13 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
      if (((iVar13 == 1) && (pcVar4 != *(char **)(param_4 * 0xac + param_1 + 0xd0))) &&
         (pcVar6 = (char *)FUN_68067618(param_4,pcVar4,*puVar1,0x200,
                                        *(int *)(&DAT_82e495ec + param_4 * 0x24)),
         pcVar6 == (char *)0xffffffff)) {
        return;
      }
      iVar13 = prm_get(&DAT_82e009d0,0xf4,0xffffffff);
      iVar10 = param_4 * 0xac + param_1;
      pcVar14 = (char *)(iVar8 * 2000 + *(int *)(iVar10 + 0xd4));
      if (iVar13 == 1) {
        pcVar11 = pcVar14;
        if (*(int *)(iVar10 + 0xe4) != 0) {
          pcVar11 = *(char **)(param_4 * 0xac + param_1 + 0xfc);
        }
        if ((int)pcVar6 < (int)pcVar11) {
          pcVar6 = pcVar11;
        }
      }
      if (pcVar6 < pcVar14) {
        pcVar6 = pcVar14;
      }
      *puVar1 = pcVar6;
    }
    puVar1 = (undefined4 *)(iVar5 + 0xfc);
    pcVar14 = (char *)*puVar1;
    if (pcVar6 < pcVar14) {
      *puVar1 = pcVar6;
      pcVar14 = pcVar6;
    }
    iVar5 = param_4 * 0xac + param_1;
    FUN_6809e600(param_4,*(undefined4 *)(iVar5 + 0xd4),pcVar6,pcVar14);
    if ((*(uint *)(iVar5 + 0x10c) | 2) == 3) goto LAB_680a1f5a;
LAB_680a203e:
    if (!bVar15) {
      return;
    }
    goto LAB_680a1e12;
  case 0x67:
    puVar1 = (undefined4 *)(param_4 * 0xac + param_1 + 0xdc);
    if ((char *)*puVar1 == pcVar4) {
      return;
    }
    *puVar1 = pcVar4;
    iVar5 = 0x69;
    break;
  case 0x68:
    piVar2 = (int *)(param_4 * 0xac + param_1 + 0xe0);
    if ((char *)*piVar2 == pcVar4) {
      return;
    }
    *piVar2 = (int)pcVar4;
    engine_set_pad_param(&DAT_80591800,param_4,0x6a,pcVar4);
    if (*piVar2 != 0) goto LAB_680a1fa8;
    goto LAB_680a1e12;
  case 0x69:
    piVar2 = (int *)(param_4 * 0xac + param_1 + 0xe4);
    if (pcVar4 == (char *)0x0) {
      if (*piVar2 == 0) {
        return;
      }
      *piVar2 = 0;
      iVar5 = 0x6b;
      pcVar4 = (char *)0x0;
      break;
    }
    if (*piVar2 != 0) {
      return;
    }
    *piVar2 = 0x7fffffff;
    engine_set_pad_param(&DAT_80591800,param_4,0x6b,0x7fffffff);
    iVar5 = param_4 * 0xac + param_1;
    if ((*(uint *)(iVar5 + 0x10c) | 2) == 3) {
      iVar13 = *(int *)(iVar5 + 0xfc);
      if (iVar13 == *(int *)(iVar5 + 0xd4)) {
        iVar8 = *(int *)(param_4 * 0xac + param_1 + 0xd8);
        *(int *)(iVar5 + 0xfc) = iVar8;
        iVar5 = iVar8;
LAB_680a1f8c:
        FUN_6809e600(param_4,iVar13,iVar8,iVar5);
        FUN_67fe6a68(&DAT_80591800,param_4);
        FUN_6809d128(&DAT_80591800,param_4);
      }
    }
    else {
      iVar8 = *(int *)(iVar5 + 0xfc);
      if (iVar8 == *(int *)(iVar5 + 0xd8)) {
        iVar13 = *(int *)(param_4 * 0xac + param_1 + 0xd4);
        *(int *)(iVar5 + 0xfc) = iVar13;
        iVar5 = iVar13;
        goto LAB_680a1f8c;
      }
    }
LAB_680a1fa8:
    iVar5 = param_4 * 0xac + param_1;
    *(uint *)(iVar5 + 0xf8) = *(uint *)(iVar5 + 0xf8) & 0xffffffdf;
    goto LAB_680a1e12;
  case 0x6a:
    puVar1 = (undefined4 *)(param_4 * 0xac + param_1 + 0xe8);
    if ((char *)*puVar1 == pcVar4) {
      return;
    }
    *puVar1 = pcVar4;
    iVar5 = 0x6c;
    break;
  case 0x6b:
    puVar1 = (undefined4 *)(param_4 * 0xac + param_1 + 0xec);
    if ((char *)*puVar1 == pcVar4) {
      return;
    }
    *puVar1 = pcVar4;
    iVar5 = 0x6d;
    break;
  case 0x6c:
    puVar1 = (undefined4 *)(param_4 * 0xac + param_1 + 0xf0);
    if ((char *)*puVar1 == pcVar4) {
      return;
    }
    *puVar1 = pcVar4;
    uVar12 = 0x6e;
LAB_680a1814:
    engine_set_pad_param(&DAT_80591800,param_4,uVar12,pcVar4);
LAB_680a181c:
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    goto LAB_680a1e12;
  case 0x6d:
    puVar1 = (undefined4 *)(param_4 * 0xac + param_1 + 0xf4);
    if ((char *)*puVar1 == pcVar4) {
      return;
    }
    *puVar1 = pcVar4;
    engine_set_pad_param(&DAT_80591800,param_4,0x6f,pcVar4);
    iVar5 = FUN_67fdf580(&DAT_82e46610);
    if (iVar5 != 0) {
      return;
    }
    goto LAB_680a181c;
  case 0x6e:
    puVar1 = (undefined4 *)(param_4 * 0xac + param_1 + 0xf8);
    pcVar6 = (char *)*puVar1;
    if (pcVar6 == pcVar4) {
      return;
    }
    *puVar1 = pcVar4;
    if ((((uint)pcVar6 ^ (uint)pcVar4) & 6) == 0) {
      iVar5 = 0x70;
      break;
    }
    FUN_6809be50(param_4);
    FUN_6809d128(&DAT_80591800,param_4);
    goto LAB_680a1e12;
  case 0x6f:
    iVar5 = param_4 * 0xac + param_1;
    puVar1 = (undefined4 *)(iVar5 + 0xfc);
    local_2c = (char *)*puVar1;
    pcVar6 = pcVar4;
    if (local_2c != pcVar4) {
      iVar8 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
      if ((iVar8 == 1) &&
         (pcVar6 = (char *)FUN_68067618(param_4,pcVar4,*puVar1,0x200,
                                        *(undefined4 *)(&DAT_82e495ec + param_4 * 0x24)),
         pcVar6 == (char *)0xffffffff)) {
        return;
      }
      *puVar1 = pcVar6;
    }
    pcVar14 = *(char **)(iVar5 + 0xd8);
    if (pcVar14 < pcVar6) {
      *puVar1 = pcVar14;
      pcVar6 = pcVar14;
    }
    pcVar11 = *(char **)(param_4 * 0xac + param_1 + 0xd4);
    if (pcVar6 < pcVar11) {
      *puVar1 = pcVar11;
      pcVar6 = pcVar11;
    }
    FUN_6809e600(param_4,pcVar11,pcVar14,pcVar6);
joined_r0x680a1cfc:
    if (local_2c == pcVar4) {
      return;
    }
    goto LAB_680a1e12;
  case 0x70:
    iVar5 = param_4 * 0xac + param_1;
    if (*(char **)(iVar5 + 0x100) == pcVar4) {
      return;
    }
    *(char **)(iVar5 + 0x100) = pcVar4;
    if (pcVar4 != (char *)0x0) {
      *(undefined4 *)(param_4 * 0xac + param_1 + 0xe4) = 1;
    }
    iVar5 = 0x72;
    break;
  case 0x71:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x104) == pcVar4) {
      return;
    }
    iVar5 = 0x73;
    *(char **)(iVar8 + 0x104) = pcVar4;
    break;
  case 0x72:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x108) == pcVar4) {
      return;
    }
    iVar5 = 0x74;
    *(char **)(iVar8 + 0x108) = pcVar4;
    break;
  case 0x73:
    iVar5 = param_4 * 0xac + param_1;
    pcVar6 = *(char **)(iVar5 + 0x10c);
    if (pcVar6 == pcVar4) {
      return;
    }
    piVar2 = (int *)(iVar5 + 0xfc);
    iVar8 = *piVar2;
    *(char **)(iVar5 + 0x10c) = pcVar4;
    if (((uint)pcVar4 & 0xfffffffd) == 1) {
      iVar13 = param_4 * 0xac + param_1;
      iVar5 = *(int *)(iVar13 + 0xd4);
      iVar13 = *(int *)(iVar13 + 0xd8);
      if (iVar8 == iVar5) {
        *piVar2 = iVar13;
        iVar5 = iVar8;
        iVar8 = iVar13;
      }
    }
    else {
      iVar5 = param_4 * 0xac + param_1;
      iVar13 = *(int *)(iVar5 + 0xd8);
      iVar5 = *(int *)(iVar5 + 0xd4);
      if (iVar8 == iVar13) {
        *piVar2 = iVar5;
        iVar13 = iVar8;
        iVar8 = iVar5;
      }
    }
    FUN_6809e600(param_4,iVar5,iVar13,iVar8);
    if (((int)pcVar6 % 2 != (int)pcVar4 % 2) &&
       ((iVar5 = sys_get(&DAT_80591adc,0x143,0), iVar5 == 1 ||
        (iVar5 = FUN_67ff8058(&DAT_80591800,param_4,0xe,0xffffffff), iVar5 != 0)))) {
      FUN_6809be50(param_4);
      FUN_6809cfc8(&DAT_80591800);
      iVar5 = 0x75;
      break;
    }
    FUN_6809be50(param_4);
    iVar5 = FUN_68095328(&DAT_80591800,0xe,param_4);
    if ((iVar5 != 0) || (iVar5 = FUN_6809d128(&DAT_80591800,param_4), iVar5 == 0)) {
      FUN_67fe6a68(&DAT_80591800,param_4);
    }
    goto LAB_680a1e12;
  case 0x74:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x110) == pcVar4) {
      return;
    }
    iVar5 = 0x76;
    *(char **)(iVar8 + 0x110) = pcVar4;
    break;
  case 0x75:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x114) == pcVar4) {
      return;
    }
    iVar5 = 0x77;
    *(char **)(iVar8 + 0x114) = pcVar4;
    break;
  case 0x76:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x118) == pcVar4) {
      return;
    }
    iVar5 = 0x78;
    *(char **)(iVar8 + 0x118) = pcVar4;
    break;
  case 0x77:
    iVar5 = param_4 * 0xac + param_1;
    if (*(char **)(iVar5 + 0x11c) == pcVar4) {
      return;
    }
    *(char **)(iVar5 + 0x11c) = pcVar4;
    goto LAB_680a1e12;
  case 0x78:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x120) == pcVar4) {
      return;
    }
    iVar5 = 0x7a;
    *(char **)(iVar8 + 0x120) = pcVar4;
    break;
  case 0x79:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x124) == pcVar4) {
      return;
    }
    iVar5 = 0x7b;
    *(char **)(iVar8 + 0x124) = pcVar4;
    break;
  case 0x7a:
    iVar5 = param_4 * 0xac + param_1;
    if (*(char **)(iVar5 + 0x134) == pcVar4) {
      return;
    }
    *(char **)(iVar5 + 0x134) = pcVar4;
    goto LAB_680a1e12;
  case 0x7b:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x128) == pcVar4) {
      return;
    }
    iVar5 = 0x7d;
    *(char **)(iVar8 + 0x128) = pcVar4;
    break;
  case 0x7c:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 300) == pcVar4) {
      return;
    }
    iVar5 = 0x7e;
    *(char **)(iVar8 + 300) = pcVar4;
    break;
  case 0x7d:
    iVar8 = param_4 * 0xac + param_1;
    if (*(char **)(iVar8 + 0x130) == pcVar4) {
      return;
    }
    iVar5 = 0x7f;
    *(char **)(iVar8 + 0x130) = pcVar4;
    break;
  case 0x7e:
    iVar5 = param_1 + param_4 * 0x18;
    pcVar6 = (char *)(iVar5 + 0x6cfc);
    if (*pcVar4 == '\0') {
      uVar12 = 0x18;
    }
    else {
      *pcVar6 = *pcVar4;
      pcVar6 = (char *)(iVar5 + 0x6cfd);
      if (pcVar4[1] == '\0') {
        uVar12 = 0x17;
      }
      else {
        *pcVar6 = pcVar4[1];
        pcVar6 = (char *)(iVar5 + 0x6cfe);
        if (pcVar4[2] == '\0') {
          uVar12 = 0x16;
        }
        else {
          *pcVar6 = pcVar4[2];
          pcVar6 = (char *)(iVar5 + 0x6cff);
          if (pcVar4[3] == '\0') {
            uVar12 = 0x15;
          }
          else {
            *pcVar6 = pcVar4[3];
            pcVar6 = (char *)(iVar5 + 0x6d00);
            if (pcVar4[4] == '\0') {
              uVar12 = 0x14;
            }
            else {
              *pcVar6 = pcVar4[4];
              pcVar6 = (char *)(iVar5 + 0x6d01);
              if (pcVar4[5] == '\0') {
                uVar12 = 0x13;
              }
              else {
                *pcVar6 = pcVar4[5];
                pcVar6 = (char *)(iVar5 + 0x6d02);
                if (pcVar4[6] == '\0') {
                  uVar12 = 0x12;
                }
                else {
                  *pcVar6 = pcVar4[6];
                  pcVar6 = (char *)(iVar5 + 0x6d03);
                  if (pcVar4[7] == '\0') {
                    uVar12 = 0x11;
                  }
                  else {
                    *pcVar6 = pcVar4[7];
                    pcVar6 = (char *)(iVar5 + 0x6d04);
                    if (pcVar4[8] == '\0') {
                      uVar12 = 0x10;
                    }
                    else {
                      *pcVar6 = pcVar4[8];
                      pcVar6 = (char *)(iVar5 + 0x6d05);
                      if (pcVar4[9] == '\0') {
                        uVar12 = 0xf;
                      }
                      else {
                        *pcVar6 = pcVar4[9];
                        pcVar6 = (char *)(iVar5 + 0x6d06);
                        if (pcVar4[10] == '\0') {
                          uVar12 = 0xe;
                        }
                        else {
                          *pcVar6 = pcVar4[10];
                          pcVar6 = (char *)(iVar5 + 0x6d07);
                          if (pcVar4[0xb] == '\0') {
                            uVar12 = 0xd;
                          }
                          else {
                            *pcVar6 = pcVar4[0xb];
                            pcVar6 = (char *)(iVar5 + 0x6d08);
                            if (pcVar4[0xc] == '\0') {
                              uVar12 = 0xc;
                            }
                            else {
                              *pcVar6 = pcVar4[0xc];
                              pcVar6 = (char *)(iVar5 + 0x6d09);
                              if (pcVar4[0xd] == '\0') {
                                uVar12 = 0xb;
                              }
                              else {
                                *pcVar6 = pcVar4[0xd];
                                pcVar6 = (char *)(iVar5 + 0x6d0a);
                                if (pcVar4[0xe] == '\0') {
                                  uVar12 = 10;
                                }
                                else {
                                  *pcVar6 = pcVar4[0xe];
                                  pcVar6 = (char *)(iVar5 + 0x6d0b);
                                  if (pcVar4[0xf] == '\0') {
                                    uVar12 = 9;
                                  }
                                  else {
                                    *pcVar6 = pcVar4[0xf];
                                    pcVar6 = (char *)(iVar5 + 0x6d0c);
                                    if (pcVar4[0x10] == '\0') {
                                      uVar12 = 8;
                                    }
                                    else {
                                      *pcVar6 = pcVar4[0x10];
                                      pcVar6 = (char *)(iVar5 + 0x6d0d);
                                      if (pcVar4[0x11] == '\0') {
                                        uVar12 = 7;
                                      }
                                      else {
                                        *pcVar6 = pcVar4[0x11];
                                        pcVar6 = (char *)(iVar5 + 0x6d0e);
                                        if (pcVar4[0x12] == '\0') {
                                          uVar12 = 6;
                                        }
                                        else {
                                          *pcVar6 = pcVar4[0x12];
                                          pcVar6 = (char *)(iVar5 + 0x6d0f);
                                          if (pcVar4[0x13] == '\0') {
                                            uVar12 = 5;
                                          }
                                          else {
                                            *pcVar6 = pcVar4[0x13];
                                            pcVar6 = (char *)(iVar5 + 0x6d10);
                                            if (pcVar4[0x14] == '\0') {
                                              uVar12 = 4;
                                            }
                                            else {
                                              *pcVar6 = pcVar4[0x14];
                                              pcVar6 = (char *)(iVar5 + 0x6d11);
                                              if (pcVar4[0x15] == '\0') {
                                                uVar12 = 3;
                                              }
                                              else {
                                                *pcVar6 = pcVar4[0x15];
                                                pcVar6 = (char *)(iVar5 + 0x6d12);
                                                if (pcVar4[0x16] == '\0') {
                                                  uVar12 = 2;
                                                }
                                                else {
                                                  *pcVar6 = pcVar4[0x16];
                                                  pcVar6 = (char *)(iVar5 + 0x6d13);
                                                  uVar12 = 1;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    thunk_EXT_FUN_0000f83a(pcVar6,uVar12,0x20);
    *(undefined1 *)(iVar5 + 0x6d13) = 0;
    goto LAB_680a1e12;
  case 0x87:
  case 0x8b:
    iVar5 = param_1 + param_4 * 0x80 + param_2 * 4;
    if (*(char **)(iVar5 + 0xf61c) == pcVar4) {
      return;
    }
    *(char **)(iVar5 + 0xf61c) = pcVar4;
    goto LAB_680a1e12;
  case 0x88:
  case 0x89:
  case 0x8a:
    iVar5 = param_1 + param_4 * 0x80 + param_2 * 4;
    if (*(char **)(iVar5 + 0xf61c) == pcVar4) {
      return;
    }
    *(char **)(iVar5 + 0xf61c) = pcVar4;
    iVar5 = param_2;
    pcVar4 = (char *)0x0;
  }
  engine_set_pad_param(&DAT_80591800,param_4,iVar5,pcVar4);
LAB_680a1e12:
  FUN_6809e650(&DAT_82e009d0,(int)sVar3);
  FUN_67fdf788(0x80249734,param_4);
  if (param_2 < 0x80) {
    switch(param_2) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 100:
      goto switchD_680a13a4_caseD_6;
    case 0x6a:
    case 0x6b:
    case 0x72:
    case 0x75:
      post_cmd(0xd,1,0);
      DAT_80592380 = 1;
      return;
    }
  }
  else if (param_2 < 0x89) {
switchD_680a13a4_caseD_6:
    return;
  }
  thunk_EXT_FUN_0000e668(0x8023cad2);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  DAT_80592380 = 1;
  return;
}

