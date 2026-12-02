// FUN_68098d20 @ 0x68098d20 (360 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68098d20(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5
                 )

{
  short sVar1;
  short sVar2;
  
  if (param_5 == -1) {
    sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar2 = prm_get(&DAT_82e009d0,1,0xffffffff);
    prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar2 + sVar1 * 0x10));
  }
  if (0xf < param_2 - 0x275U) {
    switch(param_2) {
    case 0x83:
      *param_4 = _DAT_801aca3c;
      *param_3 = _DAT_801ad408;
      return;
    case 0x84:
      *param_4 = _DAT_801aca40;
      *param_3 = _DAT_801ad40c;
      return;
    case 0x85:
      *param_4 = _DAT_801aca44;
      *param_3 = _DAT_801ad410;
      return;
    case 0x86:
      *param_4 = _DAT_801aca48;
      *param_3 = _DAT_801ad414;
      return;
    case 0x87:
      *param_4 = _DAT_801aca4c;
      *param_3 = _DAT_801ad418;
      return;
    case 0x88:
      *param_4 = _DAT_801aca50;
      *param_3 = _DAT_801ad41c;
      return;
    default:
      *param_4 = *(undefined4 *)(param_2 * 4 + -0x7fe537d0);
      *param_3 = *(undefined4 *)(param_2 * 4 + -0x7fe52e04);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x68098d3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_68098d3e + (uint)*(ushort *)(&DAT_68098d3e + (param_2 + -0x275) * 2) * 2))();
  return;
}

