// FUN_680646e8 @ 0x680646e8 (372 bytes)

int FUN_680646e8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  
  local_44 = 0;
  local_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  iStack_28 = param_4;
  iVar1 = FUN_68079a72(&local_44);
  if ((((local_34 == 0) || (local_2c == 0)) || (param_4 == 0)) ||
     (((iVar2 = FUN_6807b996(local_34,&DAT_6806489c,1,0,1), iVar2 == 0 ||
       (iVar2 = FUN_6807b996(local_2c,&DAT_6806489c,1,0,1), iVar2 == 0)) ||
      ((iVar2 = FUN_6807b996(param_4,&DAT_6806489c,1,0,1), iVar2 == 0 ||
       ((local_30 == 0 || (param_5 == 0 && param_6 == 0)))))))) {
    iVar2 = 10;
  }
  else {
    iVar3 = FUN_6806aa74(local_2c);
    if (iVar3 == 0) {
      iVar2 = 9;
    }
    else if (((int)((uint)*(byte *)(iVar3 + 0xaa084) << 0x1b) < 0) &&
            (iVar2 = FUN_6807b7d8(local_34), iVar2 == 1)) {
      iVar2 = 0x24;
    }
    else {
      iVar2 = FUN_6806aa74(local_2c);
      if ((iVar2 == iVar3) && (iVar2 = FUN_6806aa74(param_4), iVar2 == iVar3)) {
        local_38 = iVar3 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar3 + 0xaa06c) = iVar1;
        *(undefined4 *)(iVar3 + 0xaa070) = local_44;
        *(undefined2 *)(iVar3 + 0xaa0b0) = 0x57;
        *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
        iVar2 = FUN_68079510(iVar3);
        if (iVar2 == 0) {
          iVar2 = FUN_68079fc6(iVar3);
          if (iVar2 == 1) {
            iVar2 = 0x31;
          }
          else if ((*(char *)(iVar3 + 0x2d) != '\x03') ||
                  (iVar2 = FUN_6806bcd2(iVar3,1), iVar2 == 0)) {
            *(undefined4 *)(iVar3 + 0xaa068) = 0;
            local_40 = param_5;
            iStack_3c = param_6;
            iVar2 = FUN_68062ede(iVar3,local_34,local_30,local_2c,param_4);
            if ((iVar2 == 0) && (iVar2 = FUN_6807848e(iVar3), iVar2 == 0)) {
              iVar2 = FUN_6807849c(iVar3,0);
            }
            if (((*(char *)(iVar3 + 0x2d) == '\x03') && (iVar4 = FUN_6806bcd2(iVar3,0), iVar2 == 0))
               && (iVar4 != 0)) {
              iVar2 = iVar4;
            }
            *(undefined4 *)(iVar3 + 0xaa068) = 0;
          }
        }
        if ((int)((uint)*(ushort *)(iVar3 + 0xaa088) << 0x11) < 0) {
          iVar2 = 0x11;
        }
        *(undefined4 *)(iVar3 + 0xaa070) = 0;
        *(int *)(iVar3 + 0xaa0b4) = iVar2;
        FUN_68078700(local_38);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        iVar2 = 0x1f;
      }
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

