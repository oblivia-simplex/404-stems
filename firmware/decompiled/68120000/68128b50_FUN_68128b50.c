// FUN_68128b50 @ 0x68128b50 (356 bytes)

void FUN_68128b50(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1ac [180];
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [180];
  
  sVar3 = (short)*(undefined4 *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x536) != '\0') {
    sVar3 = sVar3 + 6;
  }
  uStack_f8 = 0;
  uStack_f0 = 0x14;
  iVar4 = iVar5 + -2;
  uStack_ec = 0x40;
  iStack_f4 = iVar4;
  uVar2 = FUN_6809e3a0(auStack_1ac,0);
  FUN_6809dad8(uVar2,0x100000f,0x1000000);
  FUN_68094040(auStack_1ac,&uStack_f8);
  uStack_f8 = 0x6c;
  uStack_f0 = 0x7f;
  uStack_ec = 0x40;
  iStack_f4 = iVar4;
  FUN_68094040(auStack_1ac,&uStack_f8);
  sVar1 = (short)iVar5;
  FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),0,(int)(short)(sVar3 + -6),(int)(short)(sVar1 + 1),1)
  ;
  FUN_6809e3a0(auStack_d8,0);
  FUN_6809e710(auStack_e8,4,iVar4);
  FUN_6809e730(auStack_e8,7,9);
  FUN_6809db98(auStack_d8,0x1d);
  FUN_6809dad8(auStack_d8,0xffffff,0);
  FUN_68094040(auStack_d8,auStack_e8);
  FUN_68093fd0(auStack_d8,auStack_e8);
  FUN_6809aa60(auStack_d8,7,(int)sVar1,0x8023f5cf);
  FUN_6809e3e0(auStack_d8);
  FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),0x7f,(int)(short)(sVar3 + -6),(int)(short)(sVar1 + 1)
               ,1);
  FUN_6809e3a0(auStack_d8,0);
  FUN_6809e710(auStack_e8,0x75,iVar4);
  FUN_6809e730(auStack_e8,7,9);
  FUN_6809db98(auStack_d8,0x1d);
  FUN_6809dad8(auStack_d8,0xffffff,0);
  FUN_68094040(auStack_d8,auStack_e8);
  FUN_68093fd0(auStack_d8,auStack_e8);
  FUN_6809aa60(auStack_d8,0x78,(int)sVar1,s_QTIZE_8023f153 + 4);
  FUN_6809e3e0(auStack_d8);
  FUN_6809e3e0(auStack_1ac);
  return;
}

