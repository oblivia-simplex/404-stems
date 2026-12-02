// FUN_68224abc @ 0x68224abc (176 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68224b86) */
/* WARNING: Removing unreachable block (ram,0x68224b9a) */
/* WARNING: Removing unreachable block (ram,0x68224b9c) */
/* WARNING: Removing unreachable block (ram,0x68224b9e) */
/* WARNING: Removing unreachable block (ram,0x68224ba0) */

void FUN_68224abc(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  uint unaff_r5;
  undefined2 unaff_r6;
  uint unaff_r7;
  
  if (0xffffffc7 < param_4) {
    sVar1 = *(short *)(unaff_r7 * 8 + param_2);
    *(char *)((unaff_r5 >> 4) + 2) = (char)(unaff_r7 * 8);
    *(undefined2 *)((unaff_r5 >> 4) + 0x12) = unaff_r6;
    unaff_r7 = (uint)(int)sVar1 >> 4;
  }
  uRam68224d0c = param_4 + 0x38;
  uRam68224d10 = 0x68224d0c;
  uRam68224d14 = param_4 + 0x38 >> 4;
  uRam68224d18 = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

