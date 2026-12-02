// FUN_6806b17c @ 0x6806b17c (168 bytes)

int FUN_6806b17c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_38;
  uint local_34;
  int local_30;
  char acStack_2c [8];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if ((param_1 == 0) || (DAT_6806b2f8 < param_2 - 1)) {
    iVar3 = 10;
  }
  else {
    iVar3 = FUN_6806b0ee(param_1,&local_38,&local_34,&local_30);
    if ((iVar3 == 0) && (param_2 != local_38)) {
      FUN_6807f3a2(acStack_2c,0x20,8);
      FUN_6807f456(auStack_24,param_1 + local_30 + 1,5);
      iVar1 = DAT_6806b2f0;
      uVar6 = 7;
      for (; param_2 != 0; param_2 = param_2 / 10) {
        acStack_2c[uVar6] = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
        uVar6 = uVar6 - 1;
      }
      acStack_2c[uVar6] = '~';
      uVar5 = local_34;
      if (uVar6 < local_34) {
        uVar2 = 0;
        do {
          uVar5 = uVar2;
          iVar4 = (**(code **)(iVar1 + 0x1c))(param_1 + uVar5);
          uVar2 = iVar4 + uVar5;
        } while (iVar4 + uVar5 <= uVar6);
      }
      FUN_6807f456(param_1 + uVar5,acStack_2c + uVar6,0xd);
    }
  }
  return iVar3;
}

