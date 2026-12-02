// FUN_68081068 @ 0x68081068 (992 bytes)

byte FUN_68081068(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iStack_227;
  int iStack_223;
  undefined1 auStack_21f [4];
  int iStack_21b;
  int aiStack_128 [2];
  int iStack_120;
  int iStack_11c;
  
  if (0xf < param_3) {
    return 0;
  }
  puVar6 = (undefined1 *)(param_1 + 0x19901);
  FUN_68094ad8(&iStack_227,param_3);
  thunk_EXT_FUN_0000e668(s_PreLoadAreaTemp__d_680814b4,param_3);
  *puVar6 = 0;
  iVar1 = FUN_680a4720(&iStack_227,0);
  if (iVar1 < 0) {
    FUN_68151e80(param_1);
    project_dir_path(aiStack_128,param_3);
    uVar2 = FUN_68096520(aiStack_128);
    if (0x7fffffff < uVar2) {
      return 0;
    }
    goto LAB_6808117a;
  }
  FUN_68096bf0(iVar1,aiStack_128);
  if (iStack_120 == 52000 && iStack_11c == 0) {
    uVar9 = 3;
LAB_68081114:
    iVar3 = FUN_680a4708(iVar1,&iStack_227,0x10);
    if (((iVar3 == 0x10) && (*(int *)(param_1 + 4) == iStack_227)) &&
       (*(int *)(param_1 + 8) == iStack_223)) {
      aiStack_128[0] = 0;
      thunk_EXT_FUN_0000f8ec(aiStack_128,auStack_21f,4);
      iVar3 = aiStack_128[0];
      if (*(int *)(param_1 + 0x10) == iStack_21b) {
        iVar7 = 0;
        iVar8 = 0x14880;
        pbVar4 = (byte *)(param_1 + 0x7c44);
        do {
          iVar5 = param_1 + iVar8;
          thunk_EXT_FUN_0000f84a(iVar5,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x40,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x80,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0xc0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x100,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x140,0x40);
          iVar10 = param_1 + iVar7;
          thunk_EXT_FUN_0000f84a(iVar10 + 0x14a00,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x1c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x200,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x240,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x280,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x2c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x300,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x340,0x40);
          thunk_EXT_FUN_0000f84a(iVar10 + 0x14c00,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x3c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x400,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x440,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x480,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x4c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x500,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x540,0x40);
          thunk_EXT_FUN_0000f84a(iVar10 + 0x14e00,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x5c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x600,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x640,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x680,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x6c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x700,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x740,0x40);
          thunk_EXT_FUN_0000f84a(iVar10 + 0x15000,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x7c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x800,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x840,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x880,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x8c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0x900,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x940,0x40);
          thunk_EXT_FUN_0000f84a(iVar10 + 0x15200,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0x9c0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0xa00,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0xa40,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0xa80,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0xac0,0x40);
          thunk_EXT_FUN_0000f84a(iVar5 + 0xb00,0x40,0xff);
          thunk_EXT_FUN_0000f89e(iVar5 + 0xb40,0x40);
          iVar7 = iVar7 + 0xb80;
          iVar8 = iVar8 + 0xb80;
        } while (iVar7 != 0x5080);
        FUN_6814bd10(param_1,iVar1,2 < iVar3,uVar9);
        if (param_4 != 0) {
          *puVar6 = 1;
        }
        FUN_680a4698(iVar1);
        switch(param_2) {
        case 0:
          break;
        case 1:
          pbVar4 = (byte *)(param_1 + 0x7c48);
          break;
        case 2:
          pbVar4 = (byte *)(param_1 + 0x7c4c);
          break;
        case 3:
          pbVar4 = (byte *)(param_1 + 0x7c50);
          break;
        case 4:
          pbVar4 = (byte *)(param_1 + 0x7c54);
          break;
        case 5:
          pbVar4 = (byte *)(param_1 + 0x7c58);
          break;
        case 6:
          pbVar4 = (byte *)(param_1 + 0x7c5c);
          break;
        case 7:
          pbVar4 = (byte *)(param_1 + 0x7c60);
          break;
        case 8:
          pbVar4 = (byte *)(param_1 + 0x7c64);
          break;
        case 9:
          pbVar4 = (byte *)(param_1 + 0x7c68);
          break;
        default:
          return 1;
        }
        return ~*pbVar4 & 1;
      }
    }
  }
  else {
    if (iStack_120 == 0xcb00 && iStack_11c == 0) {
      uVar9 = 2;
      goto LAB_68081114;
    }
    if (iStack_120 == 0x7b00 && iStack_11c == 0) {
      uVar9 = 1;
      goto LAB_68081114;
    }
  }
  FUN_680a4698(iVar1);
  FUN_68151e80(param_1);
  project_dir_path(aiStack_128,param_3);
  iVar3 = FUN_68096520(aiStack_128);
  if (iVar3 < 0) {
    return 0;
  }
LAB_6808117a:
  thunk_FUN_67ffa5cc(aiStack_128);
  FUN_680947b8(param_3);
  FUN_68094860(0x82dfd49c,param_3);
  *puVar6 = 1;
  FUN_680a4698(iVar1);
  return 1;
}

