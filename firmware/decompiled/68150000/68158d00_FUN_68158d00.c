// FUN_68158d00 @ 0x68158d00 (208 bytes)

undefined4 FUN_68158d00(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = param_1 + 4;
  iVar4 = func_0x680b2b70(iVar5);
  if (iVar4 != 0) {
    FUN_67ff7108(iVar5);
    *(undefined2 *)(param_1 + 0x50) = 0x100;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x58) = 2;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  iVar4 = FUN_67ff7030(iVar5,param_2);
  if (iVar4 != 0) {
    iVar4 = FUN_6809b200(iVar5,(char *)(param_1 + 0x18),0x10);
    if ((((iVar4 == 0x10) && (*(char *)(param_1 + 0x18) == 'X')) &&
        (*(char *)(param_1 + 0x19) == 'M')) &&
       ((*(char *)(param_1 + 0x1a) == 'V' && (*(char *)(param_1 + 0x1b) == 'h')))) {
      uVar6 = *(uint *)(param_1 + 0x24);
      uVar2 = (ushort)(((uint)*(ushort *)(param_1 + 0x1e) << 0x18) >> 0x10) |
              *(ushort *)(param_1 + 0x1e) >> 8;
      uVar1 = (ushort)(((uint)*(ushort *)(param_1 + 0x20) << 0x18) >> 0x10) |
              *(ushort *)(param_1 + 0x20) >> 8;
      *(ushort *)(param_1 + 0x1e) = uVar2;
      uVar3 = (ushort)(((uint)*(ushort *)(param_1 + 0x1c) << 0x18) >> 0x10) |
              *(ushort *)(param_1 + 0x1c) >> 8;
      *(ushort *)(param_1 + 0x1c) = uVar3;
      *(ushort *)(param_1 + 0x20) = uVar1;
      *(uint *)(param_1 + 0x24) =
           uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
      ;
      *(int *)(param_1 + 0x4c) = (int)(short)uVar1 * (int)(short)uVar2;
      if ((int)(short)uVar1 * (int)(short)uVar2 < 0xbb801) {
        *(ushort *)(param_1 + 0x3c) = uVar3;
        *(undefined2 *)(param_1 + 0x42) = *(undefined2 *)(param_1 + 0x22);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
        *(ushort *)(param_1 + 0x3e) = uVar2;
        *(ushort *)(param_1 + 0x40) = uVar1;
        iVar4 = FUN_68158e90(param_1);
        if (iVar4 != 0) {
          return 1;
        }
        goto LAB_68158db8;
      }
    }
    return 0;
  }
LAB_68158db8:
  *(undefined1 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0;
  }
  thunk_EXT_FUN_0000f85a(*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x4c));
  return 0;
}

