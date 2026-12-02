// FUN_68028090 @ 0x68028090 (150 bytes)

void FUN_68028090(int *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  if ((*param_1 == 0x10000c00) && (2 < param_1[1])) {
    thunk_EXT_FUN_0000f89e(0x8059217c,0x48);
    iVar2 = param_1[1];
    if (0 < iVar2) {
      uRam8059217c = (uint)*(byte *)(param_1 + 2) << 1;
      if (((iVar2 != 1) &&
          (uRam8059217c = uRam8059217c | (uint)*(byte *)((int)param_1 + 9) << 9, 2 < iVar2)) &&
         (iRam80592180 = (uint)*(byte *)((int)param_1 + 10) << 1, 3 < param_1[1])) {
        pbVar3 = (byte *)((int)param_1 + 10);
        iVar2 = 0x18;
        uVar5 = 3;
        do {
          pbVar3 = pbVar3 + 1;
          uVar4 = uVar5 + 1;
          iVar1 = (uVar5 / 3) * 4;
          uVar5 = iVar2 + (uVar5 / 3) * -0x18;
          iVar2 = iVar2 + 8;
          *(uint *)(iVar1 + -0x7fa6de80) =
               *(uint *)(iVar1 + -0x7fa6de80) | ((uint)*pbVar3 << (uVar5 & 0xff)) << 1;
          uVar5 = uVar4;
        } while ((int)uVar4 < param_1[1]);
      }
    }
    uRam80592178 = 1;
  }
  return;
}

