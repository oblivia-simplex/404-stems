// FUN_68138a40 @ 0x68138a40 (356 bytes)

void FUN_68138a40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_74 [20];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,8);
  uStack_3c = 0x4d4554;
  uStack_40 = 0x493a3143;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x16,2,&uStack_40);
  uStack_3c = 0x48435449;
  uStack_40 = 0x503a3243;
  uStack_38 = 0;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x3f,2,&uStack_40);
  uStack_3c = 0x4f4c45;
  uStack_40 = 0x563a3343;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x69,2,&uStack_40);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  iVar1 = *(int *)(param_1 + 0xa4);
  puVar3 = auStack_74;
                    /* "BAR:%d/%d" */
  if (4 < *(int *)(param_1 + 0xa0)) {
    iVar1 = iVar1 / 2;
  }
  thunk_EXT_FUN_0000e680(puVar3,s_BAR__d__d_68138ba4,iVar1 + 1,*(undefined4 *)(param_1 + 0xac));
                    /* "%s: %d  %s" */
                    /* "STEP" */
  thunk_EXT_FUN_0000e680
            (&uStack_40,s__s___d__s_68138bb0,s_STEP_68138bbc,*(int *)(param_1 + 0xa8) + 1,puVar3);
  if ((int)*(uint *)(param_1 + 0x9c) < 0) {
    uStack_5c = 0x435253;
    uStack_60 = 0x20545845;
  }
  else {
    uVar2 = FUN_6809eaa8(*(uint *)(param_1 + 0x9c) >> 4);
                    /* "%s-%d" */
    thunk_EXT_FUN_0000e680
              (&uStack_60,s__s__d_68138bc4,uVar2,*(int *)(param_1 + 0x9c) % 0x10 + 1,puVar3);
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),10,0xc,&uStack_40);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x76,0xc,&uStack_60);
  return;
}

