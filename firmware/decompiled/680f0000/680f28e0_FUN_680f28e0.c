// FUN_680f28e0 @ 0x680f28e0 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f28e0(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  sVar1 = prm_get(&DAT_82e009d0,1,0xffffffff);
  sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
  iVar3 = prm_get(&DAT_82e009d0,100,(int)(short)(sVar1 + sVar2 * 0x10));
  if (iVar3 != 0) {
    return;
  }
  FUN_680fa450(param_1);
  iVar3 = prj_get_param(0x82e2cd08,0,0,extraout_r3,unaff_r4,unaff_lr);
  DAT_8059259a = 0;
  uVar4 = iVar3 % 5 + 0x25;
  DAT_8059259b = (undefined1)uVar4;
  _DAT_805925b8 = 0;
  DAT_805925bc = 0;
  if (iVar3 < 5) {
    return;
  }
  *(undefined1 *)((uVar4 & 0xff) + 0x80592593) = 1;
  return;
}

