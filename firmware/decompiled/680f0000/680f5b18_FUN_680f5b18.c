// FUN_680f5b18 @ 0x680f5b18 (414 bytes)

int FUN_680f5b18(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_3 < 1) {
    return 0;
  }
  piVar5 = param_1 + 1;
  piVar6 = param_1 + 9;
  do {
    if ((char)param_1[4] == '\0') {
      iVar2 = param_1[8];
      iVar4 = param_3;
      if (0xc < (uint)(iVar2 + param_3)) {
        iVar4 = 0xc - iVar2;
      }
      thunk_EXT_FUN_0000f64e(iVar2 + (int)piVar6,param_2,iVar4);
      iVar2 = param_1[8];
      param_3 = param_3 - iVar4;
      param_2 = param_2 + iVar4;
      param_1[8] = iVar2 + iVar4;
      if (0xb < (uint)(iVar2 + iVar4)) {
        param_1[8] = 0;
        if (0x13 < *(byte *)(param_1 + 9)) {
          return 0;
        }
        iVar4 = (**(code **)(*param_1 + 4))(param_1,piVar6);
        *(char *)((int)param_1 + 0x11) = (char)iVar4;
        if (iVar4 == 0) {
          if ((*(byte *)(param_1 + 9) & 1) == 0) goto LAB_680f5b54;
        }
        else {
          if ((*(byte *)(param_1 + 9) & 1) == 0) {
            (**(code **)*param_1)(param_1,piVar6);
            if (param_3 < 1) {
              return 0;
            }
            return param_3;
          }
          param_1[1] = param_1[9];
          param_1[2] = param_1[10];
        }
        *(undefined1 *)(param_1 + 4) = 1;
        param_1[5] = 0;
      }
    }
    else {
      uVar1 = param_1[5];
      if (*(char *)((int)param_1 + 0x11) == '\0') {
        if (uVar1 == 0) {
          iVar2 = param_1[8];
          iVar4 = param_3;
          if (4 < (uint)(iVar2 + param_3)) {
            iVar4 = 4 - iVar2;
          }
          thunk_EXT_FUN_0000f64e(iVar2 + (int)piVar6,param_2,iVar4);
          iVar2 = param_1[8];
          param_3 = param_3 - iVar4;
          param_2 = param_2 + iVar4;
          param_1[8] = iVar2 + iVar4;
          if (3 < (uint)(iVar2 + iVar4)) {
            param_1[8] = 0;
            param_1[5] = param_1[9];
            param_1[6] = 0;
          }
        }
        else {
          iVar4 = uVar1 - param_1[6];
          if (param_3 < iVar4) {
            iVar4 = param_3;
          }
          uVar3 = param_1[6] + iVar4;
          param_3 = param_3 - iVar4;
          param_2 = param_2 + iVar4;
          param_1[6] = uVar3;
          if (uVar1 <= uVar3) {
            *(undefined1 *)(param_1 + 4) = 0;
          }
        }
      }
      else if (uVar1 == 0) {
        iVar2 = param_1[8];
        iVar4 = param_3;
        if (4 < (uint)(iVar2 + param_3)) {
          iVar4 = 4 - iVar2;
        }
        thunk_EXT_FUN_0000f64e(iVar2 + (int)piVar6,param_2,iVar4);
        iVar2 = param_1[8];
        param_3 = param_3 - iVar4;
        param_2 = param_2 + iVar4;
        param_1[8] = iVar2 + iVar4;
        if (3 < (uint)(iVar2 + iVar4)) {
          param_1[8] = 0;
          param_1[5] = param_1[9];
          FUN_68148e90(piVar5);
          iVar4 = FUN_68148e80(piVar5);
          param_1[6] = 0;
          param_1[7] = iVar4;
        }
      }
      else {
        iVar4 = uVar1 - param_1[6];
        if (param_3 < iVar4) {
          iVar4 = param_3;
        }
        thunk_EXT_FUN_0000f64e(param_1[7] + param_1[6],param_2,iVar4);
        iVar2 = param_1[6];
        param_3 = param_3 - iVar4;
        param_1[6] = iVar2 + iVar4;
        if ((uint)param_1[5] <= (uint)(iVar2 + iVar4)) {
          (**(code **)*param_1)(param_1,piVar5);
          *(undefined1 *)(param_1 + 4) = 0;
          if (param_3 < 1) {
            param_3 = 0;
          }
          return param_3;
        }
        param_2 = param_2 + iVar4;
      }
    }
LAB_680f5b54:
    if (param_3 < 1) {
      return 0;
    }
  } while( true );
}

