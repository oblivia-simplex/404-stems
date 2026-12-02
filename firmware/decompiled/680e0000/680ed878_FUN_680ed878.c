// FUN_680ed878 @ 0x680ed878 (320 bytes)

void FUN_680ed878(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  
  FUN_6809dad8(param_2,0xffffff,0);
  uStack_40 = 0x80;
  uStack_3c = 6;
  uStack_48 = 0;
  uStack_44 = 0;
  FUN_6809db98(param_2,0x1d);
  FUN_68094040(param_2,&uStack_48);
  if (*(int *)(*(int *)(param_1 + 0x1a6c) + 0x478) == 1) {
    uStack_34 = 0x4d28564f;
    uStack_38 = 0x4d3a3243;
    uStack_30 = 0x29;
    FUN_6809aa60(param_2,0x3f,2,&uStack_38);
    uStack_34 = 0x4328564f;
    uStack_38 = 0x4d3a3143;
    uStack_30 = 0x29;
    FUN_6809aa60(param_2,0x16,2,&uStack_38);
    uStack_30 = 0x29;
    uStack_34 = 0x4d284c45;
    uStack_38 = 0x533a3343;
  }
  else {
    iVar1 = prm_get(&DAT_82e009d0,0x6b,(int)*(short *)(param_1 + 0x1a7c));
    if (iVar1 == 0) {
      uStack_34 = CONCAT13(uStack_34._3_1_,0x4646);
      uStack_38 = 0x4f3a0000;
    }
    else {
      uStack_34 = 0x504f4f;
      uStack_38 = 0x4c3a0000;
    }
    uStack_38 = uStack_38 | 0x3243;
    FUN_6809aa60(param_2,0x3f,2,&uStack_38);
    uStack_30 = (ushort)uStack_30._1_1_ << 8;
    uStack_34 = 0x54524154;
    uStack_38 = 0x533a3143;
    FUN_6809aa60(param_2,0x16,2,&uStack_38);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x444e);
    uStack_38 = 0x453a3343;
  }
  FUN_6809aa60(param_2,0x69,2,&uStack_38);
  return;
}

