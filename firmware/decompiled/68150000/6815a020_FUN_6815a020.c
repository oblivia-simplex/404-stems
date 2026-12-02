// FUN_6815a020 @ 0x6815a020 (288 bytes)

uint FUN_6815a020(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,int param_7,undefined4 *param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = 1;
  if (0x10 < param_7) {
    iVar4 = (int)(param_7 + ((uint)(param_7 >> 0x1f) >> 0x1c)) >> 4;
  }
  if (0 < (int)param_6) {
    param_8 = (undefined4 *)*param_8;
    if (param_7 < 1) {
      uVar2 = param_6 & 3;
      if (2 < param_6 - 1) {
        iVar4 = -(param_6 & 0xfffffffc);
        do {
          *param_8 = 0x80007fff;
          iVar4 = iVar4 + 4;
          param_8[1] = 0x80007fff;
          param_8[2] = 0x80007fff;
          param_8[3] = 0x80007fff;
          param_8 = param_8 + 4;
        } while (iVar4 != 0);
      }
      if (((uVar2 != 0) && (*param_8 = 0x80007fff, uVar2 != 1)) &&
         (param_8[1] = 0x80007fff, uVar2 != 2)) {
        param_8[2] = 0x80007fff;
        return param_6;
      }
    }
    else {
      uVar2 = 0;
      do {
        iVar8 = param_5 << 1;
        iVar6 = 0x7fff;
        iVar7 = 0x8000;
        iVar5 = 0;
        do {
          iVar1 = FUN_6809ec18(&DAT_80289c60,param_3,param_2);
          if (iVar1 == 0) {
LAB_6815a0f0:
            if (uVar2 != 0) {
              return uVar2;
            }
            return 0xffffffff;
          }
          iVar3 = iVar8 * *(int *)(iVar1 + 0xc) + (uint)(param_4 == 1) * 2;
          if (*(int *)(iVar1 + 0xc) == 1) {
            iVar3 = iVar8;
          }
          iVar1 = FUN_6809eac0(&DAT_80289c60,iVar1,iVar3 + 0x200);
          if (iVar1 == 0) goto LAB_6815a0f0;
          iVar1 = thunk_EXT_FUN_0001ba9a(iVar1 + ((iVar3 + 0x200) - *(int *)(iVar1 + 4)) + 0x20);
          if ((short)iVar7 < iVar1) {
            iVar7 = iVar1;
          }
          iVar5 = iVar5 + iVar4;
          if (iVar1 < (short)iVar6) {
            iVar6 = iVar1;
          }
          iVar8 = iVar8 + iVar4 * 2;
        } while (iVar5 < param_7);
        uVar2 = uVar2 + 1;
        *(short *)param_8 = (short)iVar6;
        param_5 = param_5 + iVar5;
        *(short *)((int)param_8 + 2) = (short)iVar7;
        param_8 = param_8 + 1;
      } while (uVar2 != param_6);
    }
  }
  return param_6;
}

