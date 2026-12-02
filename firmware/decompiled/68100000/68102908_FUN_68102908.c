// FUN_68102908 @ 0x68102908 (26 bytes)

undefined4 FUN_68102908(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_2 - 0x22;
  if (0x20 < uVar3) goto LAB_68102994;
                    /* "<;;;;;;;;;;;;;;3;;;;;;;;;;;" */
  uVar2 = 0;
  switch(param_2) {
  case 0x22:
    goto code_r0x68102996;
  case 0x31:
    FUN_680313c8(uRam80bcf214,0);
    break;
  case 0x3d:
  case 0x3f:
  case 0x41:
    iVar1 = FUN_6809f9e0(0x2a,uVar3,s_<______________3____________6810291e + uVar3 * 4);
    iVar4 = -1;
    if (iVar1 != 0) {
      iVar4 = -10;
    }
    goto code_r0x68102962;
  case 0x3e:
  case 0x40:
  case 0x42:
    iVar1 = FUN_6809f9e0(0x2a,uVar3,s_<______________3____________6810291e + uVar3 * 4);
    iVar4 = 1;
    if (iVar1 != 0) {
      iVar4 = 10;
    }
code_r0x68102962:
    uVar3 = iVar4 + uRam80bcf214;
    if (7 < (int)uVar3) {
      uVar3 = 8;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (uRam80bcf214 != uVar3) {
      uRam80bcf214 = uVar3;
      FUN_680a34b8();
    }
  }
LAB_68102994:
  uVar2 = 1;
code_r0x68102996:
  return uVar2;
}

