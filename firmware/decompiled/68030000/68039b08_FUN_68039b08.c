// FUN_68039b08 @ 0x68039b08 (220 bytes)

void FUN_68039b08(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  piVar1 = param_1 + 0x17;
  iVar5 = *piVar1;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  iVar10 = param_1[0x19];
  iVar3 = param_1[0x1a];
  iVar9 = param_1[0x16];
  piVar2 = param_1 + 0x18;
  iVar6 = *piVar2;
  piVar8 = param_1 + 0x1c;
  iVar7 = iVar10;
  if (*(short *)((int)param_1 + 0x72) < 0) {
LAB_68039b5e:
    param_1[0x19] = iVar7;
    if (*(char *)((int)param_1 + 0x69) != '\0') goto LAB_68039b66;
LAB_68039b84:
    if (*(short *)((int)param_1 + 0x72) < 0) goto LAB_68039bac;
    uVar4 = func_0x6815adb8(param_1[0x1b],piVar8);
    *(undefined1 *)(param_1 + 0x1a) = uVar4;
    if (*(short *)((int)param_1 + 0x72) < 0) goto LAB_68039bac;
  }
  else {
    iVar7 = FUN_6815bdb8(param_1[0x1b],piVar8);
    param_1[0x16] = iVar7;
    if (-1 < *(short *)((int)param_1 + 0x72)) {
      iVar7 = func_0x6815c138(param_1[0x1b],piVar8);
      goto LAB_68039b5e;
    }
    param_1[0x19] = param_1[0x19];
    if (*(char *)((int)param_1 + 0x69) == '\0') goto LAB_68039b84;
LAB_68039b66:
    *(undefined1 *)(param_1 + 0x1a) = 1;
    if (0x7fffffff < (uint)(int)*(short *)((int)param_1 + 0x72)) goto LAB_68039bac;
  }
  func_0x6815c128(param_1[0x1b],piVar8,piVar1,piVar2);
LAB_68039bac:
  if ((((param_1[0x16] == iVar9) && (param_1[0x19] == iVar10)) &&
      ((char)param_1[0x1a] == (char)iVar3)) && ((iVar5 == *piVar1 && (iVar6 == *piVar2)))) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x68039be6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x84))(param_1);
  return;
}

