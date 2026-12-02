// FUN_68108978 @ 0x68108978 (278 bytes)

void FUN_68108978(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[0x6a4];
  if (uVar2 < 0x1e) {
                    /* "G:/xpage/work1/pages/roland_logo" */
                    /* WARNING: Could not recover jumptable at 0x681089a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x13c))(param_1,0xe,0x10,s_G__xpage_work1_pages_roland_logo_8023f603);
    return;
  }
  if (uVar2 - 0x1e < 0x14) {
                    /* "G:/xpage/work1/pages/roland_logo" */
    (**(code **)(*param_1 + 0x13c))(param_1,0xe,0x10,s_G__xpage_work1_pages_roland_logo_8023f603);
    iVar3 = 0;
    do {
      uVar1 = *(ushort *)(param_1 + 0x6a5);
      uVar1 = (uVar1 ^ uVar1 >> 2 ^ uVar1 >> 3 ^ uVar1 >> 5) << 0xf | uVar1 >> 1;
      *(ushort *)(param_1 + 0x6a5) = uVar1;
      if ((int)(uint)(uVar1 >> 10) <= (param_1[0x6a4] * 0x3f + -0x762) / 0x14) {
        FUN_6809daa8(param_1[0xd],0,(int)(short)iVar3,0x7f);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x40);
  }
  else {
                    /* "G:/xpage/work1/pages/product_logo" */
    (**(code **)(*param_1 + 0x13c))(param_1,10,0x14,s_G__xpage_work1_pages_product_log_8023f624);
    if (uVar2 - 0x32 < 0x14) {
      iVar3 = 0;
      do {
        uVar1 = *(ushort *)(param_1 + 0x6a5);
        uVar1 = (uVar1 ^ uVar1 >> 2 ^ uVar1 >> 3 ^ uVar1 >> 5) << 0xf | uVar1 >> 1;
        *(ushort *)(param_1 + 0x6a5) = uVar1;
        if ((int)(uint)(uVar1 >> 10) <= ((0x46 - param_1[0x6a4]) * 0x3f) / 0x14) {
          FUN_6809daa8(param_1[0xd],0,(int)(short)iVar3,0x7f);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x40);
    }
  }
  return;
}

