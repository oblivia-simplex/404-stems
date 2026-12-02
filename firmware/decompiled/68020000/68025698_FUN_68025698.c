// FUN_68025698 @ 0x68025698 (246 bytes)

undefined4 FUN_68025698(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  char local_28;
  byte local_27;
  int local_24;
  
  pcVar6 = (char *)(param_1 + 0xc);
  do {
    iVar2 = FUN_680869e0((int)*(short *)(param_1 + 8),pcVar6);
    if (iVar2 == 1) {
      cVar1 = *(char *)(param_1 + 0xd);
      if (cVar1 == -0x6b) {
        iVar2 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(param_1 + 0xd) = 0xf1;
        iVar5 = iVar2 + 4;
        piVar3 = (int *)FUN_680a8728(iVar5);
        *(int **)(param_1 + 0x10) = piVar3;
        if (piVar3 == (int *)0x0) {
LAB_6802572e:
          *(undefined4 *)(param_1 + 0x14) = 0;
          return 3;
        }
        *piVar3 = iVar2;
        do {
          piVar3 = piVar3 + 1;
          uVar4 = FUN_680869e0((int)*(short *)(param_1 + 8),&local_28);
          bVar7 = uVar4 != 1;
          if (!bVar7) {
            uVar4 = (uint)local_27;
          }
          if (bVar7 || uVar4 != 0x96) {
            FUN_680a8768(*(undefined4 *)(param_1 + 0x10));
            goto LAB_6802572e;
          }
          iVar5 = iVar5 + -4;
          *piVar3 = local_24;
        } while (4 < iVar5);
        *pcVar6 = local_28;
        goto LAB_68025708;
      }
    }
    else {
      if (iVar2 != 1) {
        if (iVar2 != -1) goto LAB_6802572e;
        iVar2 = FUN_67fd0648();
        if ((iVar2 != 1) || (iVar2 = FUN_67ffd248((int)*(short *)(param_1 + 6)), iVar2 != 1))
        goto LAB_68025784;
        *(undefined2 *)(param_1 + 0xc) = 0x8080;
LAB_68025776:
        *(undefined4 *)(param_1 + 0x14) = 1;
        return 1;
      }
LAB_68025708:
      cVar1 = *(char *)(param_1 + 0xd);
    }
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0x3f;
    if (-1 < cVar1) {
      if (*(char *)(param_1 + 0x11) < '\0') {
LAB_68025784:
        FUN_68084260((int)*(short *)(param_1 + 8));
        *(undefined4 *)(param_1 + 0x14) = 0;
        return 2;
      }
      goto LAB_68025776;
    }
    if (cVar1 != -0x80) {
      if (cVar1 == -0x72) {
        *(undefined2 *)(param_1 + 0xf) = 0;
        *(undefined1 *)(param_1 + 0x13) = 0;
      }
      goto LAB_68025776;
    }
    if (*pcVar6 != '\0') goto LAB_68025776;
  } while( true );
}

