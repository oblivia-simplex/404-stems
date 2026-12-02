// FUN_6816dd24 @ 0x6816dd24 (16 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6816dd24(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  undefined4 unaff_r11;
  undefined1 in_r12;
  uint unaff_lr;
  char in_CY;
  
  if (in_CY != '\0') {
    *(short *)(param_3 + 0x1e) = (short)param_4;
    *(undefined4 *)(unaff_r5 + 0x44) = param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_680828ba:
  do {
    *param_3 = in_r12;
    param_3[-1] = param_3[-1] +
                  (char)(uint)((ulonglong)(unaff_r8 * (uint)(byte)~param_3[-1]) *
                               (ulonglong)unaff_lr >> 0x25);
    lVar1 = (ulonglong)(unaff_r8 * (~unaff_r5 & 0xff)) * (ulonglong)unaff_lr;
    iVar3 = (int)lVar1;
    param_3[-2] = param_3[-2] +
                  (char)(uint)((ulonglong)(unaff_r8 * (uint)(byte)~param_3[-2]) *
                               (ulonglong)unaff_lr >> 0x25);
    param_3[-3] = (char)unaff_r5 + (char)(uint)((ulonglong)lVar1 >> 0x25);
    puVar2 = param_3;
    do {
      while( true ) {
        param_2 = param_2 + -4;
        param_3 = puVar2 + 0x10;
        if (param_2 < 4) {
          FUN_68088100(unaff_r11,param_2,param_3,iVar3,param_1);
          return;
        }
        uVar4 = *(uint *)(puVar2 + 1);
        if (uVar4 != unaff_r9) break;
        uVar4 = *(uint *)(puVar2 + 5);
        if (uVar4 != unaff_r9) goto LAB_68082818;
LAB_680827b2:
        uVar4 = *(uint *)(puVar2 + 9);
        if (uVar4 != unaff_r9) goto LAB_68082868;
LAB_680827ba:
        unaff_r5 = *(uint *)(puVar2 + 0xd);
        puVar2 = param_3;
        if (unaff_r5 != unaff_r9) goto LAB_680828ba;
      }
      puVar2[4] = in_r12;
      iVar3 = (uint)(byte)puVar2[3] +
              (uint)((ulonglong)(unaff_r8 * (~(uint)(byte)puVar2[3] & 0xff)) * (ulonglong)unaff_lr
                    >> 0x25);
      puVar2[3] = (char)iVar3;
      puVar2[2] = puVar2[2] +
                  (char)(uint)((ulonglong)(unaff_r8 * (uint)(byte)~puVar2[2]) * (ulonglong)unaff_lr
                              >> 0x25);
      puVar2[1] = (char)uVar4 +
                  (char)(uint)((ulonglong)(unaff_r8 * (~uVar4 & 0xff)) * (ulonglong)unaff_lr >> 0x25
                              );
      uVar4 = *(uint *)(puVar2 + 5);
      unaff_r11 = unaff_r6;
      if (uVar4 == unaff_r9) goto LAB_680827b2;
LAB_68082818:
      puVar2[8] = in_r12;
      puVar2[7] = puVar2[7] +
                  (char)(uint)((ulonglong)(unaff_r8 * (uint)(byte)~puVar2[7]) * (ulonglong)unaff_lr
                              >> 0x25);
      lVar1 = (ulonglong)(unaff_r8 * (~uVar4 & 0xff)) * (ulonglong)unaff_lr;
      iVar3 = (int)lVar1;
      puVar2[6] = puVar2[6] +
                  (char)(uint)((ulonglong)(unaff_r8 * (uint)(byte)~puVar2[6]) * (ulonglong)unaff_lr
                              >> 0x25);
      puVar2[5] = (char)uVar4 + (char)(uint)((ulonglong)lVar1 >> 0x25);
      uVar4 = *(uint *)(puVar2 + 9);
      if (uVar4 == unaff_r9) goto LAB_680827ba;
LAB_68082868:
      puVar2[0xc] = in_r12;
      puVar2[0xb] = puVar2[0xb] +
                    (char)(uint)((ulonglong)(unaff_r8 * (uint)(byte)~puVar2[0xb]) *
                                 (ulonglong)unaff_lr >> 0x25);
      lVar1 = (ulonglong)(unaff_r8 * (~uVar4 & 0xff)) * (ulonglong)unaff_lr;
      iVar3 = (int)lVar1;
      puVar2[10] = puVar2[10] +
                   (char)(uint)((ulonglong)(unaff_r8 * (uint)(byte)~puVar2[10]) *
                                (ulonglong)unaff_lr >> 0x25);
      puVar2[9] = (char)uVar4 + (char)(uint)((ulonglong)lVar1 >> 0x25);
      unaff_r5 = *(uint *)(puVar2 + 0xd);
      puVar2 = param_3;
    } while (unaff_r5 == unaff_r9);
  } while( true );
}

