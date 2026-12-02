// FUN_68121770 @ 0x68121770 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68121770(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x1a6c) = 0;
  FUN_6808d860(100);
                    /* "FURU Work4" */
  FUN_68080418(param_1,s_FURU_Work4_681217d8,1,1,1);
  FUN_6808a910(param_1 + 0x38,1,1);
                    /* "SYSTEM" */
                    /* "%d, %d, %d, %d, "%s", %d" */
  uVar1 = FUN_6808a4d8(param_1 + 0x38,1,0x80052969,s__d___d___d___d____s____d_68121804,10,0xf,100,10
                       ,s_SYSTEM_UTILITY_SETUP_FACTORY_681217e4,_DAT_80591cc4);
  *(undefined4 *)(param_1 + 0x1a6c) = uVar1;
  return;
}

