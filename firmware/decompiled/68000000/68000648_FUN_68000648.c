// FUN_68000648 @ 0x68000648 (232 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000648(short *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uStack_1c;
  uint uStack_1a;
  
  FUN_6809a420(0x80591b24);
  if ((((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       != (code *)0x0)) &&
     (iVar1 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(param_1), iVar1 != 0)) {
    return;
  }
  if (*param_1 == 0xf) {
    uStack_1a = *(uint *)(param_1 + 2) >> 0x10 | *(uint *)(param_1 + 2) << 0x10;
    uStack_1c = 5;
    iVar1 = FUN_680a6c30(0x805919e4);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        puVar2 = (undefined4 *)FUN_680a6bf8(0x805919e4,(int)(short)iVar3);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(puVar2,&uStack_1c);
        }
        iVar3 = iVar3 + 1;
      } while (iVar1 != iVar3);
    }
  }
  else if (*param_1 == 0xe) {
    uStack_1a = *(uint *)(param_1 + 2) >> 0x10 | *(uint *)(param_1 + 2) << 0x10;
    uStack_1c = 6;
    iVar1 = FUN_680a6c30(0x805919e4);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        puVar2 = (undefined4 *)FUN_680a6bf8(0x805919e4,(int)(short)iVar3);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(puVar2,&uStack_1c);
        }
        iVar3 = iVar3 + 1;
      } while (iVar1 != iVar3);
    }
  }
  return;
}

