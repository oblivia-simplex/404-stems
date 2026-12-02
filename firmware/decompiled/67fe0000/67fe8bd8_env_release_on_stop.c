// env_release_on_stop @ 0x67fe8bd8 (222 bytes)
// Release on note-off: release frames = R*144000/127, counted in 64-frame blocks (0x1fc0 = 127*64); no fade when shorter than 8128 frames (R < 7.2); capped at what's left of the sample

/* Release on note-off: release frames = R*144000/127, counted in 64-frame blocks (0x1fc0 = 127*64);
   no fade when shorter than 8128 frames (R < 7.2); capped at what's left of the sample */

bool env_release_on_stop(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((int)param_1[0x50eb] < 1) {
    iVar1 = param_1[0x509a];
    if (((iVar1 == 0) || (param_1[0x50e7] != 0)) || (*(char *)(iVar1 + 1) == -1)) {
      iVar1 = param_1[0x50ee];
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar1 + *(char *)(iVar1 + 1) * 4 + 0x20) + 0x2080);
      if (iVar1 == -1) {
        iVar1 = param_1[0x50ee];
      }
    }
    iVar2 = (**(code **)*param_1)(param_1,*(int *)(param_1[0x5099] + 8) + -0x200);
    uVar6 = param_1[0x40] * 0x23280;
    if (0x1fbf < (int)uVar6) {
      iVar4 = (int)((longlong)(int)uVar6 * -0x7efdfbf7 + ((ulonglong)uVar6 << 0x20) >> 0x20);
      uVar7 = (iVar4 >> 6) - (iVar4 >> 0x1f);
      iVar4 = param_1[0x5099];
      iVar4 = (**(code **)*param_1)(param_1,*(int *)(iVar4 + 0x54) + *(int *)(iVar4 + 0x18));
      uVar3 = iVar4 + (iVar2 - iVar1);
      uVar5 = (int)(uVar3 + ((uint)((int)uVar3 >> 0x1f) >> 0x1a)) >> 6;
      if ((int)uVar7 < (int)uVar3) {
        uVar5 = uVar6 / 0x1fc0;
        uVar3 = uVar7;
      }
      if (0 < (int)(uVar3 & 0x8000003f)) {
        uVar5 = uVar5 + 1;
      }
      param_1[0x50eb] = uVar5;
      param_1[0x50ec] = uVar5;
    }
    return 0x1fbf < (int)uVar6;
  }
  return true;
}

