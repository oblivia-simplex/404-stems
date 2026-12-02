// FUN_680c10e0 @ 0x680c10e0 (574 bytes)

void FUN_680c10e0(uint *param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined1 auStack_240 [532];
  undefined4 local_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[2] != 0) {
    FUN_680a8768();
  }
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  iVar3 = thunk_FUN_6809a84c(param_2);
  if (iVar3 != 0) {
    uVar4 = FUN_680a8728(0x12ad4);
    param_1[2] = uVar4;
    if (uVar4 == 0) {
      thunk_FUN_6809a83c(iVar3);
      return;
    }
    bVar9 = true;
    uVar4 = 0;
    do {
      iVar5 = FUN_6809a398(iVar3,auStack_240);
      if (bVar9) {
        do {
          if (iVar5 == 0) goto LAB_680c12e0;
          pcVar6 = (char *)FUN_68096358(auStack_240);
          if (((*pcVar6 != '.') && (iVar5 = thunk_EXT_FUN_0000f54c(pcVar6,0x2e), iVar5 != 0)) &&
             (uVar7 = thunk_EXT_FUN_0000f562(), uVar7 < 6)) {
            thunk_EXT_FUN_0000f4a8(&local_2c,iVar5 + 1);
            uVar7 = local_2c & 0xff;
            pcVar6 = (char *)((int)&local_2c + 2);
            while (uVar7 != 0) {
              if ((uVar7 - 0x61 & 0xff) < 0x1a) {
                pcVar6[-2] = (char)uVar7 + -0x20;
              }
              cVar2 = pcVar6[-1];
              if (cVar2 == '\0') break;
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                pcVar6[-1] = cVar2 + -0x20;
              }
              cVar2 = *pcVar6;
              if (cVar2 == '\0') break;
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                *pcVar6 = cVar2 + -0x20;
              }
              cVar2 = pcVar6[1];
              if (cVar2 == '\0') break;
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                pcVar6[1] = cVar2 + -0x20;
              }
              pbVar1 = (byte *)(pcVar6 + 2);
              pcVar6 = pcVar6 + 4;
              uVar7 = (uint)*pbVar1;
            }
            if (local_2c == 0x504d42) goto LAB_680c128a;
          }
          iVar5 = FUN_6809a398(iVar3,auStack_240);
        } while( true );
      }
      if (iVar5 == 0) {
LAB_680c12e0:
        if (uVar4 != 0) goto LAB_680c12e6;
        if (param_1[2] != 0) {
          FUN_680a8768();
          param_1[2] = 0;
        }
        goto LAB_680c131c;
      }
      pcVar6 = (char *)FUN_68096358(auStack_240);
      if (((*pcVar6 == '.') || (iVar5 = thunk_EXT_FUN_0000f54c(pcVar6,0x2e), iVar5 == 0)) ||
         (uVar7 = thunk_EXT_FUN_0000f562(), 5 < uVar7)) goto LAB_680c12e6;
      thunk_EXT_FUN_0000f4a8(&local_2c,iVar5 + 1);
      uVar7 = local_2c & 0xff;
      pcVar6 = (char *)((int)&local_2c + 2);
      while (uVar7 != 0) {
        if ((uVar7 - 0x61 & 0xff) < 0x1a) {
          pcVar6[-2] = (char)uVar7 + -0x20;
        }
        cVar2 = pcVar6[-1];
        if (cVar2 == '\0') break;
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          pcVar6[-1] = cVar2 + -0x20;
        }
        cVar2 = *pcVar6;
        if (cVar2 == '\0') break;
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          *pcVar6 = cVar2 + -0x20;
        }
        cVar2 = pcVar6[1];
        if (cVar2 == '\0') break;
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          pcVar6[1] = cVar2 + -0x20;
        }
        pbVar1 = (byte *)(pcVar6 + 2);
        pcVar6 = pcVar6 + 4;
        uVar7 = (uint)*pbVar1;
      }
      if (local_2c != 0x504d42) goto LAB_680c12e6;
LAB_680c128a:
      uVar7 = param_1[2];
      uVar8 = FUN_68096358(auStack_240);
      thunk_EXT_FUN_0000f8ec(uVar7 + uVar4 * 0xff,uVar8,0xff);
      uVar7 = uVar4 + 1;
      bVar9 = uVar4 < 299;
      *(undefined1 *)(param_1[2] + uVar4 * 0xff + 0xfe) = 0;
      uVar4 = uVar7;
    } while (uVar7 != 300);
    uVar4 = 300;
LAB_680c12e6:
    thunk_EXT_FUN_0000f306(param_1[2],uVar4,0xff,0x8005ca51);
    *param_1 = uVar4;
LAB_680c131c:
    thunk_FUN_6809a83c(iVar3);
  }
  return;
}

