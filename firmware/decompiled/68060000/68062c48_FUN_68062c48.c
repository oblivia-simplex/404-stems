// FUN_68062c48 @ 0x68062c48 (268 bytes)

undefined4 FUN_68062c48(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  
  if ((param_2 & 3) == 0) {
    if (*(short *)(param_1 + 0x38) == 0) {
      return 0x27;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (*(short *)(iVar2 + 0x4d2) == 0) {
      return 0x27;
    }
    if (((int)((uint)*(byte *)(iVar2 + 0x4d0) << 0x1e) < 0) && (*(int *)(iVar2 + 0x4d8) != param_1))
    {
      return 0x27;
    }
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + -1;
    sVar3 = *(short *)(iVar2 + 0x4d2) + -1;
    *(short *)(iVar2 + 0x4d2) = sVar3;
    if (sVar3 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x4d8) = 0;
      *(ushort *)(*(int *)(param_1 + 8) + 0x4d0) =
           *(ushort *)(*(int *)(param_1 + 8) + 0x4d0) & 0xfffc;
      FUN_67ff5ab2(param_1);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    uVar1 = *(ushort *)(iVar2 + 0x4d0);
    if ((((uVar1 & 3) != 0) && ((int)(param_2 << 0x1c) < 0)) &&
       (((((param_2 & 1) != 0 && ((int)((uint)uVar1 << 0x1e) < 0)) ||
         (((int)(param_2 << 0x1e) < 0 && ((uVar1 & 1) != 0)))) ||
        ((*(int *)(iVar2 + 0x4d8) != 0 && (*(int *)(iVar2 + 0x4d8) != param_1)))))) {
      return 0x27;
    }
    if ((param_2 & 1) == 0) {
      if (*(int *)(iVar2 + 0x4d8) != param_1) {
        *(int *)(iVar2 + 0x4d4) = *(int *)(iVar2 + 0x4d4) + 1;
        FUN_67ff5a30(param_1);
        *(int *)(*(int *)(param_1 + 8) + 0x4d4) = *(int *)(*(int *)(param_1 + 8) + 0x4d4) + -1;
        *(undefined2 *)(*(int *)(param_1 + 8) + 0x4d0) = 2;
        *(int *)(*(int *)(param_1 + 8) + 0x4d8) = param_1;
      }
    }
    else if ((*(short *)(iVar2 + 0x4d2) == 0) || ((int)((uint)uVar1 << 0x1e) < 0)) {
      *(int *)(iVar2 + 0x4d4) = *(int *)(iVar2 + 0x4d4) + 1;
      FUN_67ff5a30(param_1,0);
      *(int *)(*(int *)(param_1 + 8) + 0x4d4) = *(int *)(*(int *)(param_1 + 8) + 0x4d4) + -1;
      *(undefined2 *)(*(int *)(param_1 + 8) + 0x4d0) = 1;
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x4d8) = 0;
    }
    *(short *)(*(int *)(param_1 + 8) + 0x4d2) = *(short *)(*(int *)(param_1 + 8) + 0x4d2) + 1;
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
  }
  return 0;
}

