// FUN_67ff9a24 @ 0x67ff9a24 (420 bytes)

int FUN_67ff9a24(int param_1,undefined4 *param_2,undefined2 *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_4c [16];
  int local_3c;
  int local_38;
  int iStack_34;
  undefined4 *local_30;
  undefined2 *puStack_2c;
  int iStack_28;
  
  local_38 = 0;
  uVar4 = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(param_3 + 0x11a) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x116) = uVar4;
  *(undefined4 *)(param_3 + 0x108) = 0;
  *(undefined4 *)(param_3 + 0x10a) = 0;
  *(undefined1 *)(param_3 + 0x121) = 0;
  *param_3 = 0;
  iStack_34 = param_1;
  local_30 = param_2;
  puStack_2c = param_3;
  iStack_28 = param_4;
  FUN_6807f4fc(param_3 + 0x138,param_4 + 0x38);
  if ((((param_3[0x138] != 0) && (param_3[0x139] == 0x3a)) && (param_3[0x13a] != 0)) &&
     (param_3[0x13b] == 0)) {
    param_3[0x13a] = 0;
  }
  local_3c = param_1 + 0x48;
  uVar4 = *(undefined4 *)(param_4 + 0xc);
  iVar6 = param_1 + 0x40;
  *(undefined4 *)(param_3 + 0x122) = uVar4;
  iVar5 = param_1 + 8;
  *(undefined1 *)(param_3 + 0x124) = *(undefined1 *)(param_4 + 0x28);
  uVar7 = *(undefined4 *)(param_4 + 0x34);
  *(undefined4 *)(param_3 + 0x128) = *(undefined4 *)(param_4 + 0x30);
  *(undefined4 *)(param_3 + 0x12a) = uVar7;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_3 + 0x124);
  uVar4 = *(undefined4 *)(param_3 + 0x12a);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x128);
  *(undefined4 *)(param_1 + 0x4c) = uVar4;
  FUN_6807e1b6(iVar5,local_30,*(undefined4 *)(param_4 + 8),iVar5,iVar6,local_3c,4);
  uVar4 = *(undefined4 *)(param_4 + 0x18);
  *local_30 = *(undefined4 *)(param_4 + 0x14);
  local_30[1] = uVar4;
  iVar2 = FUN_6806cb30(param_1,(*(int *)(param_4 + 0x10) - (uint)*(byte *)(param_4 + 0x240)) + -1);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_5 < 0) {
    bVar1 = *(byte *)(param_1 + 100);
    if ((bVar1 != 0) && (((int)((uint)bVar1 << 0x18) < 0 || ((bVar1 & 0x7f) == 0)))) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_4 + 0xc);
      *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_4 + 0x28);
      uVar4 = *(undefined4 *)(param_4 + 0x34);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_4 + 0x30);
      *(undefined4 *)(param_1 + 0x4c) = uVar4;
      FUN_6807e140(iVar5,iVar5,iVar6,local_3c,4);
      iVar2 = FUN_68066940(param_1,param_3);
      if (iVar2 == 0) {
        iVar3 = *(int *)(param_3 + 0x104);
        if (iVar3 << 0x1c < 0) {
          iVar2 = 10;
        }
        else if (param_5 << 0x1b < 0) {
          if (iVar3 << 0x1b < 0) {
            iVar2 = 0x17;
          }
        }
        else if ((param_5 << 0x1a < 0) && (-1 < iVar3 << 0x1b)) {
          iVar2 = 0x14;
        }
      }
      goto LAB_67ff9b9c;
    }
  }
  else {
    if ((*(byte *)(param_4 + 0x1c) & 1) == 0) {
      uVar4 = 2;
      iVar2 = param_4 + 0x8a2;
    }
    else {
      uVar4 = 1;
      iVar2 = param_4 + 0x47f;
    }
    iVar2 = FUN_6807b848(auStack_4c,iVar2,uVar4);
    if (((iVar2 != 0) ||
        (iVar2 = FUN_6806d5a6(param_1,param_3,auStack_4c,0x77,&local_38,0,0,0), iVar2 != 0)) ||
       (local_38 != 0)) goto LAB_67ff9b9c;
  }
  iVar2 = 3;
LAB_67ff9b9c:
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 0x122);
  uVar4 = *(undefined4 *)(param_4 + 0x34);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_4 + 0x30);
  *(undefined4 *)(param_1 + 0x4c) = uVar4;
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_4 + 0x28);
  FUN_6807e140(iVar5,iVar5,iVar6,local_3c,4);
  return iVar2;
}

