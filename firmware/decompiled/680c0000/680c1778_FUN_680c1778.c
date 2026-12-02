// FUN_680c1778 @ 0x680c1778 (64 bytes)

void FUN_680c1778(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_2 + 0x18);
  if (uVar5 < 10) {
    uVar4 = uVar5 * 0x372 + 0x372;
    uVar3 = *(undefined4 *)(uVar5 * 4 + 0x680c18f8);
  }
  else {
    uVar3 = 0x113a;
    uVar4 = 0x2274;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(uint *)(param_1 + 0x20) = uVar4;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  switch(uVar1) {
  case 0:
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  case 1:
    *(uint *)(param_1 + 0x1c) = (uVar4 & 0xffff) / 0x14;
    if (uVar5 == 0) {
      *(uint *)(param_1 + 0x1c) = (uVar4 & 0xffff) / 0x28;
      return;
    }
    break;
  case 2:
    uVar2 = (uint)((ulonglong)(uVar4 & 0xffff) * 0xcccccccd >> 0x20);
    *(uint *)(param_1 + 0x1c) = (uVar4 & 0xffff) / 10;
    goto joined_r0x680c1824;
  case 3:
    uVar4 = uVar4 + (uVar4 >> 1) & 0xffff;
    uVar2 = (uint)((ulonglong)uVar4 * 0xcccccccd >> 0x20);
    *(uint *)(param_1 + 0x1c) = uVar4 / 10;
joined_r0x680c1824:
    if (uVar5 == 0) {
code_r0x680c18e6:
      *(uint *)(param_1 + 0x1c) = uVar2 >> 4;
      return;
    }
    break;
  case 4:
    *(uint *)(param_1 + 0x1c) = (uVar4 & 0xffff) / 5;
    if (uVar5 == 0) {
      *(uint *)(param_1 + 0x1c) = (uVar4 & 0xffff) / 10;
      return;
    }
    break;
  case 5:
    *(uint *)(param_1 + 0x1c) = uVar4 >> 2;
    if (uVar5 == 0) {
      *(uint *)(param_1 + 0x1c) = uVar4 >> 3;
      return;
    }
    break;
  case 6:
    uVar4 = (uVar4 + (uVar4 >> 1)) * 2 & 0xffff;
    uVar2 = (uint)((ulonglong)uVar4 * 0xcccccccd >> 0x20);
    *(uint *)(param_1 + 0x1c) = uVar4 / 10;
    goto joined_r0x680c189e;
  case 7:
    uVar4 = uVar4 * 4 - (uVar4 >> 1) & 0xffff;
    uVar2 = (uint)((ulonglong)uVar4 * 0xcccccccd >> 0x20);
    *(uint *)(param_1 + 0x1c) = uVar4 / 10;
joined_r0x680c189e:
    if (uVar5 != 0) {
      return;
    }
    goto code_r0x680c18e6;
  case 8:
    *(uint *)(param_1 + 0x1c) = ((uVar4 & 0x3fff) << 2) / 10;
    if (uVar5 == 0) {
      *(uint *)(param_1 + 0x1c) = (uVar4 & 0xffff) / 5;
      return;
    }
    break;
  case 9:
    uVar4 = (uVar4 >> 1) + uVar4 * 4 & 0xffff;
    uVar2 = (uint)((ulonglong)uVar4 * 0xcccccccd >> 0x20);
    *(uint *)(param_1 + 0x1c) = uVar4 / 10;
    if (uVar5 != 0) {
      return;
    }
    goto code_r0x680c18e6;
  default:
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

