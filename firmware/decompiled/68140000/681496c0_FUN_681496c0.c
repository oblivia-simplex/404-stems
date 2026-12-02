// FUN_681496c0 @ 0x681496c0 (68 bytes)

/* WARNING: Removing unreachable block (ram,0x68019d00) */
/* WARNING: Removing unreachable block (ram,0x68019d10) */
/* WARNING: Removing unreachable block (ram,0x68019d40) */
/* WARNING: Removing unreachable block (ram,0x68019d60) */
/* WARNING: Removing unreachable block (ram,0x68019d30) */
/* WARNING: Removing unreachable block (ram,0x68019d20) */
/* WARNING: Removing unreachable block (ram,0x68019cf0) */
/* WARNING: Removing unreachable block (ram,0x68019d50) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681496c0(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar4 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar4 != 0) {
    return;
  }
  iVar4 = prj_get_param(0x82e2cd08,0,0);
  uVar7 = param_2 + iVar4 * 0x10 & 0xffff;
  uVar5 = FUN_6809f9e0(0x2a);
  iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar4 == 0) {
LAB_68019ce8:
    return;
  }
  FUN_68067450(&DAT_82e009d0,uVar7,0xffffffff,0);
  iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
  switch(uVar7 % 0x10) {
  case 0:
    if (iVar4 == -1) {
      return;
    }
    if (_DAT_805915f4 != 1) {
      return;
    }
    iVar3 = sys_get(&DAT_80591adc,0x1c9,0);
    break;
  case 1:
    uVar5 = 0xc9;
    goto code_r0x68019c20;
  case 2:
    if (iVar2 == -1) {
      return;
    }
    if (_DAT_805915f8 != 1) {
      return;
    }
    iVar3 = sys_get(&DAT_80591adc,0x1c9,0);
    goto code_r0x68019caa;
  case 3:
    uVar5 = 0xca;
code_r0x68019c20:
    uVar6 = 10;
code_r0x68019d6e:
    FUN_68092378(&DAT_82e009d0,uVar5,uVar6,0,0xffffffff);
    return;
  case 4:
    if (iVar4 == -1) {
      return;
    }
    if (_DAT_805915f4 != 2) {
      return;
    }
    iVar3 = sys_get(&DAT_80591adc,0x1c9,0);
    iVar3 = -iVar3;
    break;
  case 5:
    uVar5 = 0xc9;
    uVar6 = 0xfffffff6;
    goto code_r0x68019d6e;
  case 6:
    if (iVar2 == -1) {
      return;
    }
    if (_DAT_805915f8 != 2) {
      return;
    }
    iVar3 = sys_get(&DAT_80591adc,0x1c9,0);
    iVar3 = -iVar3;
code_r0x68019caa:
    sVar1 = (short)iVar2;
    goto code_r0x68019cb6;
  case 7:
    uVar5 = 0xca;
    uVar6 = 0xfffffff6;
    goto code_r0x68019d6e;
  default:
    goto LAB_68019ce8;
  }
  sVar1 = (short)iVar4;
code_r0x68019cb6:
  FUN_68092378(&DAT_82e009d0,4,iVar3,uVar5,(int)sVar1);
  return;
}

