// FUN_67fb0a70 @ 0x67fb0a70 (404 bytes)

uint FUN_67fb0a70(int *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if ((int)(param_2 << 0x1b) < 0) {
    if ((param_2 & 0xffff0089) != 0) {
      return 0xffffffef;
    }
    uVar1 = param_2 & 0xffffffef;
  }
  else {
    if ((param_2 & 0xffff00f9) != 0) {
      return 0xffffffef;
    }
    uVar1 = param_2 | (param_2 & 6) << 4;
  }
  iStack_4c = 0;
  uStack_48 = 0;
  iStack_44 = -1;
  piStack_34 = param_1;
  uStack_30 = param_2;
  iStack_2c = param_3;
  iStack_28 = param_4;
LAB_67fb0ab4:
  do {
    FUN_67fb085a(param_4,0);
    iVar5 = 0;
    uVar4 = 0;
    for (puVar2 = *(undefined4 **)(param_4 + 0x4c); puVar6 = (undefined4 *)0x0,
        puVar2 != (undefined4 *)(param_4 + 0x4c); puVar2 = (undefined4 *)*puVar2) {
      iVar5 = puVar2[2];
      uVar4 = (int)((uint)*(byte *)(iVar5 + 0xc) << 0x1c) >> 0x1c;
      if (7 < (int)uVar4) {
        uVar4 = uVar4 - 8;
      }
      uVar4 = 1 << (uVar4 & 0xff);
      if (*(int *)(iVar5 + 0x10) < 0) {
        uVar4 = uVar4 << 4;
      }
      if ((uVar4 & uVar1) != 0) {
        if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1c) >> 0x1c == 1) {
          if (*(int *)(iVar5 + 0x10) < 0) {
            *(int *)(param_4 + 0x70) = *(int *)(param_4 + 0x70) + -1;
          }
          else {
            *(int *)(param_4 + 0x68) = *(int *)(param_4 + 0x68) + -1;
          }
        }
        else if (*(int *)(iVar5 + 0x10) < 0) {
          *(int *)(param_4 + 0x74) = *(int *)(param_4 + 0x74) + -1;
        }
        else {
          *(int *)(param_4 + 0x6c) = *(int *)(param_4 + 0x6c) + -1;
        }
        FUN_67fb10ca(puVar2);
        *puVar2 = puVar2;
        puVar2[1] = puVar2;
        puVar6 = puVar2;
        break;
      }
    }
    FUN_67fb0860(param_4,0);
    uVar3 = uStack_48 & 0xff00;
    if (puVar6 != (undefined4 *)0x0) {
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0xc) << 0x1b)) {
        uVar3 = uVar3 | uVar4;
        *piStack_34 = iVar5;
        uStack_48 = uStack_48 & ~uVar4 & 0x76;
        if (uStack_48 != 0) {
          FUN_67fa57f6(*(undefined4 *)(param_4 + 0x54));
        }
LAB_67fb0b94:
        if ((uVar3 & 0x76) != 0) {
          if ((int)(param_2 << 0x1b) < 0) {
            uVar3 = uVar3 | 0x10;
          }
          else {
            uVar3 = uVar3 >> 4 & 6 | uVar3 & 0xffffff9f;
          }
        }
        return uVar3;
      }
      *(undefined4 *)(iVar5 + 0x20) = 0xffffffbe;
      FUN_67fb0a44(iVar5,param_4);
      goto LAB_67fb0ab4;
    }
    if (uVar3 != 0) {
      *piStack_34 = 0;
      goto LAB_67fb0b94;
    }
    if (iStack_2c != -1) {
      uVar4 = FUN_67fa8738(auStack_40);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      if (iStack_44 < 0) {
        iStack_4c = iStack_3c;
        iStack_44 = iStack_2c;
      }
      else {
        iStack_44 = iStack_2c - (iStack_3c - iStack_4c);
        if (iStack_44 < 0) {
          iStack_44 = 0;
        }
      }
    }
    uVar4 = FUN_67fa590c(*(undefined4 *)(param_4 + 0x54),uVar1,0x21,&uStack_48,iStack_44);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    uStack_48 = uStack_48 & uVar1;
  } while( true );
}

