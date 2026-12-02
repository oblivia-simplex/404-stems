// FUN_680c5978 @ 0x680c5978 (292 bytes)

undefined4 FUN_680c5978(char *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = FUN_680a4738(param_2,param_2,0xc,0,0);
  if (lVar6 == 0xc) {
                    /* "COMM" */
    do {
      iVar2 = FUN_680a4708(param_2,param_1,0x1a);
      if (iVar2 != 0x1a) {
        return 0;
      }
      uVar3 = FUN_68058e28(param_1 + 4);
      iVar2 = thunk_EXT_FUN_0000f5a0(s_COMM_80217678,param_1,4);
      if (iVar2 == 0) {
        iVar2 = FUN_680582b0(param_1 + 8);
        uVar5 = (uint)(byte)param_1[0x11] | ((byte)param_1[0x10] & 0x7f) << 8;
        *(ushort *)(param_1 + 0x20) =
             (ushort)((uint)(iVar2 << 0x18) >> 0x10) | (ushort)((uint)iVar2 >> 8) & 0xff;
        uVar3 = ((uint)*(ushort *)(param_1 + 0x12) << 0x18 |
                (uint)(*(ushort *)(param_1 + 0x12) >> 8) << 0x10) >> 0x10;
        if (uVar5 < 0x400e) {
          uVar3 = uVar3 >> (0x400e - uVar5 & 0xff);
        }
        else {
          uVar3 = uVar3 << (uVar5 - 0x400e & 0xff);
        }
        if ((int)((uint)(byte)param_1[0x10] << 0x18) < 0) {
          uVar3 = -uVar3;
        }
        *(uint *)(param_1 + 0x24) = uVar3;
        iVar2 = FUN_680582b0(param_1 + 0xe);
        uVar1 = (ushort)((uint)(iVar2 << 0x18) >> 0x10) | (ushort)((uint)iVar2 >> 8) & 0xff;
        *(ushort *)(param_1 + 0x2a) = uVar1;
        *(ushort *)(param_1 + 0x28) = *(short *)(param_1 + 0x20) * (uVar1 >> 3);
        return 1;
      }
      piVar4 = (int *)thunk_EXT_FUN_0000e424();
      iVar2 = *piVar4;
      if ((*(byte *)(iVar2 + *param_1) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar2 + param_1[1]) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar2 + param_1[2]) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar2 + param_1[3]) & 0x3e) == 0) {
        return 0;
      }
      FUN_680a4738(param_2,(int)param_1[3],0xffffffee,0xffffffff,1);
      lVar6 = FUN_680a4738(param_2,extraout_r1,
                           (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                            (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) + 1 & 0xfffffffe,0,1);
    } while (lVar6 == 0);
  }
  return 0;
}

