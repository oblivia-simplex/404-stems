// FUN_680720cc @ 0x680720cc (244 bytes)

int FUN_680720cc(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  
  local_28 = 0;
  iVar1 = FUN_68079a72(&local_28);
  if (param_1 != 0) {
    iVar2 = FUN_6806aa74();
    if (iVar2 == 0) {
      iVar3 = 9;
      goto LAB_680721b4;
    }
    if (((((param_2 != 0) && (param_2 != 0x80)) && (-1 < (int)(param_2 << 0x1c))) &&
        (-1 < (int)(param_2 << 0x1d))) &&
       ((-1 < (int)(param_2 << 0x19) || ((param_2 & 0xffffff3f) == 0)))) {
      if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
         (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
        iVar3 = 0x24;
      }
      else {
        FUN_680786c8();
        *(int *)(iVar2 + 0xaa06c) = iVar1;
        *(undefined4 *)(iVar2 + 0xaa070) = local_28;
        *(undefined2 *)(iVar2 + 0xaa0b0) = 0x10;
        *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
        iVar3 = FUN_68079510(iVar2);
        if (iVar3 == 0) {
          iVar3 = FUN_68079fc6(iVar2);
          if (iVar3 == 1) {
            iVar3 = 0x31;
          }
          else {
            *(undefined4 *)(iVar2 + 0xaa068) = 0;
            iVar3 = FUN_6806fbc0(iVar2,param_1,param_2 | 0x10);
            if ((iVar3 == 0) && (iVar3 = FUN_6807848e(iVar2), iVar3 == 0)) {
              iVar3 = FUN_6807849c(iVar2,0);
            }
            *(undefined4 *)(iVar2 + 0xaa068) = 0;
          }
        }
        if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
          iVar3 = 0x11;
        }
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        *(int *)(iVar2 + 0xaa0b4) = iVar3;
        FUN_68078700(iVar2 + 0xaa090);
        if (iVar3 == 0) {
          return 0;
        }
      }
      goto LAB_680721b4;
    }
  }
  iVar3 = 10;
LAB_680721b4:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

