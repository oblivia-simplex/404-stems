// FUN_680082f0 @ 0x680082f0 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680082f0(int param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  int iStack_1c;
  int iStack_18;
  
  piVar10 = _DAT_833b70b0;
  if (_DAT_833b70b0 == (int *)0x0) {
    return 1;
  }
  do {
    if (piVar10[2] == param_1) {
LAB_68008338:
      switch(param_2) {
      case 1:
        if ((char)piVar10[0xb] != '\x01') {
          return 1;
        }
        uVar6 = param_3[1];
        if ((uVar6 != 0) && (uVar6 == (uVar6 / _DAT_80245b60) * (uint)_DAT_80245b60)) {
          FUN_67fd0b70(param_1,2,0,0);
          return 1;
        }
        uVar9 = 0;
        *(undefined1 *)(piVar10 + 7) = 0;
        pcVar8 = (code *)piVar10[3];
        if (pcVar8 == (code *)0x0) {
          return 1;
        }
        iVar4 = piVar10[4];
        iStack_1c = piVar10[5];
        iStack_18 = piVar10[6];
        if (uVar6 == 0xffffffff) {
          uVar9 = 0x3524;
        }
        break;
      case 2:
        *(undefined1 *)(piVar10 + 10) = 0;
        if (*(char *)((int)piVar10 + 0x2e) != '\x01') {
          return 1;
        }
        pcVar8 = (code *)piVar10[8];
        if (pcVar8 == (code *)0x0) {
          return 1;
        }
        iStack_1c = *param_3;
        iVar5 = param_3[1];
        iStack_18 = 0;
        if (iVar5 != -1) {
          iStack_18 = iVar5;
        }
        iVar4 = piVar10[9];
        uVar9 = 0;
        if (iVar5 == -1) {
          uVar9 = 0x3524;
        }
        break;
      case 3:
        *(undefined1 *)(param_1 + 0x67) = 0;
        if (*(char *)((int)piVar10 + 0x2e) == '\0') {
          return 0;
        }
        if (*(char *)((int)piVar10 + 0x1d) != '\0') {
          *(undefined1 *)((int)piVar10 + 0x1d) = 0;
          *(undefined1 *)(piVar10 + 7) = 1;
          iVar5 = FUN_67fd0b70(param_1,2,piVar10[5],piVar10[6]);
          if (iVar5 != 0) {
            *(undefined1 *)(piVar10 + 7) = 0;
            return 0;
          }
          return 0;
        }
        return 0;
      default:
        goto LAB_6800853c;
      case 6:
        if (*(short *)((int)param_3 + 10) == 2) {
          if ((char)param_3[3] == '\x01') {
            *(undefined4 *)*param_3 = 0x20009020;
            return 0;
          }
        }
        else {
          if (*(short *)((int)param_3 + 10) != 1) {
            return 0;
          }
          if ((char)param_3[3] == '\x01') {
            *(undefined4 *)*param_3 = 0x20009000;
            return 0;
          }
        }
        goto code_r0x68008560;
      case 7:
        if (*(short *)((int)param_3 + 10) == 2) {
          *(undefined4 *)*param_3 = 0x20009020;
          *(undefined4 *)param_3[1] = 2;
          return 0;
        }
        if (*(short *)((int)param_3 + 10) == 1) {
          *(undefined4 *)*param_3 = 0x20009000;
          *(undefined4 *)param_3[1] = 2;
          return 0;
        }
        return 0;
      case 9:
        *(undefined4 *)*param_3 = 0x20009040;
        *(undefined4 *)param_3[1] = 7;
        return 0;
      case 10:
        if ((char)param_3[3] == '\x01') {
          *(undefined4 *)*param_3 = 0x20009040;
          return 0;
        }
code_r0x68008560:
        *(undefined4 *)param_3[1] = 0;
        return 0;
      case 0xb:
        uVar1 = *(ushort *)((int)param_3 + 10);
        bRam2000938e = (byte)uVar1;
        sVar7 = (uVar1 & 2) + (uRam20009390 & 0xfffc) + (uVar1 & 1);
        uRam2000938a = (undefined1)(uVar1 & 1);
        uRam20009380 = 0x20a1;
        iRam20009382 = (uint)*(byte *)(param_3 + 2) << 0x10;
        uRam20009386 = 2;
        uVar9 = 1;
        uRam20009388 = (undefined1)sVar7;
        uRam20009389 = (undefined1)(uRam20009390 >> 8);
        uRam20009390 = sVar7;
        if (*(char *)(param_1 + 0x67) == '\0') {
          uVar9 = FUN_67fd0b70(param_1,1,0x20009380,10);
          bVar2 = bRam2000938e;
          *(undefined1 *)(param_1 + 0x67) = 1;
          cVar3 = (char)piVar10[0xb];
          if ((bVar2 & 1) != 0) goto code_r0x6800852c;
        }
        else {
          cVar3 = (char)piVar10[0xb];
          if ((uVar1 & 1) != 0) {
code_r0x6800852c:
            if (cVar3 == '\x01') {
              *(undefined1 *)((int)piVar10 + 0x2e) = 1;
              return uVar9;
            }
            return uVar9;
          }
        }
        if (cVar3 == '\x01') {
          *(undefined1 *)((int)piVar10 + 0x2e) = 0;
          return uVar9;
        }
        return uVar9;
      }
      (*pcVar8)(iVar4,&iStack_1c,uVar9);
      return 1;
    }
    piVar10 = (int *)*piVar10;
    if (piVar10 == (int *)0x0) {
      return 1;
    }
    if (piVar10[2] == param_1) goto LAB_68008338;
    piVar10 = (int *)*piVar10;
    if (piVar10 == (int *)0x0) {
      return 1;
    }
    if (piVar10[2] == param_1) goto LAB_68008338;
    piVar10 = (int *)*piVar10;
    if (piVar10 == (int *)0x0) {
      return 1;
    }
    if (piVar10[2] == param_1) goto LAB_68008338;
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)0x0);
LAB_6800853c:
  return 1;
}

