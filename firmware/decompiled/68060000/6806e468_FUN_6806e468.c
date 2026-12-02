// FUN_6806e468 @ 0x6806e468 (330 bytes)

int FUN_6806e468(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iStack_b4;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [128];
  undefined1 auStack_28 [8];
  
  iStack_b4 = 1;
  iVar3 = param_1[0x8d];
  piVar4 = param_1 + 2;
  if (param_1[0x84] << 0x1b < 0) {
    if (param_1[1] << 0x1d < 0) {
      return 2;
    }
    if ((param_1[1] << 0x1c < 0) && (iVar1 = FUN_68072e4e(piVar4), iVar1 == 1)) {
      return 0x13;
    }
    if (((int)((uint)*(byte *)(param_1 + 1) << 0x1b) < 0) &&
       (iVar1 = FUN_6807977c(iVar3,param_1[0x8f]), iVar1 != 0)) {
      return 0x1c;
    }
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      if ((0x7f < *param_1) || (param_1[*param_1 + 0x243] != 0)) {
        return 0x1d;
      }
    }
    else {
      if (*(char *)(iVar3 + 0x2d) == '\x03') {
        piVar5 = param_1 + 0x86;
        iVar1 = (int)param_1 + 0x24a;
      }
      else {
        iVar1 = 0;
        piVar5 = (int *)0x0;
      }
      iVar1 = FUN_6807e1b6(auStack_a8,auStack_28,iVar3,param_1 + 0x8f,iVar1,piVar5,4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_6806cb30(auStack_b0,0);
      if ((iVar1 == 0) && (iVar1 = FUN_6806de4c(auStack_b0,&iStack_b4), iStack_b4 == 0)) {
        iVar1 = 0x1d;
      }
      iVar2 = FUN_6807e12e(auStack_a8);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
      return 0;
    }
    *(undefined2 *)(iVar3 + 0xaa0b0) = 0x42;
    *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
    iVar1 = FUN_6806e276(piVar4,param_1 + 0x120);
  }
  else {
    if (param_1[0x84] << 0x1c < 0) {
      return 10;
    }
    if (((int)((uint)*(byte *)(param_1 + 1) << 0x1c) < 0) &&
       (iVar1 = FUN_680619bc(piVar4), iVar1 == 1)) {
      return 0x13;
    }
    if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
      return 0;
    }
    *(undefined2 *)(iVar3 + 0xaa0b0) = 0x42;
    *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
    iVar1 = func_0x680618b2(piVar4,param_1 + 0x120);
  }
  if ((int)((uint)*(ushort *)(iVar3 + 0xaa088) << 0x11) < 0) {
    iVar1 = 0x11;
  }
  *(int *)(iVar3 + 0xaa0b4) = iVar1;
  return iVar1;
}

