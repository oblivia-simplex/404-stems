// FUN_680166a0 @ 0x680166a0 (310 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680166a0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  byte bStack_2d;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  iVar2 = func_0x6814b548(&DAT_80591800);
  if (iVar2 == 0) {
    return;
  }
  uVar6 = (uint)*param_1;
  if (uVar6 == 0xa1) {
    bVar1 = FUN_6809e6e0(param_1[2]);
    uVar6 = (uint)bVar1;
    if (0x9f < uVar6) {
      return;
    }
    bVar1 = param_1[3];
    if (bVar1 == 0xff) {
      return;
    }
    uVar8 = 0;
  }
  else {
    if (0xa0 < uVar6) {
      return;
    }
    bVar1 = 0;
    if (-1 < (char)param_1[3]) {
      bVar1 = param_1[3];
    }
    uVar8 = 0;
    if (param_1[5] != 0) {
      uVar8 = 1;
    }
  }
  iVar2 = FUN_680076c8(uVar6,param_1[1],bVar1);
  if (iVar2 == 1) {
    return;
  }
  uVar7 = (uint)param_1[1];
  if (uVar7 == 8) {
    return;
  }
  if (uVar7 == 4) {
    if (uVar6 < 0xa0) {
      func_0x68010ef8(param_1);
      uVar7 = (uint)param_1[1];
      goto LAB_68016726;
    }
code_r0x6801677c:
    FUN_6800cc10(uVar6,bVar1);
    uVar7 = 4;
code_r0x68016786:
    if (bVar1 == 0) {
      FUN_680842e8(uVar6,&uStack_2e,&uStack_30);
      bStack_2d = 0xff;
      uStack_2c = 0x40;
    }
    else {
      FUN_680842e8(uVar6,&uStack_2e,&uStack_30);
      uStack_2c = 0xff;
      bStack_2d = bVar1;
    }
    uStack_2f = 10;
    if (uVar6 < 0xa0) {
      FUN_68083060(&uStack_30);
    }
LAB_680167c4:
joined_r0x68016878:
    if (bVar1 != 0) {
      if (uVar7 == 0xf) {
        uVar3 = 0xf;
      }
      else {
        if (uVar7 != 0x10) goto LAB_680167e6;
        uVar3 = 0x10;
      }
      FUN_68069588(&DAT_80591800,uVar3);
LAB_680167e6:
      FUN_68074708(&DAT_80591800,uVar7,uVar6,bVar1,uVar8,0,0);
      return;
    }
LAB_68016986:
    bVar5 = 0;
code_r0x68016994:
    FUN_68086540(&DAT_80591800,uVar7,uVar6,bVar5);
    return;
  }
LAB_68016726:
  if (0x19 < uVar7 - 2) goto LAB_680167c4;
  switch(uVar7) {
  case 2:
  case 3:
    goto code_r0x68016786;
  case 4:
    goto code_r0x6801677c;
  default:
    goto LAB_680167c4;
  case 0xc:
    iVar2 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    if (bVar1 != 0) {
      FUN_680842e8(iVar2,&uStack_2e,&uStack_30);
      uStack_2f = 0xc;
      uStack_2c = 0xff;
      iVar4 = *(int *)((uVar6 & 0xf) * 4 + 0x680169a0) - _DAT_82e009fc;
      bStack_2b = (char)iVar4 + 0xd;
      if (uVar6 < 0x10) {
        *(uint *)(uVar6 * 4 + -0x7d1fefcc) = (uint)bStack_2b;
      }
      bStack_2d = bVar1;
      FUN_6801a4a0(iVar2,iVar4,bVar1);
joined_r0x68016946:
      if (iVar2 < 0xa0) {
        FUN_68083060(&uStack_30);
      }
      uVar7 = 0xc;
      goto joined_r0x68016878;
    }
    FUN_680842e8(iVar2,&uStack_2e,&uStack_30);
    uStack_2f = 0xc;
    bStack_2d = 0xff;
    uStack_2c = 0x40;
    if ((uVar6 < 0x10) && (iVar4 = *(int *)(uVar6 * 4 + -0x7d1fefcc), iVar4 != -1)) {
      bStack_2b = (byte)iVar4;
      FUN_6801a4a0(iVar2,iVar4 + -0xd,0);
      goto joined_r0x68016946;
    }
    uVar7 = 0xc;
    goto LAB_68016986;
  case 0x16:
  case 0x17:
    bVar5 = param_1[2];
    if (bVar1 == 0) {
      FUN_680842e8(uVar6,&uStack_2e,&uStack_30);
      bStack_2d = 0xff;
      uStack_2c = 0x40;
    }
    else {
      FUN_680842e8(uVar6,&uStack_2e,&uStack_30);
      uStack_2c = 0xff;
      bStack_2d = bVar1;
    }
    bStack_2b = param_1[2];
    uStack_2f = (char)uVar7;
    if (uVar6 < 0xa0) {
      FUN_68083060(&uStack_30);
    }
    if (bVar1 != 0) {
      FUN_68074708(&DAT_80591800,uVar7,uVar6,bVar1,uVar8,bVar5,0);
      return;
    }
    goto code_r0x68016994;
  case 0x19:
    if (bVar1 == 0) {
      bStack_2d = 0xff;
      uStack_2c = 0x40;
    }
    else {
      uStack_2c = 0xff;
      bStack_2d = bVar1;
    }
    uStack_2e = 0;
    uStack_2f = 10;
    uStack_30 = 0x2e;
    FUN_6800cc10(0xa0,bVar1);
    break;
  case 0x1b:
    if (bVar1 == 0) {
      uStack_30 = 0x2e;
      uStack_2f = 10;
      uStack_2e = 0;
      bStack_2d = 0xff;
      uStack_2c = 0x40;
    }
    else {
      uStack_2e = 0;
      uStack_30 = 0x2e;
      uStack_2f = 10;
      uStack_2c = 0xff;
      bStack_2d = bVar1;
    }
  }
  FUN_68083060(&uStack_30);
  return;
}

