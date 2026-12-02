// FUN_6814c680 @ 0x6814c680 (152 bytes)

/* WARNING: Removing unreachable block (ram,0x680a128c) */
/* WARNING: Removing unreachable block (ram,0x680a1292) */
/* WARNING: Removing unreachable block (ram,0x680a1e32) */
/* WARNING: Removing unreachable block (ram,0x680a1e38) */
/* WARNING: Removing unreachable block (ram,0x680a0212) */
/* WARNING: Removing unreachable block (ram,0x680a6814) */
/* WARNING: Removing unreachable block (ram,0x680a4afa) */
/* WARNING: Removing unreachable block (ram,0x680a4b0a) */
/* WARNING: Removing unreachable block (ram,0x680a4a94) */
/* WARNING: Removing unreachable block (ram,0x680a4b7c) */
/* WARNING: Removing unreachable block (ram,0x680a4878) */
/* WARNING: Removing unreachable block (ram,0x680a4880) */
/* WARNING: Removing unreachable block (ram,0x680a4b10) */
/* WARNING: Removing unreachable block (ram,0x680a4b68) */
/* WARNING: Removing unreachable block (ram,0x680a4b16) */
/* WARNING: Removing unreachable block (ram,0x680a4b1e) */
/* WARNING: Removing unreachable block (ram,0x680a4b40) */
/* WARNING: Removing unreachable block (ram,0x680a4b46) */
/* WARNING: Removing unreachable block (ram,0x680a4b4a) */
/* WARNING: Removing unreachable block (ram,0x680a4b4c) */
/* WARNING: Removing unreachable block (ram,0x680a4b56) */
/* WARNING: Removing unreachable block (ram,0x680a4b5a) */
/* WARNING: Removing unreachable block (ram,0x680a4b5e) */
/* WARNING: Removing unreachable block (ram,0x680a4b60) */
/* WARNING: Removing unreachable block (ram,0x680a4888) */
/* WARNING: Removing unreachable block (ram,0x680a4aa0) */
/* WARNING: Removing unreachable block (ram,0x680a4aa6) */
/* WARNING: Removing unreachable block (ram,0x680a4aca) */
/* WARNING: Removing unreachable block (ram,0x680a4ada) */
/* WARNING: Removing unreachable block (ram,0x680a4ae6) */
/* WARNING: Removing unreachable block (ram,0x680a4ad4) */
/* WARNING: Removing unreachable block (ram,0x680a4af0) */
/* WARNING: Removing unreachable block (ram,0x680a47f6) */
/* WARNING: Removing unreachable block (ram,0x680a48ac) */
/* WARNING: Removing unreachable block (ram,0x680a48ec) */
/* WARNING: Removing unreachable block (ram,0x680a48fa) */
/* WARNING: Removing unreachable block (ram,0x680a4906) */
/* WARNING: Removing unreachable block (ram,0x680a48f4) */
/* WARNING: Removing unreachable block (ram,0x680a4910) */
/* WARNING: Removing unreachable block (ram,0x680a491a) */
/* WARNING: Removing unreachable block (ram,0x680a492a) */
/* WARNING: Removing unreachable block (ram,0x680a47fc) */
/* WARNING: Removing unreachable block (ram,0x680a482c) */
/* WARNING: Removing unreachable block (ram,0x680a483a) */
/* WARNING: Removing unreachable block (ram,0x680a4846) */
/* WARNING: Removing unreachable block (ram,0x680a4834) */
/* WARNING: Removing unreachable block (ram,0x680a488c) */
/* WARNING: Removing unreachable block (ram,0x680a4896) */
/* WARNING: Removing unreachable block (ram,0x680a48a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_6814c680(uint *param_1,int param_2,uint *param_3,uint param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint auStack_224 [119];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uVar20;
  undefined8 in_stack_ffffffd0;
  undefined4 uVar21;
  undefined4 uStack_28;
  
  puVar4 = param_1;
  if (param_5 != 0) {
    puVar4 = (uint *)FUN_67fe0030(param_1,param_2,param_3,param_4);
    param_3 = puVar4;
  }
  switch(param_2) {
  case 0:
    param_1[5] = (uint)param_3;
    return puVar4;
  case 1:
    uVar9 = param_1[5];
    param_1[6] = (uint)param_3;
    puVar4 = (uint *)(**(code **)(_DAT_82e009d0 + 0x38))(&DAT_82e009d0,0xea,0);
    if (puVar4 != (uint *)0x0) {
      return puVar4;
    }
    auStack_224[0x75] = 0xffffffff;
    (**(code **)(_DAT_82e009d0 + 0x1c))(&DAT_82e009d0,0xea,&uStack_34,&uStack_38);
    uStack_48 = CONCAT22(uStack_48._2_2_,2);
    _DAT_82e00a78 = uVar9;
    uVar1 = (**(code **)(_DAT_82e009d0 + 100))(&DAT_82e009d0);
    uStack_48 = CONCAT22(uVar1,(undefined2)uStack_48);
    uStack_44 = 0xea;
    iVar6 = FUN_680a6c30(0x82e009d4);
    if (0 < iVar6) {
      iVar2 = 0;
      do {
        puVar3 = (undefined4 *)FUN_680a6bf8(0x82e009d4,(int)(short)iVar2);
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(puVar3,&uStack_48);
        }
        iVar2 = iVar2 + 1;
      } while (iVar6 != iVar2);
    }
    puVar4 = (uint *)FUN_6809ee60();
    return puVar4;
  case 10:
    puVar4 = (uint *)((uint)param_3 & 0xffff);
    if ((uint *)(param_1[10] & 0xffff) != puVar4) {
      pcVar5 = (char *)((int)puVar4 + (param_1[10] & 0x10000));
code_r0x6814c77c:
      param_1[10] = (uint)pcVar5;
code_r0x6814cad4:
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
code_r0x6814d27e:
      FUN_6809e650(&DAT_82e009d0,(int)(short)param_2);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(char *)(param_1 + 7) = '\x01';
      return (uint *)0x1;
    }
    break;
  case 0xb:
    puVar4 = (uint *)(((uint)param_3 & 1) * 0x10000);
    if ((uint *)(param_1[10] & 0x10000) != puVar4) {
      pcVar5 = (char *)((uint)puVar4 | param_1[10] & 0xffff);
      goto code_r0x6814c77c;
    }
    break;
  case 0xc:
    puVar4 = (uint *)param_1[0xb];
    if (puVar4 != param_3) {
      param_1[0xb] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0xd:
    puVar4 = (uint *)param_1[0xc];
    if (puVar4 != param_3) {
      param_1[0xc] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0xe:
    puVar4 = (uint *)param_1[0xd];
    if (puVar4 != param_3) {
      param_1[0xd] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0xf:
    puVar4 = (uint *)param_1[0xe];
    if (puVar4 != param_3) {
      param_1[0xe] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0x10:
    puVar4 = (uint *)param_1[0xf];
    if (puVar4 != param_3) {
      param_1[0xf] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0x11:
    puVar4 = (uint *)param_1[0x10];
    if (puVar4 != param_3) {
      param_1[0x10] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0x12:
    puVar4 = (uint *)param_1[0x11];
    if (puVar4 != param_3) {
      param_1[0x11] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0x13:
    puVar4 = (uint *)param_1[0x12];
    if (puVar4 != param_3) {
      param_1[0x12] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0x14:
    puVar4 = (uint *)param_1[0x13];
    if (puVar4 != param_3) {
      param_1[0x13] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0x15:
    puVar4 = (uint *)param_1[0x14];
    if (puVar4 != param_3) {
      param_1[0x14] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0x16:
    puVar4 = (uint *)param_1[0x15];
    if (puVar4 != param_3) {
      param_1[0x15] = (uint)param_3;
      goto code_r0x6814d27e;
    }
    break;
  case 0x17:
    puVar4 = (uint *)param_1[0x16];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x16] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x18:
    puVar4 = (uint *)param_1[0x17];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x17] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x19:
    puVar4 = (uint *)param_1[0x18];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x18] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x1a:
    puVar4 = (uint *)param_1[0x19];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x19] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x1b:
    puVar4 = (uint *)param_1[0x1a];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x1a] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x1c:
    puVar4 = (uint *)param_1[0x1b];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x1b] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x1d:
    puVar4 = (uint *)param_1[0x1c];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x1c] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x1e:
    puVar4 = (uint *)param_1[0x1d];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x1d] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x1f:
    puVar4 = (uint *)param_1[0x1e];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x1e] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x20:
    puVar4 = (uint *)param_1[0x1f];
    if (((uint)puVar4 & 1) != ((uint)param_3 & 1)) {
      param_1[0x1f] = ((uint)puVar4 & 0x1fffe) + ((uint)param_3 & 1);
      goto code_r0x6814d27e;
    }
    break;
  case 0x21:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x16] & 1) != puVar4) {
      param_1[0x16] = (uint)puVar4 | param_1[0x16] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x22:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x17] & 1) != puVar4) {
      param_1[0x17] = (uint)puVar4 | param_1[0x17] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x23:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x18] & 1) != puVar4) {
      param_1[0x18] = (uint)puVar4 | param_1[0x18] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x24:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x19] & 1) != puVar4) {
      param_1[0x19] = (uint)puVar4 | param_1[0x19] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x25:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x1a] & 1) != puVar4) {
      param_1[0x1a] = (uint)puVar4 | param_1[0x1a] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x26:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x1b] & 1) != puVar4) {
      param_1[0x1b] = (uint)puVar4 | param_1[0x1b] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x27:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x1c] & 1) != puVar4) {
      param_1[0x1c] = (uint)puVar4 | param_1[0x1c] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x28:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x1d] & 1) != puVar4) {
      param_1[0x1d] = (uint)puVar4 | param_1[0x1d] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x29:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x1e] & 1) != puVar4) {
      param_1[0x1e] = (uint)puVar4 | param_1[0x1e] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x2a:
    puVar4 = (uint *)(((uint)param_3 & 0xffff) << 1);
    if ((uint *)(param_1[0x1f] & 1) != puVar4) {
      param_1[0x1f] = (uint)puVar4 | param_1[0x1f] & 1;
      goto code_r0x6814cad4;
    }
    break;
  case 0x2b:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)((uint)puVar4 & 1) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xfffffffe;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 1;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x2c:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 3) >> 1) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xfffffffd;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 2;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x2d:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 7) >> 2) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xfffffffb;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 4;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x2e:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 0xf) >> 3) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xfffffff7;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 8;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x2f:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 0x1f) >> 4) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xffffffef;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 0x10;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x30:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 0x3f) >> 5) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xffffffdf;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 0x20;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x31:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 0x7f) >> 6) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xffffffbf;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 0x40;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x32:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 0xff) >> 7) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xffffff7f;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 0x80;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x33:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 0x1ff) >> 8) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xfffffeff;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 0x100;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x34:
    puVar4 = (uint *)param_1[0x20];
    if ((uint *)(((uint)puVar4 & 0x3ff) >> 9) != param_3) {
      if (param_3 == (uint *)0x0) {
        param_1[0x20] = (uint)puVar4 & 0xfffffdff;
      }
      else {
        param_1[0x20] = (uint)puVar4 | 0x200;
      }
      goto code_r0x6814d27e;
    }
    break;
  case 0x35:
    uVar9 = (uint)param_3 & 0xffff;
    puVar4 = param_1 + 0x21;
    if ((*puVar4 & 0xffff) != uVar9) {
      uVar17 = 4;
      uVar12 = *puVar4 & 0xffff0000;
      uStack_28 = 0xf;
      uVar20 = 0xd;
      uVar21 = 0xe;
      uStack_34 = 0xc;
      uStack_38 = 0xb;
      iStack_3c = 10;
      uStack_40 = 9;
      uStack_44 = 8;
      uStack_48 = 7;
      auStack_224[0x76] = 6;
      auStack_224[0x75] = 5;
      uVar18 = 3;
      uVar19 = 2;
      uVar16 = 1;
      uVar7 = 0;
code_r0x6814d1b4:
      *puVar4 = uVar9 | uVar12;
      engine_set_pad_param(&DAT_80591800,uVar7,6,param_3);
      engine_set_pad_param(&DAT_80591800,uVar16,6,param_3);
      engine_set_pad_param(&DAT_80591800,uVar19,6,param_3);
      engine_set_pad_param(&DAT_80591800,uVar18,6,param_3);
      engine_set_pad_param(&DAT_80591800,uVar17,6,param_3);
      engine_set_pad_param(&DAT_80591800,auStack_224[0x75],6,param_3);
      engine_set_pad_param(&DAT_80591800,auStack_224[0x76],6,param_3);
      engine_set_pad_param(&DAT_80591800,uStack_48,6,param_3);
      engine_set_pad_param(&DAT_80591800,uStack_44,6,param_3);
      engine_set_pad_param(&DAT_80591800,uStack_40,6,param_3);
      engine_set_pad_param(&DAT_80591800,iStack_3c,6,param_3);
      engine_set_pad_param(&DAT_80591800,uStack_38,6,param_3);
      engine_set_pad_param(&DAT_80591800,uStack_34,6,param_3);
      engine_set_pad_param(&DAT_80591800,uVar20,6,param_3);
      engine_set_pad_param(&DAT_80591800,uVar21,6,param_3);
      engine_set_pad_param(&DAT_80591800,uStack_28,6,param_3);
      goto code_r0x6814d27e;
    }
    break;
  case 0x36:
    puVar4 = param_1 + 0x21;
    if ((*puVar4 & 0xffff0000) != (int)param_3 * 0x10000) {
      uVar12 = *puVar4 & 0xffff;
      uVar9 = (int)param_3 << 0x10;
      uStack_28 = 0x1f;
      uVar20 = 0x1d;
      uVar21 = 0x1e;
      uStack_34 = 0x1c;
      uStack_38 = 0x1b;
      iStack_3c = 0x1a;
      uStack_40 = 0x19;
      uStack_44 = 0x18;
      uStack_48 = 0x17;
      auStack_224[0x76] = 0x16;
      auStack_224[0x75] = 0x15;
      uVar17 = 0x14;
      uVar18 = 0x13;
      uVar19 = 0x12;
      uVar16 = 0x11;
      uVar7 = 0x10;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x37:
    uVar9 = (uint)param_3 & 0xffff;
    puVar4 = param_1 + 0x22;
    if ((*puVar4 & 0xffff) != uVar9) {
      uVar17 = 0x24;
      uVar12 = *puVar4 & 0xffff0000;
      uStack_28 = 0x2f;
      uVar20 = 0x2d;
      uVar21 = 0x2e;
      uStack_34 = 0x2c;
      uStack_38 = 0x2b;
      iStack_3c = 0x2a;
      uStack_40 = 0x29;
      uStack_44 = 0x28;
      uStack_48 = 0x27;
      auStack_224[0x76] = 0x26;
      auStack_224[0x75] = 0x25;
      uVar18 = 0x23;
      uVar19 = 0x22;
      uVar16 = 0x21;
      uVar7 = 0x20;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x38:
    puVar4 = param_1 + 0x22;
    if ((*puVar4 & 0xffff0000) != (int)param_3 * 0x10000) {
      uVar12 = *puVar4 & 0xffff;
      uVar9 = (int)param_3 << 0x10;
      uStack_28 = 0x3f;
      uVar20 = 0x3d;
      uVar21 = 0x3e;
      uStack_34 = 0x3c;
      uStack_38 = 0x3b;
      iStack_3c = 0x3a;
      uStack_40 = 0x39;
      uStack_44 = 0x38;
      uStack_48 = 0x37;
      auStack_224[0x76] = 0x36;
      auStack_224[0x75] = 0x35;
      uVar17 = 0x34;
      uVar18 = 0x33;
      uVar19 = 0x32;
      uVar16 = 0x31;
      uVar7 = 0x30;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x39:
    uVar9 = (uint)param_3 & 0xffff;
    puVar4 = param_1 + 0x23;
    if ((*puVar4 & 0xffff) != uVar9) {
      uVar17 = 0x44;
      uVar12 = *puVar4 & 0xffff0000;
      uStack_28 = 0x4f;
      uVar20 = 0x4d;
      uVar21 = 0x4e;
      uStack_34 = 0x4c;
      uStack_38 = 0x4b;
      iStack_3c = 0x4a;
      uStack_40 = 0x49;
      uStack_44 = 0x48;
      uStack_48 = 0x47;
      auStack_224[0x76] = 0x46;
      auStack_224[0x75] = 0x45;
      uVar18 = 0x43;
      uVar19 = 0x42;
      uVar16 = 0x41;
      uVar7 = 0x40;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x3a:
    puVar4 = param_1 + 0x23;
    if ((*puVar4 & 0xffff0000) != (int)param_3 * 0x10000) {
      uVar12 = *puVar4 & 0xffff;
      uVar9 = (int)param_3 << 0x10;
      uStack_28 = 0x5f;
      uVar20 = 0x5d;
      uVar21 = 0x5e;
      uStack_34 = 0x5c;
      uStack_38 = 0x5b;
      iStack_3c = 0x5a;
      uStack_40 = 0x59;
      uStack_44 = 0x58;
      uStack_48 = 0x57;
      auStack_224[0x76] = 0x56;
      auStack_224[0x75] = 0x55;
      uVar17 = 0x54;
      uVar18 = 0x53;
      uVar19 = 0x52;
      uVar16 = 0x51;
      uVar7 = 0x50;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x3b:
    uVar9 = (uint)param_3 & 0xffff;
    puVar4 = param_1 + 0x24;
    if ((*puVar4 & 0xffff) != uVar9) {
      uVar17 = 100;
      uVar12 = *puVar4 & 0xffff0000;
      uStack_28 = 0x6f;
      uVar20 = 0x6d;
      uVar21 = 0x6e;
      uStack_34 = 0x6c;
      uStack_38 = 0x6b;
      iStack_3c = 0x6a;
      uStack_40 = 0x69;
      uStack_44 = 0x68;
      uStack_48 = 0x67;
      auStack_224[0x76] = 0x66;
      auStack_224[0x75] = 0x65;
      uVar18 = 99;
      uVar19 = 0x62;
      uVar16 = 0x61;
      uVar7 = 0x60;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x3c:
    puVar4 = param_1 + 0x24;
    if ((*puVar4 & 0xffff0000) != (int)param_3 * 0x10000) {
      uVar12 = *puVar4 & 0xffff;
      uVar9 = (int)param_3 << 0x10;
      uStack_28 = 0x7f;
      uVar20 = 0x7d;
      uVar21 = 0x7e;
      uStack_34 = 0x7c;
      uStack_38 = 0x7b;
      iStack_3c = 0x7a;
      uStack_40 = 0x79;
      uStack_44 = 0x78;
      uStack_48 = 0x77;
      auStack_224[0x76] = 0x76;
      auStack_224[0x75] = 0x75;
      uVar17 = 0x74;
      uVar18 = 0x73;
      uVar19 = 0x72;
      uVar16 = 0x71;
      uVar7 = 0x70;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x3d:
    uVar9 = (uint)param_3 & 0xffff;
    puVar4 = param_1 + 0x25;
    if ((*puVar4 & 0xffff) != uVar9) {
      uVar17 = 0x84;
      uVar12 = *puVar4 & 0xffff0000;
      uStack_28 = 0x8f;
      uVar20 = 0x8d;
      uVar21 = 0x8e;
      uStack_34 = 0x8c;
      uStack_38 = 0x8b;
      iStack_3c = 0x8a;
      uStack_40 = 0x89;
      uStack_44 = 0x88;
      uStack_48 = 0x87;
      auStack_224[0x76] = 0x86;
      auStack_224[0x75] = 0x85;
      uVar18 = 0x83;
      uVar19 = 0x82;
      uVar16 = 0x81;
      uVar7 = 0x80;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x3e:
    puVar4 = param_1 + 0x25;
    if ((*puVar4 & 0xffff0000) != (int)param_3 * 0x10000) {
      uVar12 = *puVar4 & 0xffff;
      uVar9 = (int)param_3 << 0x10;
      uStack_28 = 0x9f;
      uVar20 = 0x9d;
      uVar21 = 0x9e;
      uStack_34 = 0x9c;
      uStack_38 = 0x9b;
      iStack_3c = 0x9a;
      uStack_40 = 0x99;
      uStack_44 = 0x98;
      uStack_48 = 0x97;
      auStack_224[0x76] = 0x96;
      auStack_224[0x75] = 0x95;
      uVar17 = 0x94;
      uVar18 = 0x93;
      uVar19 = 0x92;
      uVar16 = 0x91;
      uVar7 = 0x90;
      goto code_r0x6814d1b4;
    }
    break;
  case 0x3f:
    if ((char)*param_3 == '\0') {
      puVar4 = param_1 + 0x26;
      uVar7 = 0x20;
code_r0x6814da72:
      thunk_EXT_FUN_0000f83a(puVar4,uVar7,0x20);
    }
    else {
      *(char *)(param_1 + 0x26) = (char)*param_3;
      if (*(char *)((int)param_3 + 1) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0x99);
        uVar7 = 0x1f;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0x99) = *(char *)((int)param_3 + 1);
      if (*(char *)((int)param_3 + 2) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0x9a);
        uVar7 = 0x1e;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0x9a) = *(char *)((int)param_3 + 2);
      if (*(char *)((int)param_3 + 3) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0x9b);
        uVar7 = 0x1d;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0x9b) = *(char *)((int)param_3 + 3);
      if ((char)param_3[1] == '\0') {
        puVar4 = param_1 + 0x27;
        uVar7 = 0x1c;
        goto code_r0x6814da72;
      }
      *(char *)(param_1 + 0x27) = (char)param_3[1];
      if (*(char *)((int)param_3 + 5) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0x9d);
        uVar7 = 0x1b;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0x9d) = *(char *)((int)param_3 + 5);
      if (*(char *)((int)param_3 + 6) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0x9e);
        uVar7 = 0x1a;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0x9e) = *(char *)((int)param_3 + 6);
      if (*(char *)((int)param_3 + 7) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0x9f);
        uVar7 = 0x19;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0x9f) = *(char *)((int)param_3 + 7);
      if ((char)param_3[2] == '\0') {
        puVar4 = param_1 + 0x28;
        uVar7 = 0x18;
        goto code_r0x6814da72;
      }
      *(char *)(param_1 + 0x28) = (char)param_3[2];
      if (*(char *)((int)param_3 + 9) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xa1);
        uVar7 = 0x17;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xa1) = *(char *)((int)param_3 + 9);
      if (*(char *)((int)param_3 + 10) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xa2);
        uVar7 = 0x16;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xa2) = *(char *)((int)param_3 + 10);
      if (*(char *)((int)param_3 + 0xb) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xa3);
        uVar7 = 0x15;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xa3) = *(char *)((int)param_3 + 0xb);
      if ((char)param_3[3] == '\0') {
        puVar4 = param_1 + 0x29;
        uVar7 = 0x14;
        goto code_r0x6814da72;
      }
      *(char *)(param_1 + 0x29) = (char)param_3[3];
      if (*(char *)((int)param_3 + 0xd) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xa5);
        uVar7 = 0x13;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xa5) = *(char *)((int)param_3 + 0xd);
      if (*(char *)((int)param_3 + 0xe) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xa6);
        uVar7 = 0x12;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xa6) = *(char *)((int)param_3 + 0xe);
      if (*(char *)((int)param_3 + 0xf) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xa7);
        uVar7 = 0x11;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xa7) = *(char *)((int)param_3 + 0xf);
      if ((char)param_3[4] == '\0') {
        puVar4 = param_1 + 0x2a;
        uVar7 = 0x10;
        goto code_r0x6814da72;
      }
      *(char *)(param_1 + 0x2a) = (char)param_3[4];
      if (*(char *)((int)param_3 + 0x11) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xa9);
        uVar7 = 0xf;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xa9) = *(char *)((int)param_3 + 0x11);
      if (*(char *)((int)param_3 + 0x12) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xaa);
        uVar7 = 0xe;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xaa) = *(char *)((int)param_3 + 0x12);
      if (*(char *)((int)param_3 + 0x13) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xab);
        uVar7 = 0xd;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xab) = *(char *)((int)param_3 + 0x13);
      if ((char)param_3[5] == '\0') {
        puVar4 = param_1 + 0x2b;
        uVar7 = 0xc;
        goto code_r0x6814da72;
      }
      *(char *)(param_1 + 0x2b) = (char)param_3[5];
      if (*(char *)((int)param_3 + 0x15) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xad);
        uVar7 = 0xb;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xad) = *(char *)((int)param_3 + 0x15);
      if (*(char *)((int)param_3 + 0x16) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xae);
        uVar7 = 10;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xae) = *(char *)((int)param_3 + 0x16);
      if (*(char *)((int)param_3 + 0x17) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xaf);
        uVar7 = 9;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xaf) = *(char *)((int)param_3 + 0x17);
      if ((char)param_3[6] == '\0') {
        puVar4 = param_1 + 0x2c;
        uVar7 = 8;
        goto code_r0x6814da72;
      }
      *(char *)(param_1 + 0x2c) = (char)param_3[6];
      if (*(char *)((int)param_3 + 0x19) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xb1);
        uVar7 = 7;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xb1) = *(char *)((int)param_3 + 0x19);
      if (*(char *)((int)param_3 + 0x1a) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xb2);
        uVar7 = 6;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xb2) = *(char *)((int)param_3 + 0x1a);
      if (*(char *)((int)param_3 + 0x1b) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xb3);
        uVar7 = 5;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xb3) = *(char *)((int)param_3 + 0x1b);
      if ((char)param_3[7] == '\0') {
        puVar4 = param_1 + 0x2d;
        uVar7 = 4;
        goto code_r0x6814da72;
      }
      *(char *)(param_1 + 0x2d) = (char)param_3[7];
      if (*(char *)((int)param_3 + 0x1d) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xb5);
        uVar7 = 3;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xb5) = *(char *)((int)param_3 + 0x1d);
      if (*(char *)((int)param_3 + 0x1e) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xb6);
        uVar7 = 2;
        goto code_r0x6814da72;
      }
      *(char *)((int)param_1 + 0xb6) = *(char *)((int)param_3 + 0x1e);
      if (*(char *)((int)param_3 + 0x1f) == '\0') {
        puVar4 = (uint *)((int)param_1 + 0xb7);
        uVar7 = 1;
        goto code_r0x6814da72;
      }
    }
    *(char *)((int)param_1 + 0xb7) = '\0';
    FUN_68094cd8(param_1,0xffffffff);
    iVar6 = 0x3f;
    goto code_r0x6809e650;
  }
  if (0x9f < param_4) {
    return puVar4;
  }
  iVar6 = FUN_6809f8f0(param_4);
  if (iVar6 == 0) {
    return (uint *)0x0;
  }
  switch(param_2) {
  case 0x67:
    puVar4 = param_3 + *(int *)(&DAT_82e495ec + param_4 * 0x24) * 500;
    puVar11 = (uint *)param_1[param_4 * 0x2b + 0x36];
    param_1[param_4 * 0x2b + 0x35] = (uint)param_3;
    if (puVar11 < puVar4) {
      param_1[param_4 * 0x2b + 0x36] = (uint)puVar4;
      puVar11 = puVar4;
    }
    puVar13 = (uint *)param_1[param_4 * 0x2b + 0x3f];
    puVar4 = param_3;
    if (puVar13 < param_3) {
      param_1[param_4 * 0x2b + 0x3f] = (uint)param_3;
      puVar13 = param_3;
    }
    goto code_r0x6809d128;
  case 0x68:
    param_1[param_4 * 0x2b + 0x36] = (uint)param_3;
    puVar4 = (uint *)param_1[param_4 * 0x2b + 0x35];
    puVar11 = puVar4 + *(int *)(&DAT_82e495ec + param_4 * 0x24) * 500;
    if (param_3 < puVar11) {
      param_1[param_4 * 0x2b + 0x36] = (uint)puVar11;
      puVar13 = (uint *)param_1[param_4 * 0x2b + 0x3f];
    }
    else {
      puVar13 = (uint *)param_1[param_4 * 0x2b + 0x3f];
      puVar11 = param_3;
      if (param_3 < puVar13) {
        param_1[param_4 * 0x2b + 0x3f] = (uint)param_3;
        puVar13 = param_3;
      }
    }
code_r0x6809d128:
    FUN_6809e600(param_4,puVar4,puVar11,puVar13);
    iVar6 = 0;
    piVar14 = (int *)&DAT_202ae1a0;
    puVar4 = (uint *)0x0;
    do {
      if (*piVar14 == 0) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = *(uint *)(*piVar14 + 0x14274);
      }
      *(undefined4 *)((int)auStack_224 + iVar6) = 0xffffffff;
      *(undefined4 *)((int)auStack_224 + iVar6 + 4) = 0xffffffff;
      *(undefined4 *)((int)auStack_224 + iVar6 + 8) = 0xffffffff;
      *(undefined4 *)((int)auStack_224 + iVar6 + 0xc) = 0xffffffff;
      if ((uVar9 == param_4) && (iVar2 = FUN_6809e370(param_4), iVar2 != 0)) {
        iVar2 = *piVar14;
        if (*(char *)(iVar2 + 0x143a0) == '\0') {
          iVar15 = piVar14[0xb];
          *(int *)((int)auStack_224 + iVar6 + 8) = iVar15;
          *(undefined4 *)((int)auStack_224 + iVar6) = *(undefined4 *)(iVar2 + 0x20);
          *(uint *)((int)auStack_224 + iVar6 + 0xc) = (uint)*(byte *)(iVar2 + 0x19);
          uVar7 = FUN_67fe1ea8(piVar14);
          *(undefined4 *)((int)auStack_224 + iVar6 + 4) = uVar7;
          if (iVar15 == 0xc) {
            *(int *)((int)auStack_224 + iVar6 + 4) = piVar14[0x13];
          }
          puVar4 = (uint *)0x1;
          goto LAB_6809d158;
        }
      }
      else {
LAB_6809d158:
        piVar14 = piVar14 + 0x16;
      }
      iVar6 = iVar6 + 0x10;
    } while (iVar6 != 0x200);
    uVar9 = auStack_224[2];
    if ((auStack_224[2] == -1) && (uVar9 = auStack_224[6], auStack_224[6] == -1)) {
      if (auStack_224[10] != 6) {
        if (auStack_224[10] == -1) {
          if (auStack_224[0xe] == 6) goto LAB_6809d336;
          if (auStack_224[0xe] == -1) {
            if (auStack_224[0x12] == 6) goto LAB_6809d336;
            if (auStack_224[0x12] == -1) {
              if (auStack_224[0x16] == 6) goto LAB_6809d336;
              if (auStack_224[0x16] == -1) {
                if (auStack_224[0x1a] == 6) goto LAB_6809d336;
                if (auStack_224[0x1a] == -1) {
                  if (auStack_224[0x1e] == 6) goto LAB_6809d336;
                  if (auStack_224[0x1e] == -1) {
                    if (auStack_224[0x22] == 6) goto LAB_6809d336;
                    if (auStack_224[0x22] == -1) {
                      if (auStack_224[0x26] == 6) goto LAB_6809d336;
                      if (auStack_224[0x26] == -1) {
                        if (auStack_224[0x2a] == 6) goto LAB_6809d336;
                        if (auStack_224[0x2a] == -1) {
                          if (auStack_224[0x2e] == 6) goto LAB_6809d336;
                          if (auStack_224[0x2e] == -1) {
                            if (auStack_224[0x32] == 6) goto LAB_6809d336;
                            if (auStack_224[0x32] == -1) {
                              if (auStack_224[0x36] == 6) goto LAB_6809d336;
                              if (auStack_224[0x36] == -1) {
                                if (auStack_224[0x3a] == 6) goto LAB_6809d336;
                                if (auStack_224[0x3a] == -1) {
                                  if (auStack_224[0x3e] == 6) goto LAB_6809d336;
                                  if (auStack_224[0x3e] == -1) {
                                    if (auStack_224[0x42] == 6) goto LAB_6809d336;
                                    if (auStack_224[0x42] == -1) {
                                      if (auStack_224[0x46] == 6) goto LAB_6809d336;
                                      if (auStack_224[0x46] == -1) {
                                        if (auStack_224[0x4a] == 6) goto LAB_6809d336;
                                        if (auStack_224[0x4a] == -1) {
                                          if (auStack_224[0x4e] == 6) goto LAB_6809d336;
                                          if (auStack_224[0x4e] == -1) {
                                            if (auStack_224[0x52] == 6) goto LAB_6809d336;
                                            if (auStack_224[0x52] == -1) {
                                              if (auStack_224[0x56] == 6) goto LAB_6809d336;
                                              if (auStack_224[0x56] == -1) {
                                                if (auStack_224[0x5a] == 6) goto LAB_6809d336;
                                                if (auStack_224[0x5a] == -1) {
                                                  if (auStack_224[0x5e] == 6) goto LAB_6809d336;
                                                  if (auStack_224[0x5e] == -1) {
                                                    if (auStack_224[0x62] == 6) goto LAB_6809d336;
                                                    if (auStack_224[0x62] == -1) {
                                                      if (auStack_224[0x66] == 6) goto LAB_6809d336;
                                                      if (auStack_224[0x66] == -1) {
                                                        if (auStack_224[0x6a] == 6)
                                                        goto LAB_6809d336;
                                                        if (auStack_224[0x6a] == -1) {
                                                          if (auStack_224[0x6e] == 6)
                                                          goto LAB_6809d336;
                                                          if (auStack_224[0x6e] == -1) {
                                                            if (auStack_224[0x72] == 6)
                                                            goto LAB_6809d336;
                                                            if (auStack_224[0x72] == -1) {
                                                              if (auStack_224[0x76] == 6)
                                                              goto LAB_6809d336;
                                                              if (auStack_224[0x76] == -1) {
                                                                if (iStack_3c == 6)
                                                                goto LAB_6809d336;
                                                                if (iStack_3c == -1) {
                                                                  iVar6 = (int)((ulonglong)
                                                                                in_stack_ffffffd0 >>
                                                                               0x20);
                                                                  if (iVar6 == -1) {
                                                                    auStack_224[2] = -1;
                                                                    goto LAB_6809d3ae;
                                                                  }
                                                                  if (iVar6 == 6) goto LAB_6809d336;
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
                  }
                }
              }
            }
          }
        }
LAB_6809d36c:
        iVar6 = FUN_6809e370(param_4);
        if (iVar6 != 0) {
          FUN_6809cf38(0x80d4e630,0xffffffff,param_4);
          iVar6 = FUN_6809e458(param_4);
          if (iVar6 != 0) {
            FUN_6809e530();
          }
          iVar6 = FUN_6809e0e8(param_4);
          if (iVar6 != 0) {
            FUN_6809dfb0(iVar6,1);
          }
          FUN_6809e388(param_4);
        }
        goto LAB_6809d3ae;
      }
    }
    else if (uVar9 != 6) goto LAB_6809d36c;
LAB_6809d336:
    FUN_6809e370(param_4);
    FUN_6809cf38(0x80d4e630,0xffffffff,param_4);
    iVar6 = FUN_6809e458(param_4);
    if (iVar6 != 0) {
      FUN_6809e530();
    }
    iVar6 = FUN_67fe3960(param_4);
    if (iVar6 != 0) {
      FUN_67fe6960(iVar6,1);
    }
LAB_6809d3ae:
    iVar6 = 0;
    do {
      if (auStack_224[2] != -1) {
        if (auStack_224[2] == 0xc) {
          uVar9 = *(uint *)((int)auStack_224 + iVar6 + 4);
          if (4 - _DAT_82e009fc == uVar9) {
            uVar9 = 0;
          }
          else if (5 - _DAT_82e009fc == uVar9) {
            uVar9 = 1;
          }
          else if (6 - _DAT_82e009fc == uVar9) {
            uVar9 = 2;
          }
          else if (7 - _DAT_82e009fc == uVar9) {
            uVar9 = 3;
          }
          else if (uVar9 + _DAT_82e009fc == 0) {
            uVar9 = 4;
          }
          else if (1 - _DAT_82e009fc == uVar9) {
            uVar9 = 5;
          }
          else if (2 - _DAT_82e009fc == uVar9) {
            uVar9 = 6;
          }
          else if (3 - _DAT_82e009fc == uVar9) {
            uVar9 = 7;
          }
          else if (-_DAT_82e009fc - 4 == uVar9) {
            uVar9 = 8;
          }
          else if (-_DAT_82e009fc - 3 == uVar9) {
            uVar9 = 9;
          }
          else if (-_DAT_82e009fc - 2 == uVar9) {
            uVar9 = 10;
          }
          else if (uVar9 == ~_DAT_82e009fc) {
            uVar9 = 0xb;
          }
          else if (-_DAT_82e009fc - 8 == uVar9) {
            uVar9 = 0xc;
          }
          else if (-_DAT_82e009fc - 7 == uVar9) {
            uVar9 = 0xd;
          }
          else if (-_DAT_82e009fc - 6 == uVar9) {
            uVar9 = 0xe;
          }
          else {
            if (-_DAT_82e009fc - 5 != uVar9) goto LAB_6809d4e8;
            uVar9 = 0xf;
          }
          iVar2 = *(int *)((int)auStack_224 + iVar6 + 0xc);
          uVar16 = *(undefined4 *)((int)auStack_224 + iVar6);
          auStack_224[2] = 0xc;
          uVar7 = 0;
        }
        else {
          iVar2 = *(int *)((int)auStack_224 + iVar6 + 0xc);
          uVar16 = *(undefined4 *)((int)auStack_224 + iVar6);
          uVar7 = *(undefined4 *)((int)auStack_224 + iVar6 + 4);
          uVar9 = param_4;
        }
        FUN_6809be88(0x80d4e630,auStack_224[2],uVar9,uVar16,iVar2 != 0,uVar7,0);
      }
LAB_6809d4e8:
      if (iVar6 == 0x1f0) {
        return puVar4;
      }
      auStack_224[2] = *(int *)((int)auStack_224 + iVar6 + 0x18);
      iVar6 = iVar6 + 0x10;
    } while( true );
  case 0x69:
    puVar4 = param_1 + param_4 * 0x2b + 0x37;
    if ((uint *)*puVar4 == param_3) {
      return puVar4;
    }
    *puVar4 = (uint)param_3;
    uVar7 = 0x69;
    goto code_r0x6814d654;
  case 0x6a:
    puVar4 = param_1 + param_4 * 0x2b + 0x38;
    if ((uint *)*puVar4 == param_3) {
      return puVar4;
    }
    *puVar4 = (uint)param_3;
    if (param_3 != (uint *)0x0) {
code_r0x6814d922:
      prj_set_param(param_1,0x70,param_1[param_4 * 0x2b + 0x3e] & 0xffffffdf,param_4);
    }
    break;
  case 0x6b:
    puVar4 = param_1 + param_4 * 0x2b + 0x39;
    if (param_3 != (uint *)0x0) {
      if (*puVar4 != 0) {
        uVar9 = FUN_67fe0030(param_1,0x70,param_1[param_4 * 0x2b + 0x3e] & 0xffffffdf);
        iVar6 = bank_is_protected(param_1,0x70,param_4);
        if (iVar6 != 0) {
          puVar4 = (uint *)FUN_6809f990(0x71);
          return puVar4;
        }
        puVar4 = (uint *)0x0;
        if (param_4 < 0xa1) {
          iVar6 = FUN_6809f8f0(param_4);
          puVar4 = (uint *)0x0;
          if (iVar6 != 0) {
            puVar4 = param_1 + param_4 * 0x2b + 0x3e;
            uVar12 = *puVar4;
            if (uVar12 != uVar9) {
              *puVar4 = uVar9;
              if (((uVar12 ^ uVar9) & 6) == 0) {
                engine_set_pad_param(&DAT_80591800,param_4,0x70,uVar9);
              }
              else {
                FUN_6809be50(param_4);
                FUN_6809d128(&DAT_80591800,param_4);
              }
              FUN_6809e650(&DAT_82e009d0,0x70);
              FUN_67fdf788(0x80249734,param_4);
              thunk_EXT_FUN_0000e668(0x8023cad2);
              *(char *)(param_1 + 7) = '\x01';
              DAT_80592380 = 1;
              return (uint *)&DAT_8059237c;
            }
          }
        }
        return puVar4;
      }
      *puVar4 = 0x7fffffff;
      engine_set_pad_param(&DAT_80591800,param_4,0x6b,0x7fffffff);
      goto code_r0x6814d922;
    }
    if (*puVar4 == 0) {
      return puVar4;
    }
    *puVar4 = 0;
    engine_set_pad_param(&DAT_80591800,param_4,0x6b,0);
    break;
  case 0x6c:
    puVar4 = param_1 + param_4 * 0x2b + 0x3a;
    if ((uint *)*puVar4 == param_3) {
      return puVar4;
    }
    *puVar4 = (uint)param_3;
    uVar7 = 0x6c;
    goto code_r0x6814d654;
  case 0x6d:
    puVar4 = param_1 + param_4 * 0x2b + 0x3b;
    if ((uint *)*puVar4 == param_3) {
      return puVar4;
    }
    *puVar4 = (uint)param_3;
    break;
  case 0x6e:
    puVar4 = param_1 + param_4 * 0x2b + 0x3c;
    if ((uint *)*puVar4 == param_3) {
      return puVar4;
    }
    *puVar4 = (uint)param_3;
    uVar7 = 0x6e;
    goto code_r0x6814d41c;
  case 0x6f:
    puVar4 = param_1 + param_4 * 0x2b + 0x3d;
    if ((uint *)*puVar4 == param_3) {
      return puVar4;
    }
    *puVar4 = (uint)param_3;
    uVar7 = 0x6f;
code_r0x6814d41c:
    engine_set_pad_param(&DAT_80591800,param_4,uVar7,param_3);
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    break;
  case 0x70:
    puVar4 = param_1 + param_4 * 0x2b + 0x3e;
    if ((uint *)*puVar4 == param_3) {
      return (uint *)*puVar4;
    }
    iVar6 = FUN_6809e6c8(param_4);
    if ((iVar6 != 0) && (((*puVar4 ^ (uint)param_3) & 6) != 0)) {
      return (uint *)(*puVar4 ^ (uint)param_3);
    }
    *puVar4 = (uint)param_3;
    uVar7 = 0x70;
    goto code_r0x6814d654;
  case 0x71:
    puVar4 = param_1 + param_4 * 0x2b + 0x3f;
    puVar11 = (uint *)*puVar4;
    if (puVar11 != param_3) {
      *puVar4 = (uint)param_3;
    }
    puVar10 = (uint *)param_1[param_4 * 0x2b + 0x36];
    puVar13 = param_3;
    if (puVar10 < param_3) {
      *puVar4 = (uint)puVar10;
      puVar13 = puVar10;
    }
    puVar8 = (uint *)param_1[param_4 * 0x2b + 0x35];
    if (puVar13 < puVar8) {
      *puVar4 = (uint)puVar8;
      puVar13 = puVar8;
    }
    FUN_6809e600(param_4,puVar8,puVar10,puVar13);
    puVar4 = (uint *)FUN_6809d128(&DAT_80591800,param_4);
    goto joined_r0x6814d824;
  case 0x72:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x40] == param_3) {
      return puVar4;
    }
    puVar4[0x40] = (uint)param_3;
    if (param_3 != (uint *)0x0) {
      param_1[param_4 * 0x2b + 0x39] = 1;
    }
    uVar7 = 0x72;
    goto code_r0x6814d654;
  case 0x73:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x41] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x41;
    uVar7 = 0x73;
    goto code_r0x6814d64a;
  case 0x74:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x42] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x42;
    uVar7 = 0x74;
    goto code_r0x6814d64a;
  case 0x75:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x43] == param_3) {
      return puVar4;
    }
    puVar4[0x43] = (uint)param_3;
    FUN_6809e600(param_4,puVar4[0x35],puVar4[0x36],puVar4[0x3f]);
    FUN_6809d128(&DAT_80591800,param_4);
    break;
  case 0x76:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x44] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x44;
    uVar7 = 0x76;
    goto code_r0x6814d64a;
  case 0x77:
    if ((uint *)param_1[param_4 * 0x2b + 0x45] == param_3) {
      return (uint *)param_1[param_4 * 0x2b + 0x45];
    }
    puVar4 = (uint *)FUN_6809e6c8(param_4);
    if (puVar4 != (uint *)0x0) {
      return puVar4;
    }
    puVar4 = param_1 + param_4 * 0x2b + 0x45;
    uVar7 = 0x77;
    goto code_r0x6814d64a;
  case 0x78:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x46] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x46;
    uVar7 = 0x78;
    goto code_r0x6814d64a;
  case 0x79:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x47] == param_3) {
      return puVar4;
    }
    puVar4[0x47] = (uint)param_3;
    break;
  case 0x7a:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x48] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x48;
    uVar7 = 0x7a;
    goto code_r0x6814d64a;
  case 0x7b:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x49] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x49;
    uVar7 = 0x7b;
    goto code_r0x6814d64a;
  case 0x7c:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x4d] == param_3) {
      return puVar4;
    }
    puVar4[0x4d] = (uint)param_3;
    break;
  case 0x7d:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x4a] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x4a;
    uVar7 = 0x7d;
    goto code_r0x6814d64a;
  case 0x7e:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x4b] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x4b;
    uVar7 = 0x7e;
    goto code_r0x6814d64a;
  case 0x7f:
    puVar4 = param_1 + param_4 * 0x2b;
    if ((uint *)puVar4[0x4c] == param_3) {
      return puVar4;
    }
    puVar4 = puVar4 + 0x4c;
    uVar7 = 0x7f;
code_r0x6814d64a:
    *puVar4 = (uint)param_3;
code_r0x6814d654:
    engine_set_pad_param(&DAT_80591800,param_4,uVar7,param_3);
    break;
  case 0x80:
    puVar4 = param_1 + param_4 * 6 + 0x1b3f;
    if ((char)*param_3 == '\0') {
      uVar7 = 0x18;
    }
    else {
      *(char *)puVar4 = (char)*param_3;
      puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6cfd);
      if (*(char *)((int)param_3 + 1) == '\0') {
        uVar7 = 0x17;
      }
      else {
        *(char *)puVar4 = *(char *)((int)param_3 + 1);
        puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6cfe);
        if (*(char *)((int)param_3 + 2) == '\0') {
          uVar7 = 0x16;
        }
        else {
          *(char *)puVar4 = *(char *)((int)param_3 + 2);
          puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6cff);
          if (*(char *)((int)param_3 + 3) == '\0') {
            uVar7 = 0x15;
          }
          else {
            *(char *)puVar4 = *(char *)((int)param_3 + 3);
            puVar4 = param_1 + param_4 * 6 + 0x1b40;
            if ((char)param_3[1] == '\0') {
              uVar7 = 0x14;
            }
            else {
              *(char *)puVar4 = (char)param_3[1];
              puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d01);
              if (*(char *)((int)param_3 + 5) == '\0') {
                uVar7 = 0x13;
              }
              else {
                *(char *)puVar4 = *(char *)((int)param_3 + 5);
                puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d02);
                if (*(char *)((int)param_3 + 6) == '\0') {
                  uVar7 = 0x12;
                }
                else {
                  *(char *)puVar4 = *(char *)((int)param_3 + 6);
                  puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d03);
                  if (*(char *)((int)param_3 + 7) == '\0') {
                    uVar7 = 0x11;
                  }
                  else {
                    *(char *)puVar4 = *(char *)((int)param_3 + 7);
                    puVar4 = param_1 + param_4 * 6 + 0x1b41;
                    if ((char)param_3[2] == '\0') {
                      uVar7 = 0x10;
                    }
                    else {
                      *(char *)puVar4 = (char)param_3[2];
                      puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d05);
                      if (*(char *)((int)param_3 + 9) == '\0') {
                        uVar7 = 0xf;
                      }
                      else {
                        *(char *)puVar4 = *(char *)((int)param_3 + 9);
                        puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d06);
                        if (*(char *)((int)param_3 + 10) == '\0') {
                          uVar7 = 0xe;
                        }
                        else {
                          *(char *)puVar4 = *(char *)((int)param_3 + 10);
                          puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d07);
                          if (*(char *)((int)param_3 + 0xb) == '\0') {
                            uVar7 = 0xd;
                          }
                          else {
                            *(char *)puVar4 = *(char *)((int)param_3 + 0xb);
                            puVar4 = param_1 + param_4 * 6 + 0x1b42;
                            if ((char)param_3[3] == '\0') {
                              uVar7 = 0xc;
                            }
                            else {
                              *(char *)puVar4 = (char)param_3[3];
                              puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d09);
                              if (*(char *)((int)param_3 + 0xd) == '\0') {
                                uVar7 = 0xb;
                              }
                              else {
                                *(char *)puVar4 = *(char *)((int)param_3 + 0xd);
                                puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d0a);
                                if (*(char *)((int)param_3 + 0xe) == '\0') {
                                  uVar7 = 10;
                                }
                                else {
                                  *(char *)puVar4 = *(char *)((int)param_3 + 0xe);
                                  puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d0b);
                                  if (*(char *)((int)param_3 + 0xf) == '\0') {
                                    uVar7 = 9;
                                  }
                                  else {
                                    *(char *)puVar4 = *(char *)((int)param_3 + 0xf);
                                    puVar4 = param_1 + param_4 * 6 + 0x1b43;
                                    if ((char)param_3[4] == '\0') {
                                      uVar7 = 8;
                                    }
                                    else {
                                      *(char *)puVar4 = (char)param_3[4];
                                      puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d0d);
                                      if (*(char *)((int)param_3 + 0x11) == '\0') {
                                        uVar7 = 7;
                                      }
                                      else {
                                        *(char *)puVar4 = *(char *)((int)param_3 + 0x11);
                                        puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d0e);
                                        if (*(char *)((int)param_3 + 0x12) == '\0') {
                                          uVar7 = 6;
                                        }
                                        else {
                                          *(char *)puVar4 = *(char *)((int)param_3 + 0x12);
                                          puVar4 = (uint *)((int)param_1 + param_4 * 0x18 + 0x6d0f);
                                          if (*(char *)((int)param_3 + 0x13) == '\0') {
                                            uVar7 = 5;
                                          }
                                          else {
                                            *(char *)puVar4 = *(char *)((int)param_3 + 0x13);
                                            puVar4 = param_1 + param_4 * 6 + 0x1b44;
                                            if ((char)param_3[5] == '\0') {
                                              uVar7 = 4;
                                            }
                                            else {
                                              *(char *)puVar4 = (char)param_3[5];
                                              puVar4 = (uint *)((int)param_1 +
                                                               param_4 * 0x18 + 0x6d11);
                                              if (*(char *)((int)param_3 + 0x15) == '\0') {
                                                uVar7 = 3;
                                              }
                                              else {
                                                *(char *)puVar4 = *(char *)((int)param_3 + 0x15);
                                                puVar4 = (uint *)((int)param_1 +
                                                                 param_4 * 0x18 + 0x6d12);
                                                if (*(char *)((int)param_3 + 0x16) == '\0') {
                                                  uVar7 = 2;
                                                }
                                                else {
                                                  *(char *)puVar4 = *(char *)((int)param_3 + 0x16);
                                                  puVar4 = (uint *)((int)param_1 +
                                                                   param_4 * 0x18 + 0x6d13);
                                                  uVar7 = 1;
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
    thunk_EXT_FUN_0000f83a(puVar4,uVar7,0x20);
    *(char *)((int)param_1 + param_4 * 0x18 + 0x6d13) = '\0';
    break;
  default:
    puVar4 = (uint *)(param_2 - 0x8e);
    if ((uint *)0xf < puVar4) {
      return puVar4;
    }
    puVar4 = param_1 + (int)(puVar4 + param_4 * 8);
    puVar11 = (uint *)puVar4[0x3e00];
    puVar4[0x3e00] = (uint)param_3;
joined_r0x6814d824:
    if (puVar11 == param_3) {
      return puVar4;
    }
    break;
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
    puVar4 = param_1 + param_4 * 0x20 + param_2;
    if ((uint *)puVar4[0x3d87] == param_3) {
      return puVar4;
    }
    puVar4[0x3d87] = (uint)param_3;
    engine_set_pad_param(&DAT_80591800,param_4,param_2,0);
  }
  thunk_EXT_FUN_0000e668(0x8023cad2);
  iVar6 = (int)(short)param_2;
  *(char *)(param_1 + 7) = '\x01';
  param_1[8] = 100;
code_r0x6809e650:
  (**(code **)(_DAT_82e009d0 + 100))();
  iVar2 = FUN_680a6c30(0x82e009d4);
  if (0 < iVar2) {
    iVar15 = 0;
    do {
      puVar3 = (undefined4 *)FUN_680a6bf8(0x82e009d4,(int)(short)iVar15);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(puVar3,&stack0xffffffe0);
      }
      iVar15 = iVar15 + 1;
    } while (iVar2 != iVar15);
  }
  if ((iVar6 - 0x67U < 0xc) &&
     (puVar4 = (uint *)(1 << (iVar6 - 0x67U & 0xff)), ((uint)puVar4 & 0xc03) != 0)) {
    return puVar4;
  }
  puVar4 = (uint *)FUN_6809ee60();
  return puVar4;
}

