// FUN_6806a8e0 @ 0x6806a8e0 (262 bytes)

undefined4 FUN_6806a8e0(char *param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_34;
  char *pcStack_30;
  ushort local_2c;
  short local_2a;
  int local_28;
  int local_24;
  int iStack_20;
  
  local_34 = DAT_6806a5a8;
  bVar1 = false;
  local_2a = 0;
  local_2c = (ushort)(param_4 != 0);
  iStack_20 = param_2[2];
  local_28 = *param_2;
  local_24 = param_2[1];
  pcStack_30 = param_1;
  iVar2 = FUN_6807b7d8(param_2);
  if (iVar2 == 1) {
    if ((((param_4 == 0) && ((int)((uint)*(byte *)(DAT_6806aa4c + 0x2c) << 0x1e) < 0)) &&
        (iVar2 = FUN_6806a8b4(&local_28), iVar2 == 1)) &&
       (iVar2 = FUN_6807f4c6(param_1,&local_34,2), iVar2 == 0)) {
      bVar1 = true;
      local_2a = local_2a + 2;
      local_28 = local_28 + 2;
    }
  }
  else if (((((int)((uint)*(byte *)(DAT_6806aa4c + 0x2c) << 0x1e) < 0) && (param_4 == 0)) &&
           ((param_3 == 0 &&
            ((iVar2 = FUN_6807b996(param_2,&DAT_6806aa50,1,0,1), iVar2 != 0 &&
             (iVar2 = FUN_6807b996(param_2,&DAT_6806aa54,1,0,2), iVar2 != 0)))))) &&
          (iVar2 = FUN_6806a1b8(param_2,1), iVar2 == 0)) {
    return 0;
  }
  if ((param_4 != 0 || bVar1) || (iVar2 = FUN_6807b8e2(param_2,&DAT_6806aa58), iVar2 != 0)) {
LAB_6806a9be:
    uVar3 = FUN_6806a696(&pcStack_30);
    uVar4 = FUN_6806a70e(&local_28,local_2c);
    uVar3 = FUN_6806a81e(uVar3,&pcStack_30,uVar4,&local_28);
  }
  else {
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
      if (*param_1 == '.') goto LAB_6806a9be;
    }
    uVar3 = 1;
  }
  return uVar3;
}

