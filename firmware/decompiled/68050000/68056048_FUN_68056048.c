// FUN_68056048 @ 0x68056048 (398 bytes)

undefined4 FUN_68056048(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined4 uStack_34;
  uint auStack_30 [2];
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  if (param_1 == (undefined4 *)0x0) {
    return 3;
  }
  uVar9 = (param_2 & 0xf) << 1 | param_2 >> 7;
  FUN_68084168(&uStack_34);
  auStack_30[1] = 0xffffffff;
  auStack_30[0] = 0;
  puVar2 = (uint *)(param_1[uVar9 + 5] & 0xffffffe0);
  if (puVar2 != (uint *)0x0) {
    uVar6 = 1 << (param_2 >> 3 & 0x10) + (param_2 & 0xf);
    do {
      puVar4 = (uint *)(*puVar2 & 0xffffffe0);
      puVar2[7] = puVar2[7] | 0x80000000;
      if (puVar4 == (uint *)0x0) break;
      puVar2 = (uint *)(*puVar4 & 0xffffffe0);
      puVar4[7] = puVar4[7] | 0x80000000;
      if (puVar2 == (uint *)0x0) break;
      puVar4 = (uint *)(*puVar2 & 0xffffffe0);
      puVar2[7] = puVar2[7] | 0x80000000;
      if (puVar4 == (uint *)0x0) break;
      puVar2 = (uint *)(*puVar4 & 0xffffffe0);
      puVar4[7] = puVar4[7] | 0x80000000;
    } while (puVar2 != (uint *)0x0);
    puVar2 = (uint *)param_1[uVar9 + 5];
    puVar7 = (undefined4 *)((uint)puVar2 & 0xffffffe0);
    if (puVar7 != (undefined4 *)0x0) {
      uVar3 = 0;
      bVar1 = false;
      do {
        if ((uint)puVar7[7] < 0x80000000) goto LAB_680561a8;
        if ((int)(puVar7[1] << 0x18) < 0) {
          iVar8 = param_1[1];
          do {
            *(uint *)(iVar8 + 0x1b4) = *(uint *)(iVar8 + 0x1b4) | uVar6;
            do {
              uVar5 = *(uint *)(iVar8 + 0x1b4);
              bVar10 = (uVar5 & uVar6) == 0;
              if (!bVar10) {
                uVar5 = *(uint *)(iVar8 + 0x1b4);
              }
              bVar11 = (uVar5 & uVar6) == 0;
              bVar12 = bVar10 || bVar11;
              if (!bVar10 && !bVar11) {
                bVar12 = (*(uint *)(iVar8 + 0x1b4) & uVar6) == 0;
              }
            } while ((!bVar12) && ((*(uint *)(iVar8 + 0x1b4) & uVar6) != 0));
          } while ((*(uint *)(iVar8 + 0x1b8) & uVar6) != 0);
        }
        if (uVar3 == 0) {
          uVar3 = puVar7[7] & 0xfff | puVar7[2] & 0xfffff000;
          auStack_30[0] = uVar3;
          if (puVar2 == (uint *)param_1[uVar9 + 0xd]) goto LAB_68056150;
LAB_68056104:
          uVar5 = *puVar2;
          param_1[uVar9 + 5] = uVar5;
        }
        else {
          if (puVar2 != (uint *)param_1[uVar9 + 0xd]) goto LAB_68056104;
LAB_68056150:
          uVar5 = 0;
          param_1[uVar9 + 5] = 0;
          param_1[uVar9 + 0xd] = 0;
        }
        iVar8 = puVar7[1];
        puVar7[1] = 0;
        *puVar7 = param_1[4];
        if (uVar5 < 0x20) {
          bVar1 = true;
        }
        param_1[4] = puVar7;
        *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + '\x01';
        puVar2 = (uint *)param_1[uVar9 + 5];
        puVar7 = (undefined4 *)((uint)puVar2 & 0xffffffe0);
        if (iVar8 << 0x10 < 0) {
          bVar1 = true;
        }
      } while (puVar7 != (undefined4 *)0x0);
      goto LAB_6805619a;
    }
  }
  bVar1 = false;
LAB_6805619a:
  iVar8 = param_1[2] + uVar9 * 0x40;
  *(undefined4 *)(iVar8 + 8) = 1;
  *(undefined4 *)(iVar8 + 0xc) = 0;
LAB_680561a8:
  thunk_EXT_FUN_000047e2(uStack_34);
  if (!bVar1) {
    return 0;
  }
  uStack_28 = (undefined1)param_2;
  uStack_27 = 0;
  FUN_68083c18(*param_1,auStack_30);
  return 0;
}

