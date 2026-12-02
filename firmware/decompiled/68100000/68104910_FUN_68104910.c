// FUN_68104910 @ 0x68104910 (268 bytes)

bool FUN_68104910(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  uint uVar6;
  byte unaff_r5;
  longlong lVar7;
  undefined8 uVar8;
  
  lVar7 = FUN_680a4738(*(undefined4 *)(param_1 + 0x404),0,0xc,0,0);
  if (lVar7 != 0xc) {
    return lVar7 != 0;
  }
                    /* "COMM" */
  while( true ) {
    iVar3 = FUN_680a4708(*(undefined4 *)(param_1 + 0x404),param_1 + 0x200,0x1a);
    if (iVar3 != 0x1a) {
      return false;
    }
    uVar4 = *(uint *)(param_1 + 0x204);
    *(uint *)(param_1 + 0x418) =
         (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18)
         + 1 & 0xfffffffe;
    uVar8 = thunk_EXT_FUN_0000f5a0(s_COMM_802177fa,param_1 + 0x200,4);
    if ((int)uVar8 == 0) break;
    FUN_680a4738(*(undefined4 *)(param_1 + 0x404),(int)((ulonglong)uVar8 >> 0x20),0xffffffee,
                 0xffffffff,1);
    FUN_680a4738(*(undefined4 *)(param_1 + 0x404),extraout_r1,*(undefined4 *)(param_1 + 0x418),0,1);
    unaff_r5 = unaff_r5 & extraout_r1_00 < 0x80000000;
    if (0x7fffffff < extraout_r1_00) {
      return (bool)unaff_r5;
    }
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x211) | (*(byte *)(param_1 + 0x210) & 0x7f) << 8;
  uVar5 = (*(ushort *)(param_1 + 0x212) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 0x212) >> 8);
  uVar1 = (ushort)(((uint)*(ushort *)(param_1 + 0x208) << 0x18) >> 0x10) |
          *(ushort *)(param_1 + 0x208) >> 8;
  uVar4 = uVar5 << (uVar6 - 0x400e & 0xff);
  if (uVar6 < 0x400e) {
    uVar4 = uVar5 >> (0x400e - uVar6 & 0xff);
  }
  uVar2 = (ushort)(((uint)*(ushort *)(param_1 + 0x20e) << 0x18) >> 0x10) |
          *(ushort *)(param_1 + 0x20e) >> 8;
  *(ushort *)(param_1 + 0x41c) = uVar1;
  if ((int)((uint)*(byte *)(param_1 + 0x210) << 0x18) < 0) {
    uVar4 = -uVar4;
  }
  *(ushort *)(param_1 + 0x426) = uVar2;
  *(uint *)(param_1 + 0x420) = uVar4;
  *(ushort *)(param_1 + 0x424) = (uVar2 >> 3) * uVar1;
  return true;
}

