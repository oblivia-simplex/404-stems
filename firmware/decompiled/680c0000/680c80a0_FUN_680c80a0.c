// FUN_680c80a0 @ 0x680c80a0 (80 bytes)

undefined4 FUN_680c80a0(int param_1,int param_2,short param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_3 = *(short *)(param_1 + 0xbe) + param_3;
    if (0xfe < param_3) {
      param_3 = 0xff;
    }
    if (param_3 < 1) {
      param_3 = 0;
    }
    *(short *)(param_1 + 0xbe) = param_3;
  }
  iVar1 = 0;
  do {
    FUN_6809a3d0((int)(short)((short)iVar1 + 0x10),(int)*(char *)(param_1 + 0x48 + iVar1),
                 (int)*(short *)(param_1 + 0xbe));
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x32);
                    /* "Bright:0x%x" */
  thunk_EXT_FUN_0000e668(s_Bright_0x_x_680c80f0,(int)*(short *)(param_1 + 0xbe));
  FUN_68091d58();
  return 1;
}

