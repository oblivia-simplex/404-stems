// FUN_680621b8 @ 0x680621b8 (222 bytes)

int FUN_680621b8(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r2;
  undefined4 uVar4;
  int extraout_r3;
  uint uVar5;
  
  iVar1 = FUN_68060c84();
  if (iVar1 != 0) {
    FUN_6807e260(*(int *)(param_1 + 8) + 8,param_1 + 0xc);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x26c);
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x268);
    param_2[1] = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    param_2[2] = *(undefined4 *)(param_1 + 0x20);
    param_2[3] = uVar4;
    uVar2 = thunk_EXT_FUN_0000e558
                      (1,0,(uint)*(byte *)(iVar1 + 0x2e) + (uint)*(byte *)(iVar1 + 0x2f));
    iVar3 = *(int *)(param_1 + 8);
    if ((*(int *)(iVar3 + 0x28c) == 0) ||
       (*(uint *)(iVar1 + 0x54) < *(uint *)(iVar3 + 0x26c) ||
        *(uint *)(iVar3 + 0x26c) - *(uint *)(iVar1 + 0x54) <
        (uint)(*(uint *)(iVar1 + 0x50) <= *(uint *)(iVar3 + 0x268)))) {
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
    }
    else {
      iVar1 = FUN_6805a9ee(param_1,param_2 + 6);
      if (iVar1 != 0) {
        return iVar1;
      }
      thunk_EXT_FUN_0000e468
                (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x26c),uVar2,0);
      if (extraout_r2 == 0 && extraout_r3 == 0) {
        uVar5 = 0;
        iVar1 = 0;
      }
      else {
        uVar5 = uVar2 - extraout_r2;
        iVar1 = -(uint)(uVar2 < extraout_r2) - extraout_r3;
      }
      param_2[4] = uVar5 + param_2[6];
      param_2[5] = iVar1 + param_2[7] + (uint)CARRY4(uVar5,param_2[6]);
    }
    param_2[8] = *(byte *)(*(int *)(param_1 + 8) + 0x4d0) & 3;
    param_2[9] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x4d8);
    param_2[10] = (uint)*(ushort *)(param_1 + 0x38);
    param_2[0xb] = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x4d2);
    param_2[0xc] = *(uint *)(param_1 + 4) & 0xffffffef;
    param_2[0xd] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28c);
  }
  return 0;
}

