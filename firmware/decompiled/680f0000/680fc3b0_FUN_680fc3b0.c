// FUN_680fc3b0 @ 0x680fc3b0 (470 bytes)

void FUN_680fc3b0(int param_1)

{
  int iVar1;
  undefined4 local_3c [4];
  int local_2c;
  short local_28;
  int local_24;
  
  FUN_6809e730(&local_2c,0x18,10);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  iVar1 = sys_get(&DAT_80591adc,0x2c,0xffffffff);
  FUN_6809e710(&local_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b08),
               *(int *)(param_1 + 0x1b0c) + *(int *)(param_1 + 0x1b4c));
                    /* "BUS %d" */
  thunk_EXT_FUN_0000e680(local_3c,s_BUS__d_80241659,1);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               (int)(short)((short)local_2c +
                           (short)((uint)((local_24 - local_2c) - (local_24 - local_2c >> 0x1f)) >>
                                  1)),(int)(short)(local_28 + 2),local_3c);
  FUN_6809e710(&local_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b10),
               *(int *)(param_1 + 0x1b14) + *(int *)(param_1 + 0x1b4c));
  thunk_EXT_FUN_0000e680(local_3c,s_BUS__d_80241659,2);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               (int)(short)((short)local_2c +
                           (short)((uint)((local_24 - local_2c) - (local_24 - local_2c >> 0x1f)) >>
                                  1)),(int)(short)(local_28 + 2),local_3c);
  FUN_6809e710(&local_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b18),
               *(int *)(param_1 + 0x1b1c) + *(int *)(param_1 + 0x1b4c));
  if (iVar1 == 0) {
    local_3c[0] = 0x2d2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)local_2c +
                             (short)((uint)((local_24 - local_2c) - (local_24 - local_2c >> 0x1f))
                                    >> 1)),(int)(short)(local_28 + 2),local_3c);
    FUN_6809e710(&local_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b20),
                 *(int *)(param_1 + 0x1b24) + *(int *)(param_1 + 0x1b4c));
    local_3c[0] = 0x2d2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)local_2c +
                             (short)((uint)((local_24 - local_2c) - (local_24 - local_2c >> 0x1f))
                                    >> 1)),(int)(short)(local_28 + 2),local_3c);
  }
  else {
                    /* "BUS %d" */
    thunk_EXT_FUN_0000e680(local_3c,s_BUS__d_80241659,3);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)local_2c +
                             (short)((uint)((local_24 - local_2c) - (local_24 - local_2c >> 0x1f))
                                    >> 1)),(int)(short)(local_28 + 2),local_3c);
    FUN_6809e710(&local_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b20),
                 *(int *)(param_1 + 0x1b24) + *(int *)(param_1 + 0x1b4c));
    thunk_EXT_FUN_0000e680(local_3c,s_BUS__d_80241659,4);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)local_2c +
                             (short)((uint)((local_24 - local_2c) - (local_24 - local_2c >> 0x1f))
                                    >> 1)),(int)(short)(local_28 + 2),local_3c);
  }
  FUN_680fbd00(param_1,0);
  FUN_680fbd00(param_1,1);
  FUN_680fc000(param_1);
  return;
}

