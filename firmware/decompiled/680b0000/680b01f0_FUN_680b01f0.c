// FUN_680b01f0 @ 0x680b01f0 (366 bytes)

/* WARNING: Possible PIC construction at 0x680b02e6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x680b02ea) */
/* WARNING: Removing unreachable block (ram,0x680b02f4) */
/* WARNING: Removing unreachable block (ram,0x680b02f6) */
/* WARNING: Removing unreachable block (ram,0x680b0308) */
/* WARNING: Removing unreachable block (ram,0x680b030c) */
/* WARNING: Removing unreachable block (ram,0x680b0324) */
/* WARNING: Removing unreachable block (ram,0x680b033e) */

void FUN_680b01f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  short *psVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar3 = *(int *)(param_1 + 0x1a4);
  if (*(char *)(param_1 + 0x3c + iVar3 * 0xc) != '\0') {
    func_0x681444d0(0x82e0e71c,0xffffff87);
    func_0x6801bf58();
    (*(code *)0x408d)(100);
    return;
  }
  puVar5 = (undefined1 *)(param_1 + 0x3c + iVar3 * 0xc);
  piVar1 = (int *)(puVar5 + 4);
  iVar6 = 0x1400 - *piVar1;
  if (iVar6 <= param_3) {
    if (iVar6 == param_3) {
      if (0 < param_3) {
        psVar4 = (short *)(param_2 + -4);
        do {
          psVar4 = psVar4 + 2;
          uVar2 = thunk_EXT_FUN_0001baa0((int)*psVar4);
          iVar3 = *piVar1;
          param_3 = param_3 + -1;
          *piVar1 = iVar3 + 1;
          *(undefined2 *)(*(int *)(puVar5 + 8) + iVar3 * 2) = uVar2;
        } while (param_3 != 0);
        iVar3 = *(int *)(param_1 + 0x1a4);
      }
      iVar6 = iVar3 + 1;
      if (0x1c < iVar3) {
        iVar6 = 0;
      }
      *(int *)(param_1 + 0x1a4) = iVar6;
      *puVar5 = 1;
    }
    else {
      if (0 < iVar6) {
        iVar3 = *piVar1 + -0x1400;
        psVar4 = (short *)(param_2 + -4);
        do {
          psVar4 = psVar4 + 2;
          uVar2 = thunk_EXT_FUN_0001baa0((int)*psVar4);
          iVar6 = *piVar1;
          bVar7 = iVar3 != -1;
          iVar3 = iVar3 + 1;
          *piVar1 = iVar6 + 1;
          *(undefined2 *)(*(int *)(puVar5 + 8) + iVar6 * 2) = uVar2;
        } while (bVar7);
      }
      *puVar5 = 1;
    }
    (*(code *)&LAB_0001ba80)(&DAT_202acfa0,0x10);
    return;
  }
  if (0 < param_3) {
    psVar4 = (short *)(param_2 + -4);
    do {
      psVar4 = psVar4 + 2;
      uVar2 = thunk_EXT_FUN_0001baa0((int)*psVar4);
      iVar3 = *piVar1;
      param_3 = param_3 + -1;
      *piVar1 = iVar3 + 1;
      *(undefined2 *)(*(int *)(puVar5 + 8) + iVar3 * 2) = uVar2;
    } while (param_3 != 0);
  }
  return;
}

