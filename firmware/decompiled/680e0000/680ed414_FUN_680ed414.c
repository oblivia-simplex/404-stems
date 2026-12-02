// FUN_680ed414 @ 0x680ed414 (288 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ed414(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r10;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (*(int *)(unaff_r10 + 0x10) != 0) {
    FUN_6808a910();
    *(undefined4 *)(unaff_r10 + 0x10) = 0;
  }
  FUN_680a2b80(0x82e01144,0x3a,*(undefined4 *)(unaff_r10 + 0x1c),0,param_1,param_2);
  FUN_680a2b80(0x82e01144,0x32,*(undefined4 *)(unaff_r10 + 0x20),0);
  FUN_6809ef98(0x82e01144,0x3a,0);
  if (*(int *)(unaff_r10 + 0xc) != 0) {
    FUN_6808a910();
  }
  uVar7 = 0xc;
  uVar8 = 0x7f;
  uVar9 = 0x3f;
                    /* "%d, %d, %d, %d, %d, %d" */
  uVar6 = 0;
  uVar1 = FUN_6808a4d8();
  *(undefined4 *)(unaff_r10 + 0xc) = uVar1;
  _DAT_802496f0 = 0xffff;
  if (*(char *)(unaff_r10 + 4) != '\0') {
    *(undefined1 *)(unaff_r10 + 4) = 0;
LAB_680ed66a:
    FUN_68087d88();
    FUN_6809e3e0(&stack0x0000001c);
    return;
  }
  FUN_68087d88();
  piVar2 = *(int **)(unaff_r10 + 8);
  if (piVar2 == (int *)0x0) goto LAB_680ed66a;
  iVar5 = ((int *)(unaff_r4 * 8))[*(int *)(unaff_r4 * 8) + 1];
  if (iVar5 < 1) {
    iVar3 = (**(code **)(*piVar2 + 0x110))
                      (piVar2,0,0,*(code **)(*piVar2 + 0x110),uVar6,uVar7,uVar8,uVar9);
    if (iVar3 == 0) {
      piVar2 = *(int **)(unaff_r10 + 8);
      pcVar4 = *(code **)(*piVar2 + 0x94);
      iVar5 = 1;
      goto LAB_680ed6d8;
    }
    piVar2 = *(int **)(unaff_r10 + 8);
    if (iVar5 < 0) {
      pcVar4 = *(code **)(*piVar2 + 0x94);
      iVar5 = 0;
      goto LAB_680ed6d8;
    }
  }
  pcVar4 = *(code **)(*piVar2 + 0x94);
LAB_680ed6d8:
  (*pcVar4)(piVar2,iVar5);
  FUN_6809e3e0(&stack0x0000001c);
  return;
}

