// FUN_68132f28 @ 0x68132f28 (182 bytes)

void FUN_68132f28(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
                    /* "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz01234567..." */
  iVar4 = param_4;
  if (0x1f < param_4) {
    iVar4 = 0x20;
  }
  *(int *)(param_1 + 0x4a4) = iVar4;
  if (*(char **)(param_1 + 0x4c0) == s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_801f5afc) {
    if (0 < param_4) {
      iVar1 = 0;
      do {
        if (0 < (short)*(ushort *)(param_1 + 0x4be)) {
          uVar5 = (uint)*(ushort *)(param_1 + 0x4be);
          cVar2 = *(char *)(param_2 + iVar1);
          uVar3 = 0;
          do {
            if (*(char *)(*(int *)(param_1 + 0x4c0) + uVar3) == cVar2) goto LAB_68132f62;
            if (uVar5 - 1 == uVar3) break;
            iVar4 = *(int *)(param_1 + 0x4c0) + uVar3;
            if (*(char *)(iVar4 + 1) == cVar2) goto LAB_68132f62;
            if (uVar3 - uVar5 == -2) break;
            if (*(char *)(iVar4 + 2) == cVar2) goto LAB_68132f62;
            if (uVar3 - uVar5 == -3) break;
            if (*(char *)(iVar4 + 3) == cVar2) goto LAB_68132f62;
            uVar3 = uVar3 + 4;
          } while (uVar5 != uVar3);
        }
        cVar2 = '_';
LAB_68132f62:
        iVar4 = param_1 + iVar1;
        iVar1 = iVar1 + 1;
        *(char *)(iVar4 + 0x9c) = cVar2;
        iVar4 = *(int *)(param_1 + 0x4a4);
      } while (iVar1 < iVar4);
    }
    *(undefined1 *)(param_1 + iVar4 + 0x9c) = 0;
  }
  else {
    FUN_67ffcbd0(param_1 + 0x9c,param_2,(int)(short)iVar4);
  }
  *(undefined4 *)(param_1 + 0x4b4) = param_3;
  *(undefined4 *)(param_1 + 0x4a0) = param_3;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

