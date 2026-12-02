// FUN_680d2700 @ 0x680d2700 (268 bytes)

undefined4 * FUN_680d2700(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  FUN_68088520();
  *param_1 = 0x80220bd8;
  uVar6 = 0;
  param_1[0x27] = 0x8021cde4;
  param_1[0x3e] = 0x8021cde4;
  param_1[0x55] = 0x8021cde4;
  param_1[0x6c] = 0x8021cde4;
  param_1[0x83] = 0x8021cde4;
  param_1[0x9a] = 0x8021cde4;
  param_1[0xb1] = 0x8021cde4;
  param_1[200] = 0x8021cde4;
  param_1[0xdf] = 0x8021cde4;
  param_1[0xf6] = 0x8021cde4;
  param_1[0x10d] = 0x8021cde4;
  param_1[0x124] = 0x8021cde4;
  param_1[0x13b] = 0x8021cde4;
  param_1[0x152] = 0x8021cde4;
  param_1[0x169] = 0x8021cde4;
  param_1[0x180] = 0x8021cde4;
  param_1[0x197] = 0x8021cde4;
  param_1[0x1ae] = 0;
  *(undefined1 *)(param_1 + 0x1af) = 0;
  iVar5 = 0;
  do {
    uVar2 = *(undefined4 *)((uVar6 & 3) * 4 + 0x680d280c);
    uVar3 = *(undefined4 *)((uVar6 & 0xfffffffc) + 0x680d281c);
                    /* "h&$" */
    uVar1 = *(undefined4 *)(s_h___E_______________1___8_________680d282c + uVar6 * 4);
    *(undefined4 *)((int)param_1 + iVar5 + 0xa0) = 0;
    thunk_EXT_FUN_0000f4a8((int)param_1 + iVar5 + 0xb5,uVar1);
    iVar4 = (int)param_1 + iVar5 + 0xa4;
    FUN_6809e710(iVar4,uVar2,uVar3);
    FUN_6809e730(iVar4,0x14,0xc);
    uVar6 = uVar6 + 1;
    *(undefined1 *)((int)param_1 + iVar5 + 0xb4) = 1;
    iVar5 = iVar5 + 0x5c;
  } while (uVar6 != 0x10);
  param_1[0x198] = 0;
  *(undefined4 *)((int)param_1 + 0x675) = 0x54495845;
  *(undefined1 *)((int)param_1 + 0x679) = 0;
  FUN_6809e710(param_1 + 0x199,0x28,0x32);
  FUN_6809e730(param_1 + 0x199,0x30,0xc);
  *(undefined1 *)(param_1 + 0x19d) = 1;
  return param_1;
}

