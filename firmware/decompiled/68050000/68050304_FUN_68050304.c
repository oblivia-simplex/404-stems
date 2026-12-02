// FUN_68050304 @ 0x68050304 (308 bytes)

int FUN_68050304(ushort *param_1,uint param_2,undefined4 param_3,int *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *param_1 - 1 & param_2 + (param_2 >> 1) & 0xffff;
  *(char *)(*(int *)(*param_4 + 8) + uVar4) = (char)param_3;
  FUN_68077d5c(param_1,*param_4,1);
  iVar3 = *param_4;
  bVar1 = (byte)((uint)param_3 >> 8);
  if (*param_1 - 1 != uVar4) {
    *(byte *)(*(int *)(iVar3 + 8) + uVar4 + 1) =
         *(byte *)(*(int *)(iVar3 + 8) + uVar4 + 1) & 0xf0 | bVar1;
    return 0;
  }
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
        if ((iVar3 != 0x1000) || (*(int *)(param_1 + 0x5508c) == 0)) goto LAB_680503d2;
        iVar2 = FUN_6807f36c((int)(char)param_1[0x55046]);
        iVar2 = (**(code **)(param_1 + 0x5508c))
                          (*(undefined4 *)(*(int *)(param_1 + 0x55036) + iVar2 * 4 + 0x10e8));
      } while (iVar2 == 0);
      if (((iVar2 != 1) || ((byte)param_1[0x18] < 2)) || ((byte)param_1[0x18] <= uVar4)) break;
      uVar4 = uVar4 + 1;
      param_5 = param_5 + *(int *)(param_1 + 0xc);
    }
LAB_680503d2:
    FUN_68077d5c(param_1,*param_4,1);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else if (((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> (uint)(byte)param_1[0x17]) + uVar4) -
           param_5 != 1) {
    *(uint *)(iVar3 + 8) =
         ((param_5 - uVar4) + 1 << (uint)(byte)param_1[0x17]) + *(int *)(iVar3 + 4);
    FUN_68077d5c(param_1,*param_4,1);
  }
  **(byte **)(*param_4 + 8) = **(byte **)(*param_4 + 8) & 0xf0 | bVar1;
  return 0;
}

