// FUN_67fda360 @ 0x67fda360 (188 bytes)

undefined8 FUN_67fda360(int param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = 1;
  pbVar1 = &switchD_67fda36e::switchdataD_67fda372;
  switch(param_2) {
  case 3:
    if (param_1 == 0) {
      return 0x67fda37200000003;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fda390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0x11);
      return uVar3;
    }
    break;
  case 6:
    if (param_3 == (byte *)0x0) {
LAB_67fda430:
      return CONCAT44(pbVar1,1);
    }
    pbVar1 = (byte *)(uint)*param_3;
    uVar2 = 0;
    *(byte *)(param_1 + 0x76) = *param_3;
  default:
    return CONCAT44(pbVar1,uVar2);
  case 7:
    pbVar1 = (byte *)(uint)*(byte *)(param_1 + 0x76);
    if (pbVar1 == (byte *)0x3) {
      if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fda3c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))
                          (*(undefined4 *)(param_1 + 8),8,param_1 + 0x74);
        return uVar3;
      }
    }
    else {
      if (param_3 == (byte *)0x0) goto LAB_67fda430;
      *(byte *)(param_1 + 0x74) = *param_3;
      *(undefined1 *)(param_1 + 0x76) = 3;
      if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fda426. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0x14);
        return uVar3;
      }
    }
    break;
  case 10:
    if (param_1 == 0) {
      return 0x67fda37200000003;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fda3d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0xc);
      return uVar3;
    }
    break;
  case 0xb:
    if (param_1 == 0) {
      return 0x67fda37200000003;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fda3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0xd);
      return uVar3;
    }
    break;
  case 0xc:
    if (param_1 == 0) {
      return 0x67fda37200000003;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fda3f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),10);
      return uVar3;
    }
    break;
  case 0xe:
    if (param_1 == 0) {
      return 0x67fda37200000003;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fda400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0xb);
      return uVar3;
    }
  }
  return 6;
}

