// FUN_68061ccc @ 0x68061ccc (64 bytes)

undefined4 FUN_68061ccc(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if ((-1 < *(int *)(param_1 + 4) << 0x1c) && (*(int *)(param_1 + 4) << 0x1e < 0)) {
    return 10;
  }
  uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 0x4d0);
  if (((uVar1 & 3) != 0) &&
     (((uVar1 & 1) != 0 || (((int)((uint)uVar1 << 0x1e) < 0 && (*(short *)(param_1 + 0x38) == 0)))))
     ) {
    return 0x19;
  }
  FUN_6807e260(*(int *)(param_1 + 8) + 8,param_1 + 0xc);
  uVar2 = FUN_6805a7d0(param_1);
  return uVar2;
}

