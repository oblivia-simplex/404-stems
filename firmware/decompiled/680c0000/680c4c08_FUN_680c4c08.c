// FUN_680c4c08 @ 0x680c4c08 (312 bytes)

void FUN_680c4c08(int param_1,uint param_2)

{
  char *pcVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  ushort *puVar9;
  short *psVar10;
  int iVar11;
  
  iVar8 = (int)*(short *)(param_1 + 0x28);
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  else if (*(int *)(param_1 + 0x330) <= iVar8) {
    iVar8 = 0;
  }
  puVar9 = (ushort *)func_0x680564a8(0x802499cc,(int)*(char *)(iVar8 + param_1 + 0x22a));
  if (((*(char *)(param_1 + 0x16) == '\0') && (*(char *)(param_1 + param_2 + 0x12a) != '\0')) &&
     (-1 < *(char *)(param_1 + param_2 + 0x2a))) {
    uVar2 = *puVar9;
    *(undefined1 *)(param_1 + param_2 + 0x12a) = 0;
    sVar7 = *(short *)(param_1 + 0x32a) + -1;
    *(short *)(param_1 + 0x32a) = sVar7;
    if (sVar7 < 1) {
      uVar6 = *(ushort *)(param_1 + 0x32c);
      if (-1 < (short)uVar6) {
        if ((uint)uVar2 == (param_2 & 0xffff)) {
          pcVar1 = (char *)(param_1 + (short)uVar6 + 0x2a);
          cVar5 = *pcVar1;
          if ('\0' < cVar5) {
            *pcVar1 = cVar5 + -1;
            uVar6 = *(ushort *)(param_1 + 0x32c);
          }
        }
        if ((uint)uVar6 == (param_2 & 0xffff)) {
          FUN_680c4e38(param_1);
        }
      }
      *(undefined2 *)(param_1 + 0x32c) = 0xffff;
    }
    iVar8 = (int)*(short *)(param_1 + 0x28);
    if (iVar8 < *(int *)(param_1 + 0x330)) {
      iVar11 = param_1;
      if (0 < iVar8) {
        iVar11 = param_1 + iVar8;
      }
      psVar10 = (short *)func_0x680564a8(0x802499cc,(int)*(char *)(iVar11 + 0x22a));
      iVar8 = FUN_6809f9e0((int)*psVar10);
      if (iVar8 != 0) {
        iVar8 = (int)*(short *)(param_1 + 0x28);
        sVar7 = *psVar10;
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        else if (*(int *)(param_1 + 0x330) <= iVar8) {
          iVar8 = 0;
        }
        psVar10 = (short *)func_0x680564a8(0x802499cc,(int)*(char *)(iVar8 + param_1 + 0x22a));
        if (*(char *)(param_1 + 0x16) == '\0') {
          iVar8 = param_1 + sVar7;
          if (*(char *)(iVar8 + 0x12a) != '\0') {
            return;
          }
          if (-1 < *(char *)(iVar8 + 0x2a)) {
            sVar3 = *psVar10;
            *(undefined1 *)(iVar8 + 0x12a) = 1;
            sVar4 = *(short *)(param_1 + 0x32a);
            *(short *)(param_1 + 0x32a) = sVar4 + 1;
            if (sVar3 != sVar7 || sVar4 != 0) {
              sVar7 = -1;
            }
            *(short *)(param_1 + 0x32c) = sVar7;
            return;
          }
        }
      }
    }
  }
  return;
}

