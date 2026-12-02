// FUN_6805ea90 @ 0x6805ea90 (298 bytes)

int FUN_6805ea90(undefined4 param_1,undefined4 *param_2,uint param_3,int *param_4,
                undefined4 *param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = FUN_6805e948(param_1,*param_2);
  *param_4 = iVar1;
  if (iVar1 == 0) {
    *param_5 = 0;
    for (pbVar2 = *(byte **)((byte *)*param_2 + 0x20); pbVar2 != (byte *)*param_2;
        pbVar2 = *(byte **)(pbVar2 + 0x20)) {
      if ((*pbVar2 & 1) == 0) goto LAB_6805eaf2;
      if (*(int *)(pbVar2 + 0x18) != -1) goto LAB_6805eade;
    }
    if ((*pbVar2 & 1) == 0) {
LAB_6805eaf2:
      *param_4 = (int)pbVar2;
    }
    else {
      if (*(int *)(pbVar2 + 0x18) == -1) {
        *param_4 = 0;
        return 10;
      }
LAB_6805eade:
      *param_4 = (int)pbVar2;
      if (pbVar2 == (byte *)0x0) {
        return 10;
      }
      iVar1 = FUN_6805e9fe(param_1);
      if (iVar1 != 0) {
        *param_4 = 0;
        return iVar1;
      }
      *(undefined4 *)(*param_4 + 0xc) = 0;
      *(undefined4 *)(*param_4 + 0x10) = 0;
    }
    pbVar2 = (byte *)*param_4;
    if (param_3 == 0xffffffff) {
      pbVar2[0x18] = 0xff;
      pbVar2[0x19] = 0xff;
      pbVar2[0x1a] = 0xff;
      pbVar2[0x1b] = 0xff;
      iVar1 = *param_4;
      iVar5 = *(int *)(iVar1 + 4);
    }
    else {
      if ((int)((uint)*pbVar2 << 0x1d) < 0) {
        FUN_6805dd5a();
        FUN_6805dd06(param_1);
        iVar1 = *param_4;
      }
      else {
        iVar1 = FUN_6805dd2a(param_1);
        if (iVar1 == 2) {
          uVar3 = FUN_6805dd4e(param_1);
          if ((param_3 < uVar3) || (uVar3 = FUN_6805dd00(param_1), uVar3 <= param_3)) {
            uVar3 = FUN_6805dd12(param_1);
            if (uVar3 != param_3) {
              return -1;
            }
            FUN_6805dd12(param_1);
            *(undefined4 *)(*param_4 + 0x14) = 1;
          }
          else {
            FUN_6805dd4e(param_1);
          }
        }
        else {
          FUN_6805dd66();
        }
        iVar1 = *param_4;
      }
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x14) * (param_3 / *(uint *)(iVar1 + 0x14));
      uVar3 = *(uint *)(*param_4 + 0x14);
      uVar4 = FUN_6805dd30(param_1);
      iVar1 = *param_4;
      iVar5 = *(int *)(iVar1 + 4) + (param_3 - uVar3 * (param_3 / uVar3) << (uVar4 & 0xff));
    }
    *(int *)(iVar1 + 8) = iVar5;
    *(ushort *)*param_4 = *(ushort *)*param_4 | 1;
  }
  else {
    *param_5 = 1;
  }
  FUN_6805e9d2(param_2,*param_4);
  return 0;
}

