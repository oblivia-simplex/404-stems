// FUN_6806533c @ 0x6806533c (226 bytes)

int FUN_6806533c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 & 0xffff) >> 8 == 6) {
    iVar1 = FUN_68079ac6(param_1);
    uVar2 = FUN_68079572(iVar1,param_1);
    puVar3 = (uint *)FUN_6807958a(iVar1,uVar2);
    if ((iVar1 != 0) && (puVar3 != (uint *)0x0)) {
      *(uint *)(iVar1 + 0xaa088) = *(uint *)(iVar1 + 0xaa088) & 0xffffbfff;
      iVar4 = FUN_68079510(iVar1);
      if (iVar4 == 0) {
        iVar4 = FUN_68079fc6(iVar1);
        if (iVar4 == 1) {
          iVar4 = 0x31;
        }
        else if ((*(char *)(iVar1 + 0x2d) != '\x03') || (iVar4 = FUN_6806bcd2(iVar1,1), iVar4 == 0))
        {
          *(undefined4 *)(iVar1 + 0xaa068) = 0;
          iVar4 = FUN_68061a02(iVar1,param_2);
          if (iVar4 == 0) {
            if (*(char *)(iVar1 + 0x2d) == '\x03') {
              iVar4 = FUN_6807848e(iVar1);
              if (iVar4 == 0) {
                iVar4 = FUN_6807849c(iVar1,0);
              }
              iVar5 = FUN_6806bcd2(iVar1,0);
              if (iVar4 != 0) goto LAB_6806540a;
            }
            else {
              iVar4 = FUN_6807849c(iVar1,0);
              if (iVar4 != 0) goto LAB_6806540a;
              iVar5 = FUN_6807848e(iVar1);
            }
            iVar4 = iVar5;
          }
          else if (*(char *)(iVar1 + 0x2d) == '\x03') {
            FUN_6806bcd2(iVar1,0);
          }
        }
      }
LAB_6806540a:
      if ((int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x11) < 0) {
        iVar4 = 0x11;
      }
      *puVar3 = param_1;
      return iVar4;
    }
  }
  return 10;
}

