// FUN_680ed3a0 @ 0x680ed3a0 (114 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ed3a0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_e4 [16];
  undefined1 auStack_d4 [180];
  
  iVar5 = param_1 + 0x38;
  FUN_6808a910(iVar5,2,1);
  *(undefined4 *)(param_1 + 0x1a74) = 0;
  FUN_6809e3a0(auStack_d4,*(undefined4 *)(param_1 + 0xbfc));
  FUN_68094b88(auStack_e4,0,0x17,0xff,0x4f);
  FUN_68094240(auStack_d4,0x1000000);
  FUN_68093fd0(auStack_d4,auStack_e4);
  iVar6 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x1a80) = 0;
  switch(_DAT_80591c18) {
  case 0:
    if (*(int *)(param_1 + 0x1a7c) != 0) {
      FUN_6808a910(iVar5,1,1);
      *(undefined4 *)(param_1 + 0x1a7c) = 0;
    }
    FUN_680a2b80(0x82e01144,0x3a,*(undefined4 *)(param_1 + 0x1a88),0);
    FUN_680a2b80(0x82e01144,0x32,*(undefined4 *)(param_1 + 0x1a8c),0);
    uVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
    if (*(int *)(param_1 + 0x1a78) != 0) {
      FUN_6808a910(iVar5,3,1);
    }
    uVar2 = FUN_6808a4d8(iVar5,3,0x80052779,s__d___d___d___d___d___d_680ed6e8,0,0xc,0x7f,0x3f,uVar2,
                         3);
    *(undefined4 *)(param_1 + 0x1a78) = uVar2;
    goto LAB_680ed64a;
  case 1:
    FUN_6808a910(iVar5,3,1);
    *(undefined4 *)(param_1 + 0x1a78) = 0;
    if (*(int *)(param_1 + 0x1a7c) != 0) {
      FUN_6808a910(iVar5,1,1);
      *(undefined4 *)(param_1 + 0x1a7c) = 0;
    }
    uVar3 = FUN_6808a4d8(iVar5,1,0x80055151,s__s_d_s_s_d_8024087d + 8,3);
    uVar2 = 3;
    *(undefined4 *)(param_1 + 0x1a7c) = uVar3;
    break;
  case 2:
    FUN_6808a910(iVar5,3,1);
    *(undefined4 *)(param_1 + 0x1a78) = 0;
    if (*(int *)(param_1 + 0x1a7c) != 0) {
      FUN_6808a910(iVar5,1,1);
      *(undefined4 *)(param_1 + 0x1a7c) = 0;
    }
    uVar2 = FUN_6808a4d8(iVar5,1,0x80055151,s__s_d_s_s_d_8024087d + 8,4);
    *(undefined4 *)(param_1 + 0x1a7c) = uVar2;
    uVar2 = 4;
    break;
  case 3:
    FUN_6808a910(iVar5,3,1);
    *(undefined4 *)(param_1 + 0x1a78) = 0;
    if (*(int *)(param_1 + 0x1a7c) != 0) {
      FUN_6808a910(iVar5,1,1);
      *(undefined4 *)(param_1 + 0x1a7c) = 0;
    }
    goto LAB_680ed5a0;
  case 4:
    FUN_6808a910(iVar5,3,1);
    *(undefined4 *)(param_1 + 0x1a78) = 0;
    if (*(int *)(param_1 + 0x1a7c) != 0) {
      FUN_6808a910(iVar5,1,1);
      *(undefined4 *)(param_1 + 0x1a7c) = 0;
    }
    FUN_680a2b80(0x82e01144,0x3a,*(undefined4 *)(param_1 + 0x1a88),0);
    FUN_680ecb80(param_1,2,*(undefined4 *)(_DAT_80591c18 * 4 + -0x7fe05768));
    FUN_680a2b80(0x82e01144,0x32,0x39,0);
    uVar2 = 0x40;
    uVar3 = *(undefined4 *)(_DAT_80591c18 * 4 + -0x7fa6e3e4);
    goto code_r0x680ed646;
  default:
    FUN_6808a910(iVar5,3,1);
    *(undefined4 *)(param_1 + 0x1a78) = 0;
    if (*(int *)(param_1 + 0x1a7c) != 0) {
      FUN_6808a910(iVar5,1,1);
      *(undefined4 *)(param_1 + 0x1a7c) = 0;
    }
LAB_680ed5a0:
    FUN_680a2b80(0x82e01144,0x3a,*(undefined4 *)(param_1 + 0x1a88),0);
    FUN_680a2b80(0x82e01144,0x32,*(undefined4 *)(param_1 + 0x1a8c),0);
    FUN_680ecb80(param_1,2,*(undefined4 *)(_DAT_80591c18 * 4 + -0x7fe05768));
    goto LAB_680ed64a;
  }
  FUN_680a2b80(0x82e01144,0x3a,uVar2,0);
  uVar3 = *(undefined4 *)(param_1 + 0x1a8c);
  uVar2 = 0x32;
code_r0x680ed646:
  FUN_680a2b80(0x82e01144,uVar2,uVar3,0);
LAB_680ed64a:
  _DAT_802496f0 = 0xffff;
  if (*(char *)(param_1 + 0x1a70) != '\0') {
    *(undefined1 *)(param_1 + 0x1a70) = 0;
    iVar6 = *(int *)(param_1 + 0x1a6c);
LAB_680ed66a:
    FUN_68087d88(iVar5,iVar6);
    FUN_6809e3e0(auStack_d4);
    return;
  }
  FUN_68087d88(iVar5,*(int *)(param_1 + 0x1a6c) + 1);
  piVar1 = *(int **)(param_1 + 0x1a74);
  if (piVar1 == (int *)0x0) goto LAB_680ed66a;
  iVar6 = *(int *)(_DAT_80591c18 * 4 + -0x7fa6e3e4);
  if (iVar6 < 1) {
    iVar5 = (**(code **)(*piVar1 + 0x110))(piVar1,0,0);
    if (iVar5 == 0) {
      piVar1 = *(int **)(param_1 + 0x1a74);
      pcVar4 = *(code **)(*piVar1 + 0x94);
      iVar6 = 1;
      goto LAB_680ed6d8;
    }
    piVar1 = *(int **)(param_1 + 0x1a74);
    if (iVar6 < 0) {
      pcVar4 = *(code **)(*piVar1 + 0x94);
      iVar6 = 0;
      goto LAB_680ed6d8;
    }
  }
  pcVar4 = *(code **)(*piVar1 + 0x94);
LAB_680ed6d8:
  (*pcVar4)(piVar1,iVar6);
  FUN_6809e3e0(auStack_d4);
  return;
}

