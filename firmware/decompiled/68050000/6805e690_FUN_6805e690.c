// FUN_6805e690 @ 0x6805e690 (696 bytes)

undefined4
FUN_6805e690(undefined4 param_1,undefined4 *param_2,ushort *param_3,int param_4,uint param_5,
            int param_6,int param_7)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  
  *param_2 = param_3;
  uVar1 = FUN_6805dce2();
  uVar1 = param_6 * (uVar1 >> 9);
  if (param_5 / uVar1 == 0) {
    uVar2 = 10;
  }
  else {
    if (param_5 / uVar1 == 1) {
      uVar4 = *param_3;
      param_3[6] = 0;
      param_3[7] = 0;
      uVar3 = uVar4 & 0xfffc;
      param_3[0xc] = 0xffff;
      param_3[0xd] = 0xffff;
      param_3[8] = 0;
      param_3[9] = 0;
      *(int *)(param_3 + 10) = param_6;
      *param_3 = uVar3;
      *(ushort **)(param_3 + 0x10) = param_3;
      *(ushort **)(param_3 + 0xe) = param_3;
      *(int *)(param_3 + 2) = param_4;
      *(int *)(param_3 + 4) = param_4;
      if (param_7 == 0) {
        uVar4 = uVar4 & 0xfff8;
      }
      else {
        uVar4 = uVar3 | 4;
      }
      *param_3 = uVar4;
    }
    else {
      *(int *)(param_3 + 10) = param_6;
      uVar4 = *param_3;
      param_3[6] = 0;
      param_3[7] = 0;
      param_3[8] = 0;
      param_3[9] = 0;
      uVar3 = uVar4 & 0xfffc;
      param_3[0xc] = 0xffff;
      param_3[0xd] = 0xffff;
      *(ushort **)(param_3 + 0xe) = param_3 + uVar1 * 0x12;
      *param_3 = uVar3;
      *(ushort **)(param_3 + 0x10) = param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12;
      *(int *)(param_3 + 2) = param_4;
      *(int *)(param_3 + 4) = param_4;
      if (param_7 == 0) {
        uVar4 = uVar4 & 0xfff8;
      }
      else {
        uVar4 = uVar3 | 4;
      }
      *param_3 = uVar4;
      uVar6 = uVar1;
      while (uVar6 < uVar1 * (param_5 / uVar1) - uVar1) {
        iVar5 = param_4 + uVar6 * 0x200;
        *(int *)(param_3 + uVar6 * 0x12 + 2) = iVar5;
        *(int *)(param_3 + uVar6 * 0x12 + 4) = iVar5;
        (param_3 + uVar6 * 0x12 + 6)[0] = 0;
        (param_3 + uVar6 * 0x12 + 6)[1] = 0;
        (param_3 + uVar6 * 0x12 + 8)[0] = 0;
        (param_3 + uVar6 * 0x12 + 8)[1] = 0;
        *(ushort **)(param_3 + uVar6 * 0x12 + 0xe) = param_3 + (uVar6 + uVar1) * 0x12;
        *(ushort **)(param_3 + uVar6 * 0x12 + 0x10) = param_3 + (uVar6 - uVar1) * 0x12;
        *(int *)(param_3 + uVar6 * 0x12 + 10) = param_6;
        (param_3 + uVar6 * 0x12 + 0xc)[0] = 0xffff;
        (param_3 + uVar6 * 0x12 + 0xc)[1] = 0xffff;
        uVar4 = param_3[uVar6 * 0x12];
        uVar3 = uVar4 & 0xfffc;
        param_3[uVar6 * 0x12] = uVar3;
        if (param_7 == 0) {
          uVar4 = uVar4 & 0xfff8;
        }
        else {
          uVar4 = uVar3 | 4;
        }
        param_3[uVar6 * 0x12] = uVar4;
        uVar6 = uVar6 + uVar1;
      }
      *(ushort **)(param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 0x10) =
           param_3 + (uVar1 * (param_5 / uVar1) + uVar1 * -2) * 0x12;
      *(ushort **)(param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 0xe) = param_3;
      *(uint *)(param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 2) =
           param_4 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x200;
      *(uint *)(param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 4) =
           param_4 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x200;
      (param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 6)[0] = 0;
      (param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 6)[1] = 0;
      (param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 8)[0] = 0;
      (param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 8)[1] = 0;
      *(int *)(param_3 + uVar1 * -0x12 + uVar1 * (param_5 / uVar1) * 0x12 + 10) = param_6;
      (param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 0xc)[0] = 0xffff;
      (param_3 + (uVar1 * (param_5 / uVar1) - uVar1) * 0x12 + 0xc)[1] = 0xffff;
      param_3[(uVar1 * (param_5 / uVar1) - uVar1) * 0x12] =
           param_3[(uVar1 * (param_5 / uVar1) - uVar1) * 0x12] & 0xfffc;
      if (param_7 == 0) {
        uVar4 = param_3[(uVar1 * (param_5 / uVar1) - uVar1) * 0x12] & 0xfffb;
      }
      else {
        uVar4 = param_3[(uVar1 * (param_5 / uVar1) - uVar1) * 0x12] | 4;
      }
      param_3[(uVar1 * (param_5 / uVar1) - uVar1) * 0x12] = uVar4;
    }
    uVar2 = 0;
  }
  return uVar2;
}

