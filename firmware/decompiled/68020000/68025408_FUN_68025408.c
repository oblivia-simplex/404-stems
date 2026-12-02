// FUN_68025408 @ 0x68025408 (486 bytes)

void FUN_68025408(int param_1,uint *param_2,uint *param_3,int *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  uint uStack_2b8;
  uint uStack_2b4;
  undefined4 uStack_2b0;
  int iStack_2ac;
  uint uStack_2a8;
  uint uStack_2a4;
  undefined2 auStack_29c [32];
  undefined1 auStack_25c [532];
  undefined1 auStack_48 [8];
  uint uStack_40;
  
  uStack_2a4 = 0;
  iStack_2ac = 0;
  uStack_2a8 = 0;
  uStack_2b4 = 0;
  uStack_2b0 = 0;
  uStack_2b8 = 0;
  if (0 < param_1) {
    iVar4 = 0;
    iVar2 = param_1;
    do {
      iVar5 = iVar4 * 0x40 + -0x7d1b1528;
      uVar6 = thunk_FUN_6809a84c(iVar5,iVar2);
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      iVar1 = (int)uVar6;
      if (iVar1 != 0) {
        iVar2 = FUN_6809a398(iVar1,auStack_25c);
        if (0 < iVar2) {
          if (param_5 < 0x80000000) {
            do {
              thunk_EXT_FUN_0000f4a8(auStack_29c,iVar5);
              iVar2 = thunk_EXT_FUN_0000f562();
              *(undefined2 *)((int)auStack_29c + iVar2) = 0x2f;
              uVar3 = FUN_68096358(auStack_25c);
              thunk_EXT_FUN_0000f636(auStack_29c,uVar3);
              iVar2 = FUN_6802bd70();
              if (iVar2 == 0) {
                FUN_68096358(auStack_25c);
                iVar2 = FUN_680235d0();
                if (iVar2 != 0) {
                  thunk_EXT_FUN_0000f4a8(*param_4 * 0x172 + -0x7d018ce6,auStack_29c);
                  FUN_68094728(auStack_29c,auStack_48);
                  uStack_2a8 = uStack_2b8;
                  uStack_2a4 = uStack_2b4;
                  uStack_2b0 = 0;
                  iStack_2ac = (uStack_40 & 0x7fffffff) + 0x46;
                  func_0x68076408(0x82dfd2f8,&uStack_2a8,&uStack_2b0,&uStack_2b8);
                  *param_4 = *param_4 + 1;
                }
              }
              iVar2 = FUN_6809a398(iVar1,auStack_25c);
            } while (0 < iVar2);
          }
          else {
            do {
              thunk_EXT_FUN_0000f4a8(auStack_29c,iVar5);
              iVar2 = thunk_EXT_FUN_0000f562();
              *(undefined2 *)((int)auStack_29c + iVar2) = 0x2f;
              uVar3 = FUN_68096358(auStack_25c);
              thunk_EXT_FUN_0000f636(auStack_29c,uVar3);
              iVar2 = FUN_6802bd70();
              if (iVar2 == 0) {
                FUN_68096358(auStack_25c);
                iVar2 = FUN_680235d0();
                if (iVar2 != 0) {
                  FUN_68094728(auStack_29c,auStack_48);
                  uStack_2a8 = uStack_2b8;
                  uStack_2a4 = uStack_2b4;
                  uStack_2b0 = 0;
                  iStack_2ac = (uStack_40 & 0x7fffffff) + 0x46;
                  func_0x68076408(0x82dfd2f8,&uStack_2a8,&uStack_2b0,&uStack_2b8);
                  *param_4 = *param_4 + 1;
                }
              }
              iVar2 = FUN_6809a398(iVar1,auStack_25c);
            } while (0 < iVar2);
          }
        }
        thunk_FUN_6809a83c(iVar1);
        iVar2 = extraout_r1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != param_1);
  }
  uStack_2a4 = uStack_2b4;
  uStack_2a8 = uStack_2b8;
  uStack_2b0 = 0;
  iStack_2ac = 0x100000;
  func_0x68076408(0x82dfd2f8,&uStack_2a8,&uStack_2b0,&uStack_2b8);
  *param_3 = uStack_2b4 & 0x7fffffff | uStack_2b8 << 0x1f;
  *param_2 = uStack_2b8 >> 1;
  if (-1 < (int)param_5) {
    thunk_EXT_FUN_0000f306(0x82fe731a,*param_4,0x172,0x80066f79);
  }
  return;
}

