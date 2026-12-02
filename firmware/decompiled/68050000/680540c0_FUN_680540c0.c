// FUN_680540c0 @ 0x680540c0 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680540c0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  if (_DAT_80591b48 == 0) {
    return;
  }
  FUN_6809db98(_DAT_80591b48,param_5);
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  if (param_6 != 0) {
    FUN_68082e58(_DAT_80591b48);
    FUN_68148dd0(_DAT_80591b48,(int)(short)(((short)param_2 + (short)(param_2 << 1)) * 2 + 1),
                 (int)(short)((short)param_3 + (short)(param_3 << 3) + 1),param_4);
    FUN_68082e58(_DAT_80591b48);
    return;
  }
  FUN_68148dd0(_DAT_80591b48,(int)(short)(((short)param_2 + (short)(param_2 << 1)) * 2 + 1),
               (int)(short)((short)param_3 + (short)(param_3 << 3) + 1),param_4);
  return;
}

