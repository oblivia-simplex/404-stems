// FUN_67facad2 @ 0x67facad2 (94 bytes)

void FUN_67facad2(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = *param_1;
  uVar1 = *(uint *)(iVar3 + 0x2c);
  uVar4 = *(uint *)(iVar3 + 0x2c);
  uVar2 = (uVar1 & 0xffff) >> 8;
  uVar5 = (uVar4 & 0xff) >> 4;
  if (param_2 == 0) {
    uVar6 = *(uint *)(iVar3 + 0x48) & 0xfffffff7;
  }
  else {
    uVar6 = *(uint *)(iVar3 + 0x48) | 8;
  }
  *(uint *)(iVar3 + 0x48) = uVar6;
  if ((param_1[0x26] & 0x3fU) >> 5 != param_2) {
    param_1[0x26] = param_1[0x26] & 0xffffffdfU | (param_2 & 1) << 5;
    if (param_2 == 1) {
      if (uVar2 == 0) {
        uVar5 = (uVar4 & 0xff) >> 5;
        uVar2 = 0;
      }
      else {
        uVar2 = (uVar1 & 0xffff) >> 9;
      }
    }
    else if (uVar2 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = uVar2 << 1;
    }
    *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) & 0xffff000f | uVar2 << 8 | uVar5 << 4;
  }
  return;
}

