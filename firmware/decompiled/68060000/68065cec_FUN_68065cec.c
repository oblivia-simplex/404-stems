// FUN_68065cec @ 0x68065cec (422 bytes)

undefined4
FUN_68065cec(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4,int param_5,int param_6
            ,uint *param_7,short *param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_40 [12];
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 local_2c;
  uint uStack_28;
  
  puVar4 = param_2 + 0x19;
  cVar1 = *(char *)(param_2 + 0x19);
  uVar3 = 0xffffffff;
  iStack_34 = param_1;
  puStack_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  if (cVar1 == -0x7d) {
    *(undefined4 *)(param_1 + 0x268) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x26c) = 0xffffffff;
    if (-1 < param_6 << 0x1c) goto LAB_68065d6c;
    FUN_68076e46(param_1,puVar4);
    *(undefined4 *)(param_1 + 0x23c) = param_2[0x17];
    *(undefined2 *)(param_1 + 0x240) = *(undefined2 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x238) = *param_2;
    *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)param_2[3];
    iVar2 = FUN_6807b848(auStack_40,local_2c,2);
    if (iVar2 == 0) {
      iVar2 = FUN_68076ad8(param_1,auStack_40);
      uVar3 = 0;
      if (iVar2 == 0) goto LAB_68065d6c;
    }
  }
  else {
    if (cVar1 == -0x7b) {
      *(undefined4 *)(param_1 + 0x268) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x26c) = 0xffffffff;
      iVar2 = FUN_6807571c(*(undefined2 *)(param_2 + 0x1a));
      if (iVar2 == 1) {
        FUN_68076ed4(param_1,puVar4);
        *(undefined4 *)(param_1 + 0x23c) = param_2[0x17];
        *(undefined2 *)(param_1 + 0x240) = *(undefined2 *)(param_2 + 0x18);
        *(undefined4 *)(param_1 + 0x238) = *param_2;
        *param_7 = (uint)*(byte *)(param_1 + 0x259);
        uVar3 = 1;
        *param_8 = 0;
LAB_68065df4:
        FUN_68076530(param_8,uVar3,puVar4);
        return 0xffffffff;
      }
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      goto LAB_68065d6c;
    }
    if (cVar1 == -0x40) {
      if ((1 < *param_7) && ((param_5 != 1 || (*(ushort *)(param_2 + 0x1a) == param_4)))) {
        FUN_68076f56(param_1,puVar4);
        if (*(int *)(param_1 + 0x23c) != param_2[0x17]) {
          *(undefined4 *)(param_1 + 0x268) = param_2[0x17];
        }
        *param_7 = *param_7 - 1;
        uVar3 = 0;
        goto LAB_68065df4;
      }
      goto LAB_68065d6c;
    }
    if (((cVar1 != -0x3f) || (*param_7 == 0)) || (*(int *)(param_1 + 0x234) == -1))
    goto LAB_68065d6c;
    FUN_68076f80(param_1,puVar4);
    *param_7 = *param_7 - 1;
    if (*(int *)(param_1 + 0x268) == -1) {
      if (*(int *)(param_1 + 0x23c) != param_2[0x17]) {
        *(undefined4 *)(param_1 + 0x268) = param_2[0x17];
      }
    }
    else if (*(int *)(param_1 + 0x268) != param_2[0x17]) {
      *(undefined4 *)(param_1 + 0x26c) = param_2[0x17];
    }
    FUN_68076530(param_8,0,puVar4);
    if (*param_7 != 0) {
      return 0xffffffff;
    }
    if (*(short *)(param_1 + 0x25a) != *param_8) goto LAB_68065d6c;
    iVar2 = FUN_6807b848(auStack_40,local_2c,2);
    if ((iVar2 == 0) && (iVar2 = FUN_68076ad8(param_1,auStack_40), iVar2 == 0)) {
      if (((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0) && (*(int *)(param_1 + 0x234) == 0))
      {
        *(undefined4 *)(param_1 + 0x234) = 1;
      }
      *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)param_2[3];
      uVar3 = 0;
      goto LAB_68065d6c;
    }
  }
  uVar3 = 0xffffffff;
LAB_68065d6c:
  *param_7 = 0;
  *param_8 = 0;
  return uVar3;
}

