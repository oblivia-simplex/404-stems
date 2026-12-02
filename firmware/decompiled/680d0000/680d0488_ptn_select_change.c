// ptn_select_change @ 0x680d0488 (304 bytes)
// Pattern change: when the new pattern differs and PTN Change Mode = 0 (MK2), calls seq_stop_voices first; same pattern -> no cut

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Pattern change: when the new pattern differs and PTN Change Mode = 0 (MK2), calls seq_stop_voices
   first; same pattern -> no cut */

void ptn_select_change(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  cVar1 = DAT_80591a37;
  uVar3 = FUN_68094710(2,1);
  if (iVar2 == 0 || cVar1 == '\0') {
    if (uVar3 != param_2) {
      iVar2 = FUN_6809f9e0(0x13);
      if (((iVar2 != 0) && (iVar2 = sys_get(&DAT_80591adc,0xd6,0), iVar2 != 1)) &&
         (*(char *)(param_1 + 0x80) == '\0')) {
        uVar4 = FUN_68094710(2,0);
        FUN_680a6c90(&DAT_82dffc88,0x31,uVar4,1);
        FUN_680a6c90(&DAT_82dffc88,0x31,param_2,0);
        if (DAT_82e0d6e0 != '\0') {
          DAT_82e0d6e0 = '\0';
        }
        _DAT_82e0d6e4 = 0;
        _DAT_82e0d6e8 = 0;
        iVar2 = sys_get(&DAT_80591adc,0x13f,0);
        if (iVar2 == 0) {
          seq_stop_voices();
        }
        FUN_6808a568();
        return;
      }
      FUN_680a6c90(&DAT_82dffc88,0x31,param_2,1);
      if (param_2 < 0xa0) {
        *(uint *)(param_1 + 8) = param_2;
        *(undefined4 *)(param_1 + 0xc) = 1;
      }
      return;
    }
  }
  else if (uVar3 != param_2) {
    seq_stop_voices();
    FUN_680a6c90(&DAT_82dffc88,0x31,param_2,0);
    FUN_680a6c90(&DAT_82dffc88,0x31,param_2,1);
    return;
  }
  uVar4 = FUN_68094710(2,0);
  FUN_680a6c90(&DAT_82dffc88,0x31,uVar4,1);
  return;
}

