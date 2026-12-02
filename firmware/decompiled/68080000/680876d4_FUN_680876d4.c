// FUN_680876d4 @ 0x680876d4 (92 bytes)

undefined1 * FUN_680876d4(char *param_1)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int extraout_r3;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  
  if ((*param_1 == '\0') && ((byte)param_1[1] != 1)) {
    if ((int)((uint)(byte)param_1[1] << 0x1e) < 0) {
                    /* "__cxa_guard_acquire detected recursive initialization" */
      FUN_6816042a(0x680876f8);
      uVar1 = *(undefined1 *)(unaff_r4 + 1);
      sVar2 = *(short *)(unaff_r4 + unaff_r5);
      *(char *)(unaff_r4 + 0x15) = (char)*(undefined2 *)(extraout_r3 + unaff_r5);
      uVar3 = (undefined1)sVar2;
      *(undefined1 *)(unaff_r4 + 9) = uVar3;
      iVar5 = (int)*(short *)(unaff_r4 + unaff_r5);
      *(int *)(iVar5 + 0x34) = (int)sVar2;
      *(undefined1 *)(unaff_r6 + 0x15) = uVar3;
      *(undefined1 *)(unaff_r5 + 9) = uVar3;
      *(int *)(iVar5 + 0x54) = iVar5;
      *(int *)(unaff_r6 + 0x54) = iVar5;
      *(undefined1 *)(iVar5 + 0x11) = uVar1;
      *(int *)(iVar5 + 0x44) = unaff_r5;
      *(undefined1 *)(iVar5 + 8) = 0x65;
      *(int *)(iVar5 + 0x34) = unaff_r5;
      *(char *)(unaff_r6 + 9) = (char)unaff_r5;
      *(int *)(unaff_r6 + 0x54) = unaff_r6;
      puVar4 = *(undefined1 **)(iVar5 + 0x10);
      *(undefined1 *)(*(int *)(*(int *)(unaff_r5 + 0x14) + 0x14) + 0x11) =
           *(undefined1 *)(unaff_r5 + 9);
      *puVar4 = 1;
      puVar4[1] = 1;
      return puVar4;
    }
    param_1[1] = '\x02';
    return (undefined1 *)0x1;
  }
  return (undefined1 *)0x0;
}

