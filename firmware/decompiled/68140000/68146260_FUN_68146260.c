// FUN_68146260 @ 0x68146260 (758 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68146260(int *param_1,int param_2,char *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *local_54;
  undefined4 *local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 *local_28;
  
  if (param_2 == 0) {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0xb;
      *(undefined4 *)(param_4 + 4) = 0;
      *(undefined4 *)(param_4 + 8) = 0;
    }
    puVar2 = _DAT_805924f4;
    *param_1 = (int)_DAT_805924f4;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[0xc] = puVar2[0xc] + 1;
      return;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_680a8728(0x34);
    puVar2[0xc] = 1;
    local_28 = puVar2;
    thunk_EXT_FUN_0000f89e(puVar2,0x30);
    local_2c = 1;
    local_34 = 0;
    uStack_30 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_44 = 0;
    local_48 = 0;
    local_40 = 0;
    DAT_805924f0 = 1;
    local_4c = param_2;
    FUN_68146710(&local_28,&local_4c);
    uVar1 = (undefined1)local_40;
    uVar5 = local_40 & 0xff;
    DAT_805924f0 = 0;
    if ((puVar2[1] == 1) && (puVar2[2] + puVar2[4] + puVar2[3] == 0)) {
      puVar2 = *(undefined4 **)puVar2[7];
      local_50 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_6809aad0(&local_28,0);
        local_28 = (undefined4 *)0x0;
      }
      else {
        puVar2[0xc] = puVar2[0xc] + 1;
        FUN_6809aad0(&local_28,0);
        puVar2[0xc] = puVar2[0xc] + 1;
        local_28 = puVar2;
      }
      FUN_6809aad0(&local_50,0);
    }
    if (uVar5 < 2) {
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        if (puVar2 == (undefined4 *)0x0) {
          iVar3 = thunk_EXT_FUN_0000f522(0,param_3);
        }
        else {
          iVar3 = thunk_EXT_FUN_0000f522(*puVar2,param_3);
        }
        if (iVar3 != 0) {
          local_50 = (undefined4 *)0x0;
          puVar9 = (undefined4 *)0x0;
LAB_6814637a:
          iVar3 = 0;
          do {
            if (puVar2 == (undefined4 *)0x0) {
LAB_68146500:
              iVar4 = 0;
LAB_68146502:
              if (iVar3 < iVar4) {
                FUN_6809aad0(&local_28,0);
                if (puVar9 != (undefined4 *)0x0) {
                  puVar9[0xc] = puVar9[0xc] + 1;
                }
                local_28 = puVar9;
                FUN_6809aad0(&local_50,0);
                puVar2 = puVar9;
                break;
              }
              if (param_4 != (undefined1 *)0x0) {
                *param_4 = 0xd;
                *(undefined4 *)(param_4 + 4) = 0;
                *(undefined4 *)(param_4 + 8) = 0;
              }
              puVar2 = _DAT_805924f4;
              *param_1 = (int)_DAT_805924f4;
              if (puVar2 != (undefined4 *)0x0) {
                puVar2[0xc] = puVar2[0xc] + 1;
              }
              FUN_6809aad0(&local_50,0);
              goto LAB_681464e6;
            }
            iVar4 = puVar2[1];
            if (iVar4 <= iVar3) goto LAB_68146502;
            puVar9 = *(undefined4 **)(puVar2[7] + iVar3 * 4);
            local_54 = puVar9;
            if (puVar9 == (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x0;
              FUN_6809aad0(&local_50,0);
              local_50 = (undefined4 *)0x0;
              FUN_6809aad0(&local_54,0);
              iVar4 = thunk_EXT_FUN_0000f522(0,param_3);
              if (iVar4 == 0) goto LAB_681464f4;
            }
            else {
              puVar9[0xc] = puVar9[0xc] + 1;
              FUN_6809aad0(&local_50,0);
              puVar9[0xc] = puVar9[0xc] + 1;
              local_50 = puVar9;
              FUN_6809aad0(&local_54,0);
              iVar4 = thunk_EXT_FUN_0000f522(*puVar9,param_3);
              if (iVar4 == 0) {
LAB_681464f4:
                if (puVar2 == (undefined4 *)0x0) goto LAB_68146500;
                iVar4 = puVar2[1];
                goto LAB_68146502;
              }
              if (*(char *)(puVar9 + 5) != '\0') goto code_r0x6814640c;
            }
            iVar3 = iVar3 + 1;
          } while( true );
        }
      }
    }
    else {
      FUN_6809aad0(&local_28,0);
      local_28 = _DAT_805924f4;
      if (_DAT_805924f4 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        _DAT_805924f4[0xc] = _DAT_805924f4[0xc] + 1;
        puVar2 = local_28;
      }
    }
    if ((param_4 != (undefined1 *)0x0) && (*param_4 = uVar1, uVar5 != 0)) {
      if (uVar5 == 1) {
        local_48 = local_44;
      }
      *(undefined4 *)(param_4 + 4) = 1;
      *(undefined4 *)(param_4 + 8) = 1;
      iVar3 = _DAT_802457d4;
      if (0 < local_48) {
        iVar4 = 0;
        iVar8 = 1;
        iVar6 = 1;
        do {
          while (iVar7 = (int)*(char *)(iVar3 + (uint)*(byte *)(local_4c + iVar4)),
                *(byte *)(local_4c + iVar4) == 10) {
            iVar8 = iVar8 + 1;
            iVar6 = 1;
            *(int *)(param_4 + 4) = iVar8;
            iVar4 = iVar4 + iVar7;
            *(undefined4 *)(param_4 + 8) = 1;
            if (local_48 <= iVar4) goto LAB_681464d2;
          }
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + iVar7;
          *(int *)(param_4 + 8) = iVar6;
        } while (iVar4 < local_48);
      }
    }
LAB_681464d2:
    *param_1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[0xc] = puVar2[0xc] + 1;
    }
LAB_681464e6:
    FUN_6809aad0(&local_28,0);
  }
  return;
code_r0x6814640c:
  FUN_6809aad0(&local_28,0);
  puVar9[0xc] = puVar9[0xc] + 1;
  puVar2 = puVar9;
  local_28 = puVar9;
  goto LAB_6814637a;
}

