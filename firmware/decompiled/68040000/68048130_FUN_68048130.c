// FUN_68048130 @ 0x68048130 (152 bytes)

void FUN_68048130(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar2 = sys_get(&DAT_80591adc,0xb,1);
  if ((cVar1 == '\x02' && iVar2 == 3) && (iVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0), iVar2 != -1))
  {
                    /* "Press Pad to START" */
                    /* "XITEM_STATIC_STR(%d,%d, "%s", %d, %d, %d, %d)" */
    uVar3 = FUN_68085648(param_1 + 0x38,5,s_XITEM_STATIC_STR__d__d____s____d_680481e0,0x40,0x20,
                         s_Press_Pad_to_START_680481cc,0xf,0xffffff,0,1);
    *(undefined4 *)(param_1 + 0x1aa0) = uVar3;
    return;
  }
  if (*(int *)(param_1 + 0x1aa0) != 0) {
    FUN_6808a910(param_1 + 0x38,5,1);
    *(undefined4 *)(param_1 + 0x1aa0) = 0;
  }
  return;
}

