// FUN_6806a338 @ 0x6806a338 (468 bytes)

undefined4 FUN_6806a338(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_24;
  
  *param_2 = param_2[1];
  local_24 = param_4;
  iVar2 = FUN_6807b996(param_2,&DAT_6806a5c0,1,0,1);
  if (iVar2 == 0) {
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    iVar2 = FUN_6807b996(param_2,&DAT_6806a5b4,1,0,1);
    if ((iVar2 == 0) || (iVar2 = FUN_6807b996(param_2,&DAT_6806a5b8,1,0,1), iVar2 == 0)) {
      FUN_6807b7e8(param_2,1);
    }
    iVar2 = FUN_6807b996(param_2,&DAT_6806a5b4,1,0,1);
    if ((iVar2 == 0) || (iVar2 = FUN_6807b996(param_2,&DAT_6806a5b8,1,0,1), iVar2 == 0)) {
      return 2;
    }
    iVar3 = FUN_6807b7d8(param_2);
    iVar2 = DAT_6806a5c4;
    param_2[1] = *param_2;
    if (((int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1e) < 0) &&
       (iVar4 = FUN_6806a1b8(param_2,2,param_3), iVar4 != 0)) {
      if (iVar3 != 1) {
        iVar4 = iVar4 << 1;
      }
      param_2[1] = param_2[1] + iVar4;
    }
    else {
      while (iVar4 = FUN_6807b996(param_2,&DAT_6806a5c0,2,0,1), iVar4 != 0) {
        if ((iVar3 == 1) &&
           (iVar4 = (**(code **)(iVar2 + 0x20))((int)*(char *)param_2[1],1), iVar4 != 0)) {
          iVar4 = param_2[1];
          param_2[1] = iVar4 + 1;
          iVar4 = (**(code **)(iVar2 + 0x20))((int)*(char *)(iVar4 + 1),2);
          if (iVar4 == 0) {
            return 2;
          }
          if (*(char *)param_2[1] == '\0') {
            return 2;
          }
LAB_6806a506:
          iVar4 = param_2[1] + 1;
        }
        else {
          iVar4 = FUN_6807b996(param_2,&DAT_6806a5b4,2,0,1);
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = FUN_6807b996(param_2,&DAT_6806a5b8,2,0,1);
          if (iVar4 == 0) {
            return 0;
          }
          if ((*(int *)(iVar2 + 0xc) << 0xf < 0) ||
             (((local_24 = DAT_6806a5c8, (int)((uint)*(byte *)(DAT_6806a5cc + param_1) << 0x1b) < 0
               && (*param_2 == param_2[1])) &&
              (iVar4 = FUN_6807b996(param_2,&local_24,2,0,1), iVar4 == 0)))) {
LAB_6806a4e4:
            if (iVar3 == 1) goto LAB_6806a506;
          }
          else {
            if (iVar3 == 1) {
              uVar5 = (uint)*(char *)param_2[1];
              if ((0x7f < uVar5) ||
                 ((uVar5 - 0x20 < 0x60 && ((*(byte *)(uVar5 + DAT_6806a5d0) & 1) != 0))))
              goto LAB_6806a506;
LAB_6806a4b4:
              if (param_3 == 0) {
                return 2;
              }
              iVar4 = FUN_6807b996(param_2,&DAT_6806a5b0,2,0,1);
              if ((iVar4 != 0) && (iVar4 = FUN_6807b996(param_2,&DAT_6806a5ac,2,0,1), iVar4 != 0)) {
                return 2;
              }
              goto LAB_6806a4e4;
            }
            if (iVar3 == 2) {
              uVar1 = (ushort)*(byte *)param_2[1] + (ushort)((byte *)param_2[1])[1] * 0x100;
              if ((uVar1 < 0x80) &&
                 ((0x5f < uVar1 - 0x20 || ((*(byte *)(DAT_6806a5d0 + (uint)uVar1) & 1) == 0))))
              goto LAB_6806a4b4;
            }
          }
          iVar4 = param_2[1] + 2;
        }
        param_2[1] = iVar4;
      }
    }
  }
  return 0;
}

