// FUN_6820c8fc @ 0x6820c8fc (92 bytes)

void FUN_6820c8fc(undefined4 param_1,undefined4 param_2,undefined1 param_3,uint *param_4)

{
  code *pcVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iStack00000058;
  
  *(undefined1 *)((int)param_4 + unaff_r6) = param_3;
  iStack00000058 = unaff_r5 * 0x20000;
  software_bkpt(0x1a);
  *param_4 = (uint)(ushort)param_4[2];
  *(char *)(unaff_r5 * -0x20000 + unaff_r7 * 0x1ffff) = (char)(ushort)param_4[2];
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x1a,0x6820c956);
  (*pcVar1)();
}

