// FUN_6809b248 @ 0x6809b248 (302 bytes)

int FUN_6809b248(int param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_11c [256];
  
  if (param_2 < 0xa1) {
    iVar4 = param_2 * 0x130 + param_1;
    piVar1 = (int *)(iVar4 + 4);
    if (*piVar1 == -1) {
      uVar3 = FUN_680a6c50();
      FUN_6809bb88(auStack_11c,param_2,0,uVar3);
      iVar4 = FUN_680a4720(auStack_11c,0);
      *piVar1 = iVar4;
      if (iVar4 < 0) {
        iVar6 = 0;
        param_1 = param_2 * 0x130 + param_1;
        while( true ) {
          if (iVar4 != -1) {
            FUN_680a4698();
          }
          iVar2 = param_1 + iVar6 * 8;
          iVar4 = -1;
          *(undefined1 *)(param_1 + iVar6 * 8) = 0;
          *(undefined4 *)(iVar2 + 4) = 0xffffffff;
          if (iVar6 == 0x25) break;
          iVar6 = iVar6 + 1;
          iVar4 = *(int *)(iVar2 + 0xc);
        }
      }
      else {
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 0;
        }
        *(undefined1 *)(param_1 + param_2 * 0x130) = 1;
      }
      return iVar4;
    }
    iVar6 = 0;
    do {
      iVar5 = iVar4 + iVar6 * 8;
      iVar2 = *(int *)(iVar5 + 0xc);
      if (iVar2 == -1) {
        uVar3 = FUN_680a6c50();
        FUN_6809bb88(auStack_11c,param_2,0,uVar3);
        iVar4 = FUN_680a4720(auStack_11c,0);
        param_1 = param_2 * 0x130 + param_1;
        if (iVar4 < 0) {
          iVar4 = 0;
          do {
            iVar6 = param_1 + iVar4 * 8;
            if (*(int *)(iVar6 + 4) != -1) {
              FUN_680a4698();
            }
            *(undefined1 *)(param_1 + iVar4 * 8) = 0;
            iVar4 = iVar4 + 1;
            *(undefined4 *)(iVar6 + 4) = 0xffffffff;
          } while (iVar4 != 0x26);
          return -1;
        }
        param_1 = param_1 + iVar6 * 8;
        *(int *)(param_1 + 0xc) = iVar4;
        *(undefined1 *)(param_1 + 8) = 1;
        return iVar4;
      }
      if (*(char *)(iVar5 + 8) == '\0') {
        *(undefined1 *)(param_2 * 0x130 + param_1 + iVar6 * 8 + 8) = 1;
        return iVar2;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x25);
  }
  return -1;
}

