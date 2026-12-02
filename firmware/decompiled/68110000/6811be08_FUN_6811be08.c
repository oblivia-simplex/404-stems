// FUN_6811be08 @ 0x6811be08 (448 bytes)

void FUN_6811be08(int param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar1 = (undefined4 *)(param_1 + 0x84);
  FUN_6809dad8(*puVar1,0xffffff,0);
  uStack_28 = *(undefined4 *)(param_1 + 4);
  uStack_1c = *(undefined4 *)(param_1 + 0x10);
  uStack_20 = *(undefined4 *)(param_1 + 0xc);
  uStack_24 = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*puVar1,&uStack_28);
  FUN_68094008(*puVar1,&uStack_28);
  FUN_68087fe8(*puVar1,(int)(short)((short)uStack_28 + 1),(int)(short)((short)uStack_24 + 1),
               (int)(short)((short)uStack_20 + -1),(int)(short)((short)uStack_1c + -1));
  FUN_68087a80(*puVar1,0x20,0,0x20,0xf);
  FUN_68087a80(*puVar1,0x40,0,0x40,0xf);
  FUN_68087a80(*puVar1,0x60,0,0x60,0xf);
  FUN_6809db98(*puVar1,0xf);
  if (*(int *)(param_1 + 0xa0) == 0) {
    uStack_2c = 0xe;
    uStack_30 = 0x20;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,&uStack_38);
  }
  else {
    FUN_6809dad8(*puVar1,0xffffff,0);
  }
  FUN_6809aa60(*puVar1,0x10,5,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4752_4_);
  if (*(int *)(param_1 + 0xa0) == 1) {
    uStack_38 = 0x20;
    uStack_30 = 0x40;
    uStack_34 = 0;
    uStack_2c = 0xe;
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,&uStack_38);
  }
  else {
    FUN_6809dad8(*puVar1,0xffffff,0);
  }
  FUN_6809aa60(*puVar1,0x30,5,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4756_4_);
  if (*(int *)(param_1 + 0xa0) == 2) {
    uStack_38 = 0x40;
    uStack_30 = 0x60;
    uStack_34 = 0;
    uStack_2c = 0xe;
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,&uStack_38);
  }
  else {
    FUN_6809dad8(*puVar1,0xffffff,0);
  }
  FUN_6809aa60(*puVar1,0x50,5,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4760_4_);
  if (*(int *)(param_1 + 0xa0) == 3) {
    uStack_38 = 0x60;
    uStack_30 = 0x80;
    uStack_34 = 0;
    uStack_2c = 0xe;
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,&uStack_38);
  }
  else {
    FUN_6809dad8(*puVar1,0xffffff,0);
  }
  FUN_6809aa60(*puVar1,0x70,5,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4764_4_);
  return;
}

