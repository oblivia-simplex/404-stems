// FUN_68074392 @ 0x68074392 (120 bytes)

int FUN_68074392(int param_1,undefined2 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort local_1c [2];
  ushort local_18 [2];
  int local_14 [2];
  
  if ((param_1 != 0) && (param_3 != (uint *)0x0)) {
    *param_3 = 0;
    if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
      iVar2 = 1;
    }
    else {
      iVar2 = FUN_68059b30(param_1,param_2,local_14,local_18,local_1c);
      if (iVar2 == 0) {
        uVar3 = *(int *)(local_14[0] + 8) + 1;
        *(uint *)(local_14[0] + 8) = uVar3;
        if (0xffff < uVar3) {
          *(undefined4 *)(local_14[0] + 8) = 0;
        }
        iVar1 = DAT_68059604;
        *(short *)(local_14[0] + 0xe) = *(short *)(local_14[0] + 0xe) + 1;
        iVar4 = iVar1 + (uint)local_1c[0] * 8;
        *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(local_14[0] + 8);
        *(int *)(iVar4 + 0x28) = local_14[0];
        *param_3 = (uint)(byte)local_18[0] |
                   (uint)*(ushort *)(iVar1 + (uint)local_18[0] * 0x38 + 0x1dc) << 0x10 | 0x400;
      }
    }
    return iVar2;
  }
  return 1;
}

