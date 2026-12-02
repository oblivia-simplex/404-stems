// FUN_6802fa40 @ 0x6802fa40 (698 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802fa40(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  
  if (param_3 == 0) {
    if (_DAT_80591648 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_680a8728(0x40020);
      iVar2 = _DAT_80591650;
      _DAT_80591648 = puVar1;
      if (_DAT_80591650 == 0) goto LAB_6802fad4;
LAB_6802faa6:
      *(undefined4 **)(param_1 + 0x28) = puVar1;
      *(int *)(param_1 + 0x2c) = iVar2;
    }
    else {
      iVar2 = _DAT_80591650;
      puVar1 = _DAT_80591648;
      if (_DAT_80591650 != 0) goto LAB_6802faa6;
LAB_6802fad4:
      puVar1 = _DAT_80591648;
      iVar2 = FUN_680a8728(0x21c68);
      _DAT_80591650 = iVar2;
      *(undefined4 **)(param_1 + 0x28) = puVar1;
      *(int *)(param_1 + 0x2c) = iVar2;
    }
    if (param_2 < 32000) goto LAB_6802fab0;
LAB_6802faec:
    if (0x15887 < param_2) {
      if ((param_2 == 0x15888) || (param_2 == 0x2b110)) goto LAB_6802fb62;
      goto LAB_6802fcc4;
    }
    if (param_2 != 32000) {
      if (param_2 != 0xac44) goto LAB_6802fcc4;
      goto LAB_6802fb62;
    }
  }
  else {
    puVar1 = _DAT_80591644;
    if (_DAT_80591644 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_680a8728(0x40020);
    }
    iVar2 = _DAT_8059164c;
    _DAT_80591644 = puVar1;
    if (_DAT_8059164c != 0) goto LAB_6802faa6;
    iVar2 = FUN_680a8728(0x21c68);
    _DAT_8059164c = iVar2;
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    *(int *)(param_1 + 0x2c) = iVar2;
    if (31999 < param_2) goto LAB_6802faec;
LAB_6802fab0:
    if (param_2 < 16000) {
      if (param_2 != 8000) {
        if (param_2 != 0x2b11) goto LAB_6802fcc4;
        goto LAB_6802fb62;
      }
    }
    else if (param_2 != 16000) {
      if (param_2 != 0x5622) {
LAB_6802fcc4:
        *puVar1 = 0;
        puVar1[2] = 1;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[1] = 0x40f77000;
        puVar1[3] = 0x41;
        uVar3 = 0x801ffa68;
        puVar1[4] = 0x60000000;
        puVar1[5] = 0x3feffd8d;
        puVar1 = puVar1 + 8;
        uVar4 = 0x108;
        goto LAB_6802fb9c;
      }
LAB_6802fb62:
      *puVar1 = 0;
      puVar1[2] = 0xa0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[1] = 0x40e58880;
      puVar1[3] = 0x1401;
      uVar3 = 0x801faa60;
      puVar1[4] = 0xa0000000;
      puVar1[5] = 0x3ff000d3;
      puVar1 = puVar1 + 8;
      uVar4 = 0x5008;
      goto LAB_6802fb9c;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0x40df4000;
  puVar1[2] = 3;
  puVar1[3] = 0x61;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[4] = 0x8b682888;
  puVar1[5] = 0x3fefff52;
  puVar1 = puVar1 + 8;
  uVar3 = 0x801fa8d8;
  uVar4 = 0x188;
LAB_6802fb9c:
  thunk_EXT_FUN_0000f75c(puVar1,uVar3,uVar4);
  iVar6 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x2c);
  if (-3 < *(int *)(iVar6 + 0xc)) {
    uVar11 = (*(int *)(iVar6 + 0xc) + -1) / 2 + 1;
    uVar5 = uVar11;
    if (16000 < (int)uVar11) {
      uVar5 = 0x3e81;
    }
    iVar8 = *(int *)(iVar6 + 8);
    *(int *)(iVar2 + 0x21c64) = iVar8;
    *(uint *)(iVar2 + 0x21c5c) = uVar5;
    *(int *)(iVar2 + 0x21c60) = (int)(uVar5 - 1) / iVar8;
    if (uVar11 != 0) {
      if ((int)uVar5 < 2) {
        uVar5 = 1;
      }
      uVar11 = uVar5 & 3;
      if (uVar5 - 1 < 3) {
        puVar9 = (undefined8 *)(iVar6 + 0x20);
        uVar7 = 0;
      }
      else {
        iVar8 = iVar2 + 0x2848;
        uVar7 = 0;
        iVar6 = iVar6 + -0x20;
        do {
          iVar10 = iVar6;
          *(undefined8 *)(iVar8 + 8) = *(undefined8 *)(iVar10 + 0x40);
          *(undefined8 *)(iVar8 + 0x10) = *(undefined8 *)(iVar10 + 0x48);
          *(undefined8 *)(iVar8 + 0x18) = *(undefined8 *)(iVar10 + 0x50);
          uVar7 = uVar7 + 4;
          *(undefined8 *)(iVar8 + 0x20) = *(undefined8 *)(iVar10 + 0x58);
          iVar8 = iVar8 + 0x20;
          iVar6 = iVar10 + 0x20;
        } while ((uVar5 & 0x7ffffffc) != uVar7);
        puVar9 = (undefined8 *)(iVar10 + 0x60);
      }
      if (uVar11 != 0) {
        iVar6 = iVar2 + uVar7 * 8;
        *(undefined8 *)(iVar6 + 0x2850) = *puVar9;
        if ((uVar11 != 1) && (*(undefined8 *)(iVar6 + 0x2858) = puVar9[1], uVar11 != 2)) {
          *(undefined8 *)(iVar6 + 0x2860) = puVar9[2];
        }
      }
    }
  }
  *(undefined4 *)(iVar2 + 0x21c58) = 0;
  thunk_EXT_FUN_0000f89e(iVar2 + 0x50,0x2800);
  *(undefined4 *)(param_1 + 8) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0xc) = (iVar2 * param_2) / 48000;
  return;
}

