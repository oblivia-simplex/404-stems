// FUN_680f9a50 @ 0x680f9a50 (98 bytes)

void FUN_680f9a50(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [32];
  
  uStack_5c = param_2;
  uStack_5a = param_3;
  uStack_58 = param_4;
  uVar1 = FUN_6809f890(0x82e02518,&uStack_5c);
  FUN_68085248(0x82e02518,auStack_44,&uStack_5c,uVar1);
  FUN_68085298(0x82e02518,auStack_54,&uStack_5c);
                    /* "%s %s" */
  thunk_EXT_FUN_0000e680(auStack_34,s__s__s_80240400,auStack_54,auStack_44);
  uVar1 = FUN_68099ae8(0);
  FUN_68099ab0(auStack_34,uVar1);
  return;
}

