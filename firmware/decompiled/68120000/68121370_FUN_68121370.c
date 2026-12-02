// FUN_68121370 @ 0x68121370 (406 bytes)

void FUN_68121370(int param_1)

{
  short sVar1;
  int iVar2;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [180];
  
  FUN_6808d860(100);
                    /* "FURU WORK2" */
  FUN_68080418(param_1,s_FURU_WORK2_68121508,1,1,1);
  FUN_6808a910(param_1 + 0x38,2,1);
                    /* "G:/xpage/work1/pages/page_furu_work2.txt" */
  func_0x68039168(param_1,s_G__xpage_work1_pages_page_furu_w_802410f9,0);
  FUN_6809e3a0(auStack_d4,*(undefined4 *)(param_1 + 0xc00));
  iStack_dc = 0x29;
  iStack_e4 = 2;
  uStack_d8 = 0x3f;
  uStack_e0 = 0x38;
  FUN_68094240(auStack_d4,0x100000f);
  FUN_68093fd0(auStack_d4,&iStack_e4);
  FUN_68094240(auStack_d4,0x1000000);
  sVar1 = (short)uStack_e0;
  iVar2 = iStack_e4 + iStack_dc;
  FUN_6809db98(auStack_d4,1);
  FUN_6809dad8(auStack_d4,0x1000000,0x100000f);
  FUN_6809aa60(auStack_d4,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               0x68121514);
  FUN_6809e3e0(auStack_d4);
  FUN_6809e3a0(auStack_d4,*(undefined4 *)(param_1 + 0xc00));
  iStack_e4 = 0x2c;
  uStack_e0 = 0x38;
  iStack_dc = 0x53;
  uStack_d8 = 0x3f;
  FUN_68094240(auStack_d4,0x100000f);
  FUN_68093fd0(auStack_d4,&iStack_e4);
  FUN_68094240(auStack_d4,0x1000000);
  sVar1 = (short)uStack_e0;
  iVar2 = iStack_e4 + iStack_dc;
  FUN_6809db98(auStack_d4,1);
  FUN_6809dad8(auStack_d4,0x1000000,0x100000f);
  FUN_6809aa60(auStack_d4,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               0x68121518);
  FUN_6809e3e0(auStack_d4);
  FUN_6809e3a0(auStack_d4,*(undefined4 *)(param_1 + 0xc00));
  iStack_e4 = 0x56;
  uStack_e0 = 0x38;
  iStack_dc = 0x7d;
  uStack_d8 = 0x3f;
  FUN_68094240(auStack_d4,0x100000f);
  FUN_68093fd0(auStack_d4,&iStack_e4);
  FUN_68094240(auStack_d4,0x1000000);
  sVar1 = (short)uStack_e0;
  iVar2 = iStack_e4 + iStack_dc;
  FUN_6809db98(auStack_d4,1);
  FUN_6809dad8(auStack_d4,0x1000000,0x100000f);
  FUN_6809aa60(auStack_d4,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               0x6812151c);
  FUN_6809e3e0(auStack_d4);
  return;
}

