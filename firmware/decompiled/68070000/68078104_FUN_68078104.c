// FUN_68078104 @ 0x68078104 (90 bytes)

void FUN_68078104(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xaa044) = 2;
  *(uint *)(param_1 + 0xaa048) = *(uint *)(param_1 + 0xaa048) & 0xfffffffa | 2;
  FUN_6807f3a2(*(undefined4 *)(param_1 + 0xaa05c),0,
               ((uint)*(ushort *)(param_1 + 0xaa04e) + (uint)*(ushort *)(param_1 + 0xaa04c)) * 0x200
               ,param_4,param_2,param_3,param_4);
  *(undefined4 *)(param_1 + 0xaa054) = 0;
  uVar1 = (uint)*(ushort *)(param_1 + 0xaa04c) + (uint)*(ushort *)(param_1 + 0xaa04e);
  *(undefined4 *)(param_1 + 0xaa058) = 0;
  iVar2 = FUN_680774c4(param_1 + 0xaa058,*(undefined4 *)(param_1 + 0xaa050),
                       *(undefined4 *)(param_1 + 0xaa05c),uVar1 & 0xffff,uVar1,0x200,0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xaa058) = 0;
  }
  return;
}

