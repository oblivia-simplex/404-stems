// FUN_67fd5218 @ 0x67fd5218 (32 bytes)

undefined4 FUN_67fd5218(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
                    /* "B:/" */
  iVar1 = FUN_6809f8b8(s_B___67fd5238);
  uVar2 = iVar1 - 0x400U & ~((int)(iVar1 - 0x400U) >> 0x1f);
  *param_1 = uVar2 >> 0x16;
  *param_2 = uVar2 << 10;
  return 1;
}

