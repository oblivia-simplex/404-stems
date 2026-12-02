// FUN_68073b24 @ 0x68073b24 (274 bytes)

int FUN_68073b24(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_50 [2];
  byte local_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  byte local_40 [12];
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  int local_28;
  
  local_48 = 0xffffffff;
  uStack_44 = 0;
  local_50[0] = 0;
  local_4c[0] = 0;
  local_40[0] = 0;
  if ((param_1 == 0) || (*(char *)(param_1 + 0x2d) != '\x03')) {
    iVar1 = 10;
  }
  else {
    *(ushort *)(param_1 + 0xaa0e8) = *(ushort *)(param_1 + 0xaa0e8) | 2;
    iStack_34 = param_1;
    uStack_30 = param_2;
    uStack_2c = param_3;
    local_28 = param_4;
    for (; iVar1 = 0, param_2 <= param_3; param_2 = param_2 + iVar3) {
      iVar1 = FUN_6807367a(param_1,param_2,&local_48,local_50,local_40);
      if (iVar1 != 0) {
LAB_68073c0e:
        if ((*(ushort *)(param_1 + 0xaa0e8) & 1) == 0) {
          return iVar1;
        }
        *(ushort *)(param_1 + 0xaa0e8) = *(ushort *)(param_1 + 0xaa0e8) | 4;
        return iVar1;
      }
      if ((local_40[0] == 0) && (param_2 + 7 <= param_3)) {
        if (local_28 == 1) {
          local_4c[0] = 0xff;
        }
        else {
          local_4c[0] = 0;
        }
        iVar3 = 8;
      }
      else {
        iVar1 = FUN_6807eb02(param_1,local_4c,local_48,local_50[0],1,&uStack_44,1);
        if (iVar1 != 0) goto LAB_68073c0e;
        for (iVar3 = 0;
            (uVar2 = (uint)local_40[0], iVar3 + uVar2 < 8 && (param_2 + iVar3 <= param_3));
            iVar3 = iVar3 + 1) {
          if (local_28 == 1) {
            local_4c[0] = (byte)(1 << (uVar2 + iVar3 & 0xff)) | local_4c[0];
          }
          else {
            local_4c[0] = local_4c[0] & ~(byte)(1 << (uVar2 + iVar3 & 0xff));
          }
        }
      }
      iVar1 = FUN_6807ece0(param_1,local_4c,local_48,local_50[0],1,&uStack_44,0,1);
      if (iVar1 != 0) goto LAB_68073c0e;
    }
  }
  return iVar1;
}

