// FUN_68119170 @ 0x68119170 (508 bytes)

void FUN_68119170(int param_1)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  
  func_0x68142bb8(*(undefined4 *)(param_1 + 0x1c),0xc);
  func_0x68142be0(*(undefined4 *)(param_1 + 0x1c),0);
  func_0x68142c08(*(undefined4 *)(param_1 + 0x1c),0);
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x20) = iVar3;
  if (iVar3 < -0xff) {
    iVar3 = -0xff;
  }
  else {
    if (iVar3 < 0x100) goto LAB_681191ae;
    iVar3 = 0xff;
  }
  *(int *)(param_1 + 0x20) = iVar3;
  *(int *)(param_1 + 0x2c) = -*(int *)(param_1 + 0x2c);
LAB_681191ae:
  lVar1 = (longlong)(iVar3 * 400) * -0x7f7f7f7f + ((ulonglong)(uint)(iVar3 * 400) << 0x20);
  func_0x681427c8(*(undefined4 *)(param_1 + 0x1c),
                  (int)(short)((short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f)));
  iVar3 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x24) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (200 < *(int *)(param_1 + 0x28)) {
      iVar3 = FUN_680854f8(0x32);
      *(int *)(param_1 + 0x28) = iVar3 + 0x32;
    }
    iVar3 = FUN_680854f8(8);
    uVar5 = (-4 - iVar3) * *(int *)(param_1 + 0x20);
    iVar7 = (int)((longlong)(int)uVar5 * -0x7f7f7f7f + ((ulonglong)uVar5 << 0x20) >> 0x20);
    *(int *)(param_1 + 0x30) = iVar3 + 4;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(int *)(param_1 + 0x2c) = (iVar7 >> 7) - (iVar7 >> 0x1f);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(int *)(param_1 + 0x34) = 0x78 / (iVar3 + 4) + (*(int *)(param_1 + 0x28) * (-4 - iVar3)) / 200;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else if (0xff < iVar3) {
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 == 0) {
      iVar3 = FUN_680854f8(0x1ff);
      *(int *)(param_1 + 0x20) = iVar3 + -0x100;
      *(undefined4 *)(param_1 + 0x24) = 0;
      iVar3 = FUN_680854f8(0x32);
      *(int *)(param_1 + 0x28) = iVar3 + 0x32;
      iVar3 = FUN_680854f8(10);
      uVar5 = (-2 - iVar3) * *(int *)(param_1 + 0x20);
      iVar7 = (int)((longlong)(int)uVar5 * -0x7f7f7f7f + ((ulonglong)uVar5 << 0x20) >> 0x20);
      *(int *)(param_1 + 0x30) = iVar3 + 2;
      *(undefined2 *)(param_1 + 0x42) = 0;
      *(int *)(param_1 + 0x2c) = (iVar7 >> 7) - (iVar7 >> 0x1f);
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(int *)(param_1 + 0x34) =
           0x78 / (iVar3 + 2) + (*(int *)(param_1 + 0x28) * (-2 - iVar3)) / 200;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x14;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x24) = 0xff;
      *(int *)(param_1 + 0x30) = -iVar3;
      *(int *)(param_1 + 0x34) = iVar3;
      if (iVar7 < 0xe6) {
        iVar4 = iVar7 + -0xe6;
        if (*(int *)(param_1 + 0x2c) < 0) {
          iVar4 = 0xe6 - iVar7;
        }
      }
      else {
        iVar4 = 0xe6 - iVar7;
        if (*(int *)(param_1 + 0x2c) < 0) {
          iVar4 = iVar7 + -0xe6;
        }
      }
      iVar8 = *(int *)(param_1 + 0x48);
      *(int *)(param_1 + 0x2c) = iVar4 << (uint)(5 < iVar3);
      iVar3 = iRam80bcf228;
      iVar7 = iVar8 + 1;
      *(int *)(param_1 + 0x48) = iVar7;
      if (iVar3 <= iVar8) {
        iRam80bcf228 = iVar7;
      }
    }
  }
  func_0x681427f8(*(undefined4 *)(param_1 + 0x1c),
                  (int)*(short *)(*(int *)(param_1 + 0x24) * 2 + -0x7fdf5de8));
  iVar3 = *(int *)(param_1 + 0x34);
  uVar5 = *(int *)(param_1 + 0x28) + iVar3;
  *(uint *)(param_1 + 0x28) = uVar5;
  if (0x7fffffff < uVar5) {
    uVar5 = 0;
    iVar3 = -iVar3;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  sVar2 = (short)uVar5 + -0x18;
  iVar7 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x34) = iVar3 + -2;
  sVar6 = 300;
  if (sVar2 < 300) {
    sVar6 = sVar2;
  }
  if (sVar6 < -299) {
    sVar6 = -300;
  }
  if (*(short *)(iVar7 + 0x82e) == sVar6) {
    return;
  }
  *(short *)(iVar7 + 0x82e) = sVar6;
  *(undefined1 *)(iVar7 + 0x836) = 1;
  return;
}

