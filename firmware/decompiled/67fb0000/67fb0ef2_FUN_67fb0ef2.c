// FUN_67fb0ef2 @ 0x67fb0ef2 (288 bytes)

int FUN_67fb0ef2(int param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  if (*(ushort *)(param_1 + 0xe) - 1 < 0x10) {
    iVar2 = FUN_67fb1bd6(0x78);
    iVar6 = -0x21;
    if (iVar2 != 0) {
      FUN_67fb3e4c(iVar2 + 0xc,param_1,0x30);
      iVar3 = iVar2 + 0x44;
      *(int *)(iVar2 + 0x44) = iVar3;
      *(int *)(iVar2 + 0x48) = iVar3;
      *(int *)(iVar2 + 0x4c) = iVar2 + 0x4c;
      *(int *)(iVar2 + 0x50) = iVar2 + 0x4c;
      uVar4 = *(ushort *)(param_1 + 0xe) + 1;
      *(uint *)(iVar2 + 0x5c) = uVar4;
      if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x11) < 0) {
        *(uint *)(iVar2 + 0x5c) = uVar4 / 2;
      }
      *(undefined4 *)(iVar2 + 100) = 0;
      *(undefined4 *)(iVar2 + 0x60) = 0;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(undefined4 *)(iVar2 + 0x70) = 0;
      uVar1 = *(ushort *)(param_1 + 0xe);
      iVar5 = FUN_67fb1c3c((uint)uVar1,0x1c);
      if (iVar5 != 0) {
        *(int *)(iVar2 + 0x40) = iVar5;
        uVar4 = (uint)uVar1;
        while (0 < (int)uVar4) {
          FUN_67fb10bc(iVar5,iVar3);
          *(int *)(iVar5 + 0x18) = 1 << (uVar4 - 1 & 0xff);
          iVar5 = iVar5 + 0x1c;
          uVar4 = uVar4 - 1;
        }
        FUN_67fb3fdc(&local_38,iVar2 + 0x10,4);
        local_34 = 9;
        local_30 = 0;
        iVar6 = FUN_67fa5708(&local_38);
        if (-1 < iVar6) {
          *(int *)(iVar2 + 0x54) = iVar6;
          local_38 = 0;
          local_34 = 9;
          local_30 = 0;
          iVar6 = FUN_67fa5708(&local_38);
          if (-1 < iVar6) {
            *(int *)(iVar2 + 0x58) = iVar6;
            iVar6 = FUN_67fb088a(iVar2,iVar2 + 0x10);
            if (-1 < iVar6) {
              iVar6 = FUN_67fb0ea6(iVar2,param_2);
              if (-1 < iVar6) {
                *param_3 = iVar2;
                return 0;
              }
              FUN_67fb08be(iVar2);
            }
            FUN_67fa5790(*(undefined4 *)(iVar2 + 0x58));
          }
          FUN_67fa5790(*(undefined4 *)(iVar2 + 0x54));
        }
        FUN_67fb1c54(*(undefined4 *)(iVar2 + 0x40));
      }
      FUN_67fb1c54(iVar2);
    }
  }
  else {
    iVar6 = -0x11;
  }
  return iVar6;
}

