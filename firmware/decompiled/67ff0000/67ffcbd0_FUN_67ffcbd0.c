// FUN_67ffcbd0 @ 0x67ffcbd0 (186 bytes)

int FUN_67ffcbd0(int param_1,char *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_2 == (char *)0x0) || (cVar3 = *param_2, cVar3 == '\0')) {
    if (0 < (int)param_3) {
      thunk_EXT_FUN_0000f83a(param_1,param_3 & 0xffff,0x2d);
    }
  }
  else {
    if ((int)param_3 < 1) {
      uVar5 = 0;
      iVar2 = param_1;
    }
    else {
      iVar2 = 0;
      uVar5 = 0;
      do {
        uVar1 = (ushort)uVar5;
        *(char *)(param_1 + iVar2) = cVar3;
        uVar5 = (uint)(short)(uVar1 | 1);
        if ((int)param_3 <= (int)uVar5) goto LAB_67ffcc46;
        iVar4 = param_1 + iVar2;
        if (param_2[iVar2 + 1] == '\0') {
          iVar2 = iVar4 + 1;
          goto LAB_67ffcc58;
        }
        *(char *)(iVar4 + 1) = param_2[iVar2 + 1];
        uVar5 = (uint)(short)(uVar1 | 2);
        if ((int)param_3 <= (int)uVar5) goto LAB_67ffcc46;
        if (param_2[iVar2 + 2] == '\0') {
          iVar2 = iVar4 + 2;
          goto LAB_67ffcc58;
        }
        *(char *)(iVar4 + 2) = param_2[iVar2 + 2];
        uVar5 = (uint)(short)(uVar1 | 3);
        if ((int)param_3 <= (int)uVar5) goto LAB_67ffcc46;
        if (param_2[iVar2 + 3] == '\0') {
          iVar2 = iVar4 + 3;
          goto LAB_67ffcc58;
        }
        *(char *)(iVar4 + 3) = param_2[iVar2 + 3];
        uVar5 = (uint)(short)(uVar1 + 4);
        if ((int)param_3 <= (int)uVar5) goto LAB_67ffcc46;
        cVar3 = param_2[iVar2 + 4];
        iVar2 = iVar2 + 4;
      } while (cVar3 != '\0');
      iVar2 = iVar2 + param_1;
    }
LAB_67ffcc58:
    if ((int)uVar5 < (int)param_3) {
      thunk_EXT_FUN_0000f83a(iVar2,(~uVar5 + param_3 & 0xffff) + 1,0x20);
      *(undefined1 *)(param_1 + param_3) = 0;
      return param_1 + param_3;
    }
  }
LAB_67ffcc46:
  *(undefined1 *)(param_1 + param_3) = 0;
  return param_1 + param_3;
}

