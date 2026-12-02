// FUN_681272d8 @ 0x681272d8 (186 bytes)

void FUN_681272d8(int param_1)

{
  int iVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = *(undefined4 *)(param_1 + 4);
  uStack_1c = *(undefined4 *)(param_1 + 0x10);
  uStack_20 = *(undefined4 *)(param_1 + 0xc);
  uStack_24 = *(undefined4 *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_28);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  iVar1 = FUN_6809f890(0x82e02518,param_1 + 0x70);
  FUN_68085248(0x82e02518,&uStack_48,param_1 + 0x70,iVar1);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_28 + 8),
               (int)(short)((short)uStack_24 + 2),&uStack_48);
  if (-1 < iVar1) {
    uStack_40 = 0x45;
    uStack_44 = 0x58453a52;
    uStack_48 = 0x45544e45;
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_20 + -0xf),
                 (int)(short)((short)uStack_24 + 2),&uStack_48);
  }
  return;
}

