// FUN_67fc9268 @ 0x67fc9268 (168 bytes)

void FUN_67fc9268(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  
  iVar4 = param_1[3];
  iVar2 = param_1[2] + (uint)*(byte *)(param_1 + 4) * 0x20;
  *(byte *)(param_1[2] + 0x1f) = *(byte *)(param_1 + 4);
  uVar1 = *(ushort *)(iVar2 + 0x101c);
  uVar6 = uVar1 & 0x80;
  if (iVar4 == 0) {
    if ((code *)*param_1 != (code *)0x0) {
      if ((uVar1 & 0x80) != 0) {
        uVar6 = 1;
      }
                    /* WARNING: Could not recover jumptable at 0x67fc92d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*param_1)(param_1,param_1[1],uVar6,0);
      return;
    }
  }
  else {
    uVar3 = (uint)(*(int *)(&LAB_00001018 + iVar2) - iVar4) >> 5;
    if ((uVar1 & 0x80) == 0) {
      if (uVar3 == 0) {
        uVar3 = (uint)*(byte *)(param_1 + 5);
      }
      uVar3 = uVar3 - 1;
    }
    if ((uVar3 & 0xff) == (uint)*(byte *)((int)param_1 + 0x11)) {
      if (*(char *)((int)param_1 + 0x13) == *(char *)(param_1 + 5)) {
        uVar5 = (uint)*(char *)((int)param_1 + 0x13);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = (uVar3 & 0xff) - (int)*(char *)((int)param_1 + 0x11);
      if (0x7fffffff < uVar5) {
        uVar5 = uVar5 + (int)*(char *)(param_1 + 5);
      }
    }
    *(char *)((int)param_1 + 0x11) = (char)uVar3;
    *(char *)((int)param_1 + 0x13) = *(char *)((int)param_1 + 0x13) - (char)uVar5;
    if ((code *)*param_1 != (code *)0x0) {
      if ((uVar1 & 0x80) != 0) {
        uVar6 = 1;
      }
      (*(code *)*param_1)(param_1,param_1[1],uVar6);
    }
    if ((uVar1 & 0x80) == 0) {
      return;
    }
    *(undefined1 *)(param_1[2] + 0x1c) = *(undefined1 *)(param_1 + 4);
  }
  return;
}

