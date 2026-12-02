// FUN_680db4d8 @ 0x680db4d8 (326 bytes)

void FUN_680db4d8(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint in_fpscr;
  float fVar7;
  double dVar8;
  
  switch(param_3) {
  case 0x69:
    uVar1 = *(uint *)(param_1 + 0x528);
    uVar3 = uVar1 / 1000;
    uVar5 = (uint)((ulonglong)uVar1 * 0x45e7b273 >> 0x20);
    iVar4 = uVar3 + ((uVar3 / 0x3c) * 0x10 - uVar3 / 0x3c) * -4;
    goto LAB_680db592;
  case 0x6a:
    uVar1 = *(uint *)(param_1 + 0x5a4);
    uVar3 = uVar1 / 1000;
    uVar5 = (uint)((ulonglong)uVar1 * 0x45e7b273 >> 0x20);
    iVar4 = uVar3 + ((uVar3 / 0x3c) * 0x10 - uVar3 / 0x3c) * -4;
LAB_680db592:
    thunk_EXT_FUN_0000e680(param_2,0x80245319,uVar5 >> 0xe,iVar4,uVar1 % 1000);
    return;
  case 0x6b:
    iVar4 = *(int *)(param_1 + 0x530);
    break;
  case 0x6c:
    iVar4 = *(int *)(param_1 + 0x5ac);
    break;
  case 0x6d:
  case 0x6e:
    *param_2 = 0x20;
    return;
  case 0x6f:
    puVar2 = (undefined4 *)(param_1 + 0x4bc);
    goto LAB_680db5e0;
  case 0x70:
    puVar2 = (undefined4 *)(param_1 + 0x538);
LAB_680db5e0:
    fVar7 = (float)VectorUnsignedToFloat(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = (double)(fVar7 / DAT_680db634);
    goto LAB_680db5f4;
  case 0x71:
    iVar4 = param_1 + 0x538;
    if (param_5 == 0) {
      iVar4 = param_1 + 0x4bc;
    }
    thunk_EXT_FUN_0000f8ec(param_2,iVar4 + 5,100);
    return;
  default:
    return;
  }
  fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  dVar8 = (double)(fVar7 / DAT_680db634);
  if (iVar4 < 0) {
LAB_680db5f4:
    uVar6 = 0x80245342;
  }
  else {
    uVar6 = 0x80245341;
  }
  thunk_EXT_FUN_0000e680(param_2,uVar6,SUB84(dVar8,0),(int)((ulonglong)dVar8 >> 0x20));
  return;
}

