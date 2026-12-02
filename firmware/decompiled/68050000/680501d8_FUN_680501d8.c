// FUN_680501d8 @ 0x680501d8 (300 bytes)

int FUN_680501d8(ushort *param_1,uint param_2,uint param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *param_1 - 1 & param_2 + (param_2 >> 1) & 0xffff;
  *(byte *)(*(int *)(*param_4 + 8) + uVar4) =
       *(byte *)(*(int *)(*param_4 + 8) + uVar4) & 0xf | (byte)((param_3 & 0xf) << 4);
  FUN_68077d5c(param_1,*param_4,1);
  uVar1 = (undefined1)((param_3 << 0x14) >> 0x18);
  if (*param_1 - 1 != uVar4) {
    *(undefined1 *)(*(int *)(*param_4 + 8) + uVar4 + 1) = uVar1;
    return 0;
  }
  iVar3 = *param_4;
  uVar4 = *(uint *)(iVar3 + 0x1c);
  if ((param_5 + 1U < uVar4) || (*(int *)(iVar3 + 0x14) + uVar4 <= param_5 + 1U)) {
    iVar3 = FUN_6807c7c8(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar4 = (uint)param_1[0x14];
    if ((int)(uVar4 << 0x18) < 0) {
      if (*(char *)((int)param_1 + 0x2d) == '\x03') {
        uVar4 = uVar4 & 1;
      }
      else {
        uVar4 = uVar4 & 7;
      }
    }
    else {
      uVar4 = 1;
    }
    while( true ) {
      do {
        iVar3 = FUN_680781f2(param_1,param_5 + 1,param_4);
        if ((iVar3 != 0x1000) || (*(int *)(param_1 + 0x5508c) == 0)) goto LAB_680502b0;
        iVar2 = FUN_6807f36c((int)(char)param_1[0x55046]);
        iVar2 = (**(code **)(param_1 + 0x5508c))
                          (*(undefined4 *)(*(int *)(param_1 + 0x55036) + iVar2 * 4 + 0x10e8));
      } while (iVar2 == 0);
      if (((iVar2 != 1) || ((byte)param_1[0x18] < 2)) || ((byte)param_1[0x18] <= uVar4)) break;
      uVar4 = uVar4 + 1;
      param_5 = param_5 + *(int *)(param_1 + 0xc);
    }
LAB_680502b0:
    FUN_68077d5c(param_1,*param_4,1);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else if (((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> (sbyte)param_1[0x17]) + uVar4) - param_5
           != 1) {
    *(uint *)(iVar3 + 8) = ((param_5 - uVar4) + 1 << (sbyte)param_1[0x17]) + *(int *)(iVar3 + 4);
    FUN_68077d5c(param_1,*param_4,1);
  }
  **(undefined1 **)(*param_4 + 8) = uVar1;
  return 0;
}

