// FUN_6809e748 @ 0x6809e748 (822 bytes)

void FUN_6809e748(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if ((0x79 < param_2) ||
     ((((*(int *)(param_2 * 0x28 + -0x7fe08570) == 9 || (param_2 == 9 || param_2 == 0x38)) ||
       (param_2 == 0x36)) && (iVar4 = FUN_67fe4b88(), iVar4 == -1)))) {
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  *(uint *)(param_1 + 4) = param_2;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  if (param_3 != 0) {
    iVar4 = thunk_EXT_FUN_0000f562(param_3);
    if (*(int *)(param_1 + 0x184) != 0) {
      FUN_680a8768(*(int *)(param_1 + 0x184));
    }
    iVar4 = FUN_680a8728(iVar4 + 1);
    *(int *)(param_1 + 0x184) = iVar4;
    if (iVar4 != 0) {
      thunk_EXT_FUN_0000f4a8(iVar4,param_3);
    }
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  uVar7 = *(uint *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xdc) = 0;
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 4))();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  bVar1 = false;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  if (*(int **)(param_1 + 0x128) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x128) + 4))();
    *(undefined4 *)(param_1 + 0x128) = 0;
  }
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uVar6 = *(undefined4 *)(uVar7 * 0x28 + -0x7fe08570);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xfffffffe;
  uVar8 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(uVar6) {
  case 0:
  case 1:
  case 2:
    bVar2 = true;
    *(undefined1 *)(param_1 + 0x15) = 1;
    bVar1 = false;
    goto LAB_6809e8bc;
  case 3:
    bVar1 = true;
    bVar2 = false;
    *(undefined1 *)(param_1 + 0x15) = 1;
LAB_6809e8bc:
    uVar8 = 0x47;
    bVar3 = false;
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x15) = 0;
    goto joined_r0x6809e8a8;
  case 5:
  case 8:
    break;
  default:
    bVar3 = false;
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    uVar8 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    *(undefined1 *)(param_1 + 0x15) = 1;
    uVar8 = 0x47;
    bVar1 = false;
    bVar3 = true;
    break;
  case 9:
  case 10:
  case 0xb:
    uVar8 = FUN_67fe4b88();
    *(undefined4 *)(param_1 + 0xb0) = uVar8;
    goto joined_r0x6809e8a8;
  case 0xc:
  case 0xf:
    uVar8 = FUN_67fe5e08(&DAT_82e46610);
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x18) = uVar8;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
joined_r0x6809e8a8:
    if ((uVar7 & 0xffffffbf) == 0x37) goto LAB_6809ea7a;
    goto LAB_6809ea66;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    *(undefined4 *)(param_1 + 0xb0) = 0;
    goto joined_r0x6809eaa4;
  }
  piVar5 = *(int **)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  if (uVar7 - 1 < 3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    iVar4 = FUN_6808a7b8(0x2a,0xc,8);
    *(int *)(param_1 + 0xc4) = iVar4;
    if (iVar4 != 0) {
      *(undefined2 *)(param_1 + 0xe4) = 0x45;
      *(undefined4 *)(param_1 + 0xe0) = 0x54495257;
LAB_6809e96c:
      FUN_6809e710(param_1 + 200,uVar8,0x2c);
      FUN_6809e730(param_1 + 200,0x2a,0xc);
      *(undefined1 *)(param_1 + 0xd8) = 1;
    }
  }
  else {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    iVar4 = FUN_6808a7b8(0x2a,0xc,8);
    *(int *)(param_1 + 0xc4) = iVar4;
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0xe2) = 0;
      *(undefined2 *)(param_1 + 0xe0) = 0x4b4f;
      goto LAB_6809e96c;
    }
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    if (*(int **)(param_1 + 0x128) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x128) + 4))();
      *(undefined4 *)(param_1 + 0x128) = 0;
    }
    uVar8 = 0xd;
LAB_6809e9b0:
    iVar4 = FUN_6808a7b8(0x2a,0xc,8);
    *(int *)(param_1 + 0x128) = iVar4;
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x144) = 0x54495845;
      FUN_6809e710(param_1 + 300,uVar8,0x2c);
LAB_6809ea48:
      FUN_6809e730(param_1 + 300,0x2a,0xc);
      *(undefined1 *)(param_1 + 0x13c) = 1;
    }
LAB_6809ea52:
    if (!bVar3) {
      *(undefined4 *)(param_1 + 0xb4) = 1;
    }
  }
  else if (bVar2) {
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    if (*(int **)(param_1 + 0x128) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x128) + 4))();
      *(undefined4 *)(param_1 + 0x128) = 0;
    }
    iVar4 = FUN_6808a7b8(0x2a,0xc,8);
    *(int *)(param_1 + 0x128) = iVar4;
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x147) = 0x4c4543;
      *(undefined4 *)(param_1 + 0x144) = 0x434e4143;
      FUN_6809e710(param_1 + 300,0xd,0x2c);
      goto LAB_6809ea48;
    }
    goto LAB_6809ea52;
  }
switchD_6809e82c_caseD_d:
joined_r0x6809eaa4:
  if ((uVar7 & 0xffffffbf) != 0x37) {
LAB_6809ea66:
    iVar4 = *(int *)(param_1 + 0xb4) * 100 + param_1;
    *(undefined4 *)(iVar4 + 0xc0) = 1;
    *(undefined1 *)(iVar4 + 0xd8) = 1;
  }
LAB_6809ea7a:
  *(undefined2 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xac) = uVar6;
  FUN_67fe4d60(param_1,*(undefined4 *)(param_1 + 4));
  return;
}

