// FUN_68062e3c @ 0x68062e3c (162 bytes)

int FUN_68062e3c(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if ((*(int *)(param_2 + 4) << 0x1c < 0) || (-1 < *(int *)(param_2 + 4) << 0x1e)) {
    uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 0x4d0);
    if (((uVar1 & 3) == 0) ||
       (((uVar1 & 1) == 0 &&
        ((-1 < (int)((uint)uVar1 << 0x1e) || (*(short *)(param_2 + 0x38) != 0)))))) {
      FUN_6807e260(*(int *)(param_2 + 8) + 8,param_2 + 0xc,0,param_4,param_4);
      uVar5 = *(uint *)(*(int *)(param_2 + 8) + 0x268);
      uVar3 = *(uint *)(*(int *)(param_2 + 8) + 0x26c);
      if (param_4 < uVar3 || uVar3 - param_4 < (uint)(param_3 <= uVar5)) {
        if (uVar3 < param_4 || param_4 - uVar3 < (uint)(uVar5 <= param_3)) {
          return 0;
        }
        iVar2 = FUN_680617ba(param_1,param_2,param_3,param_4,0);
      }
      else {
        iVar4 = FUN_68061674(param_1,param_2,param_3,param_4,0);
        iVar2 = 0;
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      uVar3 = *(uint *)(*(int *)(param_2 + 8) + 0x26c);
      if (uVar3 <= *(uint *)(param_2 + 0x24) &&
          (uint)(*(uint *)(param_2 + 0x20) <= *(uint *)(*(int *)(param_2 + 8) + 0x268)) <=
          uVar3 - *(uint *)(param_2 + 0x24)) {
        FUN_68060c94(param_2);
      }
    }
    else {
      iVar2 = 0x19;
    }
  }
  else {
    iVar2 = 10;
  }
  return iVar2;
}

