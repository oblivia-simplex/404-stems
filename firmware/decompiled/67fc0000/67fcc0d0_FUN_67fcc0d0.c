// FUN_67fcc0d0 @ 0x67fcc0d0 (192 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fcc0d0(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  uVar1 = *param_2;
  *(undefined1 *)((int)param_1 + 0x32) = uVar1;
  iVar3 = FUN_67fce300(uVar1,&DAT_802e6038,param_1 + 1);
  if (iVar3 != 0) {
    return 0x3521;
  }
  param_1[2] = *(undefined4 *)(_DAT_802e6038 + 4);
  uVar4 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar4 = isIRQinterruptsEnabled();
  }
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  puVar5 = _DAT_833b70b0;
  puVar6 = (undefined4 *)&DAT_833b70b0;
  if (_DAT_833b70b0 == (undefined4 *)0x0) {
LAB_67fcc13e:
    *puVar6 = param_1;
    *param_1 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      enableIRQinterrupts((uVar4 & 1) == 1);
    }
  }
  else {
    do {
      puVar7 = (undefined4 *)*puVar5;
      puVar6 = puVar5;
      if (puVar7 == (undefined4 *)0x0) goto LAB_67fcc13e;
      if (puVar5 == param_1) break;
      puVar5 = (undefined4 *)*puVar7;
      puVar6 = puVar7;
      if (puVar5 == (undefined4 *)0x0) goto LAB_67fcc13e;
      if (puVar7 == param_1) break;
      puVar7 = (undefined4 *)*puVar5;
      puVar6 = puVar5;
      if (puVar7 == (undefined4 *)0x0) goto LAB_67fcc13e;
      if (puVar5 == param_1) break;
      puVar5 = (undefined4 *)*puVar7;
      puVar6 = puVar7;
      if (puVar5 == (undefined4 *)0x0) goto LAB_67fcc13e;
    } while (puVar7 != param_1);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      enableIRQinterrupts((uVar4 & 1) == 1);
    }
  }
  uVar1 = *(undefined1 *)(*(byte *)((int)param_1 + 0x32) + 0x67fcc18e);
  *(undefined1 *)((int)param_1 + 0x33) = uVar1;
  FUN_67fcda00(uVar1,9,0x80008961,uVar8);
  *(int *)(*(byte *)((int)param_1 + 0x33) >> 3 & 0xfffffffc | 0xe000e100) =
       1 << (*(byte *)((int)param_1 + 0x33) & 0x1f);
  FUN_67fce408(param_1[1]);
  return 0;
}

