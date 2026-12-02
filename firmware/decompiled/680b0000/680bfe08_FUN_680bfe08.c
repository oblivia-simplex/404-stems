// FUN_680bfe08 @ 0x680bfe08 (416 bytes)

void FUN_680bfe08(int param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  if (*(char *)(param_1 + 0x890) == '\0') {
    pcVar3 = *(char **)(param_1 + 0x854);
    *(undefined1 *)(param_1 + 0x890) = 1;
    if (*(int *)(pcVar3 + 0x10) != 0) {
      cVar1 = pcVar3[1];
      *(int *)(param_1 + 0x888) = *(int *)(pcVar3 + 0x10);
      cVar2 = *pcVar3;
      uVar7 = 2;
      if (cVar1 == '\0') {
        uVar7 = 1;
      }
      *(undefined4 *)(param_1 + 0x8a0) = uVar7;
      if (cVar2 == '\x01') {
        uVar7 = 0x180;
      }
      else if (cVar2 == '\x03') {
        uVar7 = 0x240;
        if (-1 < (int)((uint)(byte)pcVar3[0x19] << 0x1b)) {
          uVar7 = 0x480;
        }
      }
      else {
        uVar7 = 0x480;
      }
      *(undefined4 *)(param_1 + 0x894) = uVar7;
    }
    if ((int)((uint)(byte)pcVar3[0x28] << 0x1e) < 0) {
      *(uint *)(param_1 + 0x894) = *(uint *)(param_1 + 0x894) >> 1;
    }
  }
  iVar8 = (*(int *)(param_1 + 0x8a4) - *(int *)(param_1 + 0x8a8)) +
          *(int *)(*(int *)(param_1 + 0x850) + 0x14);
  uVar9 = *(uint *)(param_1 + 0x86c);
  uVar10 = *(uint *)(param_1 + 0x880);
  FUN_68167f80(param_1 + 0x85c,*(undefined4 *)(*(int *)(param_1 + 0x854) + 0x20),
               *(undefined4 *)(*(int *)(param_1 + 0x854) + 0x24));
  uVar4 = *(uint *)(param_1 + 0x86c);
  uVar6 = *(uint *)(param_1 + 0x87c);
  if (uVar9 < uVar10) {
    if (uVar6 <= uVar4) {
      do {
        iVar5 = FUN_6809ad60(*(undefined4 *)(param_1 + 0x878),uVar6 * 4 + 2000);
        *(int *)(param_1 + 0x878) = iVar5;
        thunk_EXT_FUN_0000f84a(iVar5 + *(int *)(param_1 + 0x87c) * 4,2000,0xff);
        uVar4 = *(uint *)(param_1 + 0x86c);
        uVar6 = *(int *)(param_1 + 0x87c) + 500;
        *(uint *)(param_1 + 0x87c) = uVar6;
      } while (uVar6 <= uVar4);
    }
    if (*(int *)(*(int *)(param_1 + 0x878) + uVar4 * 4) != -1) goto LAB_680bff80;
    iVar5 = *(int *)(param_1 + 0x854);
    *(int *)(*(int *)(param_1 + 0x878) + uVar4 * 4) = iVar8;
    iVar5 = *(int *)(iVar5 + 0xc);
    if (iVar5 == 0) goto LAB_680bff80;
    iVar8 = *(int *)(param_1 + 0x88c);
    uVar6 = iVar8 * *(int *)(param_1 + 0x884) + iVar5;
  }
  else {
    if (uVar6 <= uVar4) {
      do {
        iVar5 = FUN_6809ad60(*(undefined4 *)(param_1 + 0x878),uVar6 * 4 + 2000);
        *(int *)(param_1 + 0x878) = iVar5;
        thunk_EXT_FUN_0000f84a(iVar5 + *(int *)(param_1 + 0x87c) * 4,2000,0xff);
        uVar4 = *(uint *)(param_1 + 0x86c);
        uVar6 = *(int *)(param_1 + 0x87c) + 500;
        *(uint *)(param_1 + 0x87c) = uVar6;
      } while (uVar6 <= uVar4);
    }
    *(uint *)(param_1 + 0x880) = uVar4;
    iVar5 = *(int *)(*(int *)(param_1 + 0x854) + 0xc);
    *(int *)(*(int *)(param_1 + 0x878) + uVar4 * 4) = iVar8;
    *(uint *)(param_1 + 0x870) = uVar4;
    if (iVar5 == 0) goto LAB_680bff80;
    iVar8 = *(int *)(param_1 + 0x88c);
    uVar6 = iVar8 * *(int *)(param_1 + 0x884) + iVar5;
  }
  *(uint *)(param_1 + 0x88c) = iVar8 + 1U;
  *(uint *)(param_1 + 0x884) = uVar6 / (iVar8 + 1U);
LAB_680bff80:
  if (uVar4 == 0) {
    iVar8 = FUN_68162ec8(*(undefined4 *)(param_1 + 0x864),0x1208);
    if (-1 < iVar8) {
      *(int *)(param_1 + 0x8cc) = iVar8;
    }
    *(bool *)(param_1 + 0x898) = -1 < iVar8;
  }
  *(int *)(param_1 + 0x86c) = *(int *)(param_1 + 0x86c) + 1;
  return;
}

