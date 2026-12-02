// FUN_68019b10 @ 0x68019b10 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68019b10(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar2 == 0) {
LAB_68019ce8:
    return;
  }
  FUN_68067450(&DAT_82e009d0,param_1,0xffffffff,0);
  iVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  iVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
  switch(param_1 % 0x10) {
  case 0:
    if (iVar2 == -1) {
      return;
    }
    if (_DAT_805915f4 != 1) {
      return;
    }
    iVar4 = sys_get(&DAT_80591adc,0x1c9,0);
    break;
  case 1:
    if (param_2 == 2) {
      uVar5 = 0xc9;
      uVar6 = 1;
      goto code_r0x68019d6e;
    }
    if (param_2 == 1) {
      uVar5 = 0xc9;
      uVar6 = 100;
      goto code_r0x68019d6e;
    }
    if (param_2 != 0) {
      return;
    }
    uVar5 = 0xc9;
    goto code_r0x68019c20;
  case 2:
    if (iVar3 == -1) {
      return;
    }
    if (_DAT_805915f8 != 1) {
      return;
    }
    iVar4 = sys_get(&DAT_80591adc,0x1c9,0);
    goto code_r0x68019caa;
  case 3:
    if (param_2 == 2) {
      uVar5 = 0xca;
      uVar6 = 1;
      goto code_r0x68019d6e;
    }
    if (param_2 == 1) {
      uVar5 = 0xca;
      uVar6 = 100;
      goto code_r0x68019d6e;
    }
    if (param_2 != 0) {
      return;
    }
    uVar5 = 0xca;
code_r0x68019c20:
    uVar6 = 10;
code_r0x68019d6e:
    FUN_68092378(&DAT_82e009d0,uVar5,uVar6,0,0xffffffff);
    return;
  case 4:
    if (iVar2 == -1) {
      return;
    }
    if (_DAT_805915f4 != 2) {
      return;
    }
    iVar4 = sys_get(&DAT_80591adc,0x1c9,0);
    iVar4 = -iVar4;
    break;
  case 5:
    if (param_2 == 2) {
      uVar5 = 0xc9;
      uVar6 = 0xffffffff;
    }
    else if (param_2 == 1) {
      uVar5 = 0xc9;
      uVar6 = 0xffffff9c;
    }
    else {
      if (param_2 != 0) {
        return;
      }
      uVar5 = 0xc9;
      uVar6 = 0xfffffff6;
    }
    goto code_r0x68019d6e;
  case 6:
    if (iVar3 == -1) {
      return;
    }
    if (_DAT_805915f8 != 2) {
      return;
    }
    iVar4 = sys_get(&DAT_80591adc,0x1c9,0);
    iVar4 = -iVar4;
code_r0x68019caa:
    sVar1 = (short)iVar3;
    goto code_r0x68019cb6;
  case 7:
    if (param_2 == 2) {
      uVar5 = 0xca;
      uVar6 = 0xffffffff;
    }
    else if (param_2 == 1) {
      uVar5 = 0xca;
      uVar6 = 0xffffff9c;
    }
    else {
      if (param_2 != 0) {
        return;
      }
      uVar5 = 0xca;
      uVar6 = 0xfffffff6;
    }
    goto code_r0x68019d6e;
  default:
    goto LAB_68019ce8;
  }
  sVar1 = (short)iVar2;
code_r0x68019cb6:
  FUN_68092378(&DAT_82e009d0,4,iVar4,param_3,(int)sVar1);
  return;
}

