// FUN_6807cbf8 @ 0x6807cbf8 (364 bytes)

int FUN_6807cbf8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  local_30 = -1;
  local_2c = -1;
  local_28 = 0;
  local_24 = 1;
  iVar4 = *(int *)(param_1 + 0x34);
  *param_6 = -1;
  *param_7 = -1;
  iVar1 = FUN_6807c6c0(iVar4,param_2,param_4,&local_30,&local_2c,&local_24);
  if ((iVar1 == 0) && (local_30 != -1)) {
    if (((~**(byte **)(param_1 + 0x3c) & 3) == 0) && ((param_5 == -1 || (param_5 + 1 == local_30))))
    {
      local_28 = (local_2c - local_30) + 1;
    }
    else {
      iVar2 = FUN_6807c7dc(param_1,local_30,local_2c,param_3,&local_28,local_24);
      iVar1 = 0;
      if (iVar2 != 0) {
        if (iVar2 != 0x2a) {
          return iVar2;
        }
        if (-1 < (int)((uint)*(byte *)(iVar4 + 0xaa120) << 0x1e)) {
          return 0x2a;
        }
        uVar3 = FUN_680787a8(iVar4);
        (**(code **)(*(int *)(iVar4 + 0xaa124) + 0x1c))(uVar3,local_30,1);
        FUN_680787a8(iVar4);
        return 0x2a;
      }
    }
    local_2c = local_30 + local_28 + -1;
    *param_6 = local_30;
    *param_7 = local_2c;
    *(int *)(iVar4 + 0x68) = local_30 + local_28;
    *(int *)(param_1 + 0x14) = local_2c;
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0xc) = local_30;
    *(int *)(param_1 + 0x10) = param_3 + local_28 + -1;
    if (*(char *)(iVar4 + 0x2d) == '\x03') {
      iVar1 = FUN_68073b24(*(undefined4 *)(param_1 + 0x34),local_30,local_2c,1);
      FUN_68073f4a(iVar4,local_30,local_2c);
    }
    else {
      FUN_6807c8fa(iVar4);
    }
    if ((int)((uint)*(byte *)(iVar4 + 0xaa120) << 0x1e) < 0) {
      uVar3 = FUN_680787a8(iVar4);
      uVar3 = (**(code **)(*(int *)(iVar4 + 0xaa124) + 0x1c))(uVar3,local_30,local_28);
      FUN_680787a8(iVar4);
      if ((local_24 == 0) ||
         (iVar2 = FUN_6807f36c((int)*(char *)(iVar4 + 0xaa08c)),
         -1 < *(int *)(*(int *)(iVar4 + 0xaa06c) + iVar2 * 4 + 0x10f8))) {
        iVar2 = FUN_6807f36c((int)*(char *)(iVar4 + 0xaa08c));
        *(undefined4 *)(*(int *)(iVar4 + 0xaa06c) + iVar2 * 4 + 0x10f8) = uVar3;
      }
    }
    if ((*(char *)(iVar4 + 0x2d) == '\x02') && ((int)((uint)*(byte *)(iVar4 + 0xaa0a0) << 0x1e) < 0)
       ) {
      iVar1 = FUN_6807cbd2(iVar4);
    }
  }
  return iVar1;
}

