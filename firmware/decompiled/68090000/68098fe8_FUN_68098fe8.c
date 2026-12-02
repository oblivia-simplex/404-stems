// FUN_68098fe8 @ 0x68098fe8 (196 bytes)

uint FUN_68098fe8(int *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined2 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  
  uVar6 = (uint)*(ushort *)((int)param_1 + 6);
  if (uVar6 == 8) {
    *(ushort *)(param_1 + 1) = (ushort)*(byte *)*param_1;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 1) & ~(-1 << (uVar6 & 0xff));
  if (param_2 < uVar6) {
    uVar3 = (undefined2)(uVar6 - param_2);
    uVar5 = uVar5 >> (uVar6 - param_2 & 0xff);
  }
  else {
    iVar8 = *param_1;
    param_2 = param_2 - uVar6;
    pbVar7 = (byte *)(iVar8 + 1);
    *param_1 = (int)pbVar7;
    *(undefined2 *)((int)param_1 + 6) = 8;
    uVar6 = param_2;
    if (7 < param_2) {
      pbVar2 = (byte *)(iVar8 + 5);
      do {
        pbVar4 = pbVar2;
        *param_1 = (int)(pbVar4 + -3);
        uVar5 = (uint)pbVar4[-4] | uVar5 << 8;
        pbVar7 = pbVar4 + -3;
        uVar6 = param_2 - 8;
        if (param_2 - 8 < 8) break;
        *param_1 = (int)(pbVar4 + -2);
        uVar5 = (uint)pbVar4[-3] | uVar5 << 8;
        pbVar7 = pbVar4 + -2;
        uVar6 = param_2 - 0x10;
        if (param_2 - 0x10 < 8) break;
        *param_1 = (int)(pbVar4 + -1);
        uVar5 = (uint)pbVar4[-2] | uVar5 << 8;
        pbVar7 = pbVar4 + -1;
        uVar6 = param_2 - 0x18;
        if (param_2 - 0x18 < 8) break;
        *param_1 = (int)pbVar4;
        param_2 = param_2 - 0x20;
        uVar5 = (uint)pbVar4[-1] | uVar5 << 8;
        pbVar2 = pbVar4 + 4;
        pbVar7 = pbVar4;
        uVar6 = param_2;
      } while (7 < param_2);
    }
    if (uVar6 == 0) {
      return uVar5;
    }
    bVar1 = *pbVar7;
    uVar3 = (undefined2)(8 - uVar6);
    *(ushort *)(param_1 + 1) = (ushort)bVar1;
    uVar5 = uVar5 << (uVar6 & 0xff) | (uint)(bVar1 >> (8 - uVar6 & 0xff));
  }
  *(undefined2 *)((int)param_1 + 6) = uVar3;
  return uVar5;
}

