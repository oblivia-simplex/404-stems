// FUN_68211ff8 @ 0x68211ff8 (226 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68211e20) */
/* WARNING: Removing unreachable block (ram,0x68211f94) */
/* WARNING: Removing unreachable block (ram,0x68211faa) */
/* WARNING: Removing unreachable block (ram,0x68211fb4) */
/* WARNING: Removing unreachable block (ram,0x68211fba) */
/* WARNING: Removing unreachable block (ram,0x68211fc4) */
/* WARNING: Removing unreachable block (ram,0x68211dfc) */
/* WARNING: Removing unreachable block (ram,0x68211da0) */
/* WARNING: Removing unreachable block (ram,0x68211e24) */
/* WARNING: Removing unreachable block (ram,0x68211e3a) */

int FUN_68211ff8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined1 unaff_r4;
  int unaff_r7;
  undefined4 in_cr0;
  
  uVar1 = *(ushort *)(unaff_r7 + 0xc);
  *(undefined1 *)(param_1 + 0x14) = unaff_r4;
  *(int *)(uint)uVar1 = param_3;
  *(char *)(param_3 + 0x10) = (char)uVar1 + '\x04';
  coprocessor_storelong(4,in_cr0,param_1 + 0xa4);
  *(undefined1 **)(param_4 * 0x40000 + 0x38) = &stack0x0000019c;
  return param_3;
}

