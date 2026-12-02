// FUN_6811d698 @ 0x6811d698 (320 bytes)

void FUN_6811d698(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  
  uVar2 = FUN_68088648(param_2,1);
  uVar3 = FUN_68088648(param_2,2);
  uVar4 = FUN_68088648(param_2,3);
  uVar5 = FUN_68088648(param_2,4);
  uVar6 = FUN_68088630(param_2,5);
  uVar7 = FUN_6807feb0(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x117c,7,uVar6,0);
  param_1[0xff] = uVar7 & ~((int)uVar7 >> 0x1f);
  FUN_68084bd8(param_1,uVar2,uVar3);
  FUN_68084c18(param_1,uVar4,uVar5);
  FUN_68084c58(param_1,0x32);
  iVar8 = param_1[0xff];
  if (iVar8 == 0) {
    uVar1 = 0;
    uVar9 = 0;
LAB_6811d72c:
    *(undefined1 *)((int)param_1 + 0x45b) = uVar1;
    *(undefined1 *)(param_1 + 0x117) = uVar1;
    *(undefined1 *)((int)param_1 + 0x45d) = uVar9;
    *(undefined2 *)((int)param_1 + 0x45f) = 0x100;
    *(undefined1 *)((int)param_1 + 0x461) = 0;
  }
  else {
    if (iVar8 == 3) {
      uVar1 = 1;
      uVar9 = 1;
      goto LAB_6811d72c;
    }
    if (iVar8 == 2) {
      uVar9 = 0;
      uVar1 = 1;
      goto LAB_6811d72c;
    }
  }
  if (param_1[0x101] != iRam80592590) {
    param_1[0x101] = iRam80592590;
    *(undefined1 *)(param_1 + 0x116) = 1;
    FUN_68059060(param_1);
    if (param_1[0x101] != iRam80592590) {
      param_1[0x101] = iRam80592590;
      *(undefined1 *)(param_1 + 0x116) = 1;
      FUN_68059060(param_1);
    }
  }
  if (param_1[0xf2] < 1) {
    return;
  }
  iVar8 = param_1[0xf6];
  if (iVar8 != 0) {
    param_1[0xf6] = 0;
  }
  if (param_1[0xf7] == 0) {
    if (param_1[0xf9] != 0) goto LAB_6811d7ba;
    if (iVar8 == 0) goto LAB_6811d7c8;
  }
  else {
    param_1[0xf7] = 0;
    if (param_1[0xf9] != 0) {
LAB_6811d7ba:
      param_1[0xf9] = 0;
    }
  }
  FUN_68095ad8(param_1);
LAB_6811d7c8:
                    /* WARNING: Could not recover jumptable at 0x6811d7d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xac))(param_1);
  return;
}

