// FUN_680fc8b8 @ 0x680fc8b8 (188 bytes)

undefined4 * FUN_680fc8b8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  FUN_68088520();
  *param_1 = 0x80223f2c;
  uVar5 = 0;
  param_1[0x27] = 0x8021e188;
  param_1[0x2f] = 0x8021e188;
  param_1[0x37] = 0x8021e188;
  param_1[0x3f] = 0x8021e188;
  param_1[0x47] = 0x8021e188;
  param_1[0x4f] = 0x8021e188;
  param_1[0x57] = 0x8021e188;
  param_1[0x5f] = 0x8021e188;
  param_1[0x67] = 0x8021e188;
  param_1[0x6f] = 0x8021e188;
  param_1[0x77] = 0x8021e188;
  param_1[0x7f] = 0x8021e188;
  param_1[0x87] = 0x8021e188;
  param_1[0x8f] = 0x8021e188;
  param_1[0x97] = 0x8021e188;
  param_1[0x9f] = 0x8021e188;
  iVar4 = 0;
  do {
    iVar3 = (int)param_1 + iVar4 + 0xa4;
    uVar1 = *(undefined4 *)((uVar5 & 3) * 4 + 0x680fc974);
    uVar2 = *(undefined4 *)((uVar5 & 0xfffffffc) + 0x680fc984);
    *(undefined4 *)((int)param_1 + iVar4 + 0xa0) = 0;
    FUN_6809e710(iVar3,uVar1,uVar2);
    FUN_6809e730(iVar3,0x16,0xc);
    *(uint *)((int)param_1 + iVar4 + 0xb8) = uVar5;
    uVar5 = uVar5 + 1;
    *(undefined2 *)((int)param_1 + iVar4 + 0xb4) = 1;
    iVar4 = iVar4 + 0x20;
  } while (uVar5 != 0x10);
  return param_1;
}

