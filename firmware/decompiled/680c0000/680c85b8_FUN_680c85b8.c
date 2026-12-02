// FUN_680c85b8 @ 0x680c85b8 (24 bytes)

undefined4 FUN_680c85b8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* "LT000000000000000000000000000000000000000000" */
  switch(param_2) {
  case 0x11:
    FUN_6809a3d0(0x12,1,0xff);
    return 0;
  case 0x12:
    bVar1 = bRam805925cd + 1;
    switch(bRam805925cd) {
    case 0:
      uVar5 = 0;
      uVar6 = 0;
      break;
    case 1:
      uVar5 = 1;
      uVar6 = 0xff;
      break;
    case 2:
      uVar5 = 1;
      uVar6 = 0xff00;
      break;
    case 3:
      uVar5 = 1;
      uVar6 = 0xffff;
      break;
    default:
      goto code_r0x680c86ba;
    }
    bRam805925cd = bRam805925cd + 1;
    FUN_6809a3d0(0x12,uVar5,uVar6);
    bVar1 = bRam805925cd;
code_r0x680c86ba:
    bRam805925cd = bVar1;
    if (4 < bRam805925cd) {
      bRam805925cd = 0;
      return 0;
    }
    break;
  case 0x3d:
  case 0x3f:
  case 0x41:
    iVar2 = FUN_6809f9e0(0x2a,s_LT000000000000000000000000000000_680c85cc);
    iVar3 = -1;
    if (iVar2 != 0) {
      iVar3 = -10;
    }
    uVar4 = iVar3 + uRam805925d0;
    if (0x62 < (int)uVar4) {
      uVar4 = 99;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (uRam805925d0 != uVar4) {
code_r0x680c865a:
      uRam805925d0 = uVar4;
      FUN_680a34b8();
      return 0;
    }
    break;
  case 0x3e:
  case 0x40:
  case 0x42:
    iVar2 = FUN_6809f9e0(0x2a,s_LT000000000000000000000000000000_680c85cc);
    iVar3 = 1;
    if (iVar2 != 0) {
      iVar3 = 10;
    }
    uVar4 = iVar3 + uRam805925d0;
    if (0x62 < (int)uVar4) {
      uVar4 = 99;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (uRam805925d0 != uVar4) goto code_r0x680c865a;
  }
  return 0;
}

