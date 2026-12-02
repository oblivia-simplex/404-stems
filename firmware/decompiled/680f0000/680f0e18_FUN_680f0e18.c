// FUN_680f0e18 @ 0x680f0e18 (16 bytes)

undefined4 FUN_680f0e18(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  switch(param_2) {
  case 0:
    if (uRam80591c68._1_1_ == '\0') {
      uRam80591c68 = 0x101;
      (**(code **)(*param_1 + 0x58))();
      FUN_68012b40();
      return 0;
    }
    break;
  case 1:
    if (uRam80591c68._1_1_ == '\0') {
      uRam80591c68 = 0x206;
      (**(code **)(*param_1 + 0x58))();
      FUN_68012c40();
      return 0;
    }
    break;
  case 0x3d:
  case 0x3f:
  case 0x41:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar2 = -1;
    if (iVar1 != 0) {
      iVar2 = -10;
    }
    uVar3 = iVar2 + uRam80591c70;
    if (0x62 < (int)uVar3) {
      uVar3 = 99;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (uRam80591c70 != uVar3) {
code_r0x680f0ec2:
      uRam80591c70 = uVar3;
      FUN_680a34b8();
      return 0;
    }
    break;
  case 0x3e:
  case 0x40:
  case 0x42:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar2 = 1;
    if (iVar1 != 0) {
      iVar2 = 10;
    }
    uVar3 = iVar2 + uRam80591c70;
    if (0x62 < (int)uVar3) {
      uVar3 = 99;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (uRam80591c70 != uVar3) goto code_r0x680f0ec2;
  }
  return 0;
}

