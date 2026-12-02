// FUN_680717b2 @ 0x680717b2 (216 bytes)

int FUN_680717b2(uint *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  short sVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  
  local_30 = 0;
  local_2c = param_4;
  iVar1 = FUN_68079a72(&local_30);
  iVar2 = FUN_68070d44(param_1);
  if ((iVar2 == 0) || (iVar2 = FUN_68072e3e(param_1), iVar2 == 0)) {
    *(undefined4 *)(iVar1 + 0x11e8) = 10;
    return 10;
  }
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = local_30;
  FUN_68079670(iVar2,&local_2c);
  if (local_2c == 0) {
    iVar5 = 9;
  }
  else if ((((param_1 == (uint *)0x0) || ((byte *)param_1[1] == (byte *)0x0)) ||
           ((*param_1 & 1) == 0)) || ((~*(byte *)param_1[1] & 3) != 0)) {
    iVar5 = 0x26;
  }
  else {
    iVar5 = 0;
    if (param_1[6] != 0) {
      iVar5 = FUN_6806f1e6(iVar2,param_1,param_2);
    }
    if ((param_2 != 0) || (iVar5 == 0)) {
      puVar3 = (uint *)param_1[1];
      sVar4 = (short)puVar3[1] + -1;
      *(short *)(puVar3 + 1) = sVar4;
      if (sVar4 == 0) {
        *puVar3 = *puVar3 & 0xfffffffe;
      }
      *param_1 = *param_1 & 0xfffffffe;
    }
    if ((param_2 != 0) || (iVar5 == 0)) {
      *(int *)(iVar2 + 0xaa034) = *(int *)(iVar2 + 0xaa034) + -1;
      goto LAB_6807187c;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar5;
LAB_6807187c:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar2 + 0xaa090);
  return iVar5;
}

