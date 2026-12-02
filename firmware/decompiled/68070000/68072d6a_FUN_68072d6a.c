// FUN_68072d6a @ 0x68072d6a (212 bytes)

int FUN_68072d6a(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  
  if ((param_1 & 0xffff) >> 8 == 6) {
    iVar1 = FUN_68079ac6(param_1);
    uVar2 = FUN_68079572(iVar1,param_1);
    puVar3 = (uint *)FUN_6807958a(iVar1,uVar2);
    if ((((((iVar1 != 0) && (puVar3 != (uint *)0x0)) && (param_2 != 0)) &&
         ((iVar4 = FUN_6807b996(param_2,&DAT_68073194,1,1,1), iVar4 == 0 &&
          (iVar4 = FUN_6806aa74(param_2), iVar4 == iVar1)))) &&
        ((param_3 != 0 && ((param_3 != 0x80 && (-1 < (int)(param_3 << 0x1c))))))) &&
       ((-1 < (int)(param_3 << 0x1b) &&
        ((-1 < (int)(param_3 << 0x19) || ((param_3 & 0xffffff3f) == 0)))))) {
      *(uint *)(iVar1 + 0xaa088) = *(uint *)(iVar1 + 0xaa088) & 0xffffbfff;
      iVar4 = FUN_68079510(iVar1);
      if (iVar4 == 0) {
        iVar4 = FUN_68079fc6(iVar1);
        if (iVar4 == 1) {
          iVar4 = 0x31;
        }
        else {
          *(undefined4 *)(iVar1 + 0xaa068) = 0;
          iVar4 = FUN_6806fbc0(iVar1,param_2,param_3);
          if ((iVar4 == 0) && (iVar4 = FUN_6807848e(iVar1), iVar4 == 0)) {
            iVar4 = FUN_6807849c(iVar1,0);
          }
          *(undefined4 *)(iVar1 + 0xaa068) = 0;
        }
      }
      if ((int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x11) < 0) {
        iVar4 = 0x11;
      }
      *puVar3 = param_1;
      return iVar4;
    }
  }
  return 10;
}

