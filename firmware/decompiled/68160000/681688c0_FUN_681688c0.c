// FUN_681688c0 @ 0x681688c0 (286 bytes)

undefined4 FUN_681688c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 uStack_28;
  
  puVar7 = &uStack_28;
  uVar5 = 0;
  uStack_28 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    pcVar6 = *(code **)(param_1 + 0x2c);
    if (pcVar6 == (code *)0x0) {
      pcVar6 = (code *)0x8019d2c1;
    }
    else {
      puVar7 = *(undefined4 **)(param_1 + 0x18);
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar4 = iVar3 + 0x40;
    FUN_68167c00(iVar3);
    FUN_68163808(iVar4);
    FUN_68167d78(iVar3 + 0x2470);
    *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(param_1 + 4);
    do {
      iVar2 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18),iVar3);
      if (iVar2 != 0x20) {
LAB_68168928:
        do {
          if (iVar2 == 0x10) {
LAB_681689cc:
            uVar5 = 0;
            goto LAB_681689ce;
          }
          if (iVar2 == 0x11) goto LAB_681689c6;
LAB_68168930:
          do {
            if (*(int *)(param_1 + 0x20) != 0) {
              iVar2 = FUN_68163c80(iVar4,iVar3);
              if (iVar2 == -1) {
                uVar1 = *(ushort *)(iVar3 + 0x3c);
                if (uVar1 < 0x100) goto LAB_681689c2;
                iVar2 = (*pcVar6)(puVar7,iVar3,iVar4);
                goto LAB_68168928;
              }
              iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x18),iVar4);
              if (iVar2 == 0x20) goto LAB_68168930;
              if (iVar2 == 0x10) goto LAB_681689cc;
              if (iVar2 == 0x11) goto LAB_681689c6;
            }
            iVar2 = FUN_68163758(iVar4,iVar3);
            if (iVar2 == -1) {
              uVar1 = *(ushort *)(iVar3 + 0x3c);
              if (uVar1 < 0x100) goto LAB_681689c2;
              iVar2 = (*pcVar6)(puVar7,iVar3,iVar4);
              if (iVar2 != 0x20) goto LAB_68168928;
            }
            else {
              uStack_28 = 0;
            }
            if (*(code **)(param_1 + 0x24) != (code *)0x0) {
              iVar2 = (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x18),iVar3,iVar4);
              if (iVar2 == 0x20) goto LAB_68168930;
              if (iVar2 == 0x10) goto LAB_681689cc;
              if (iVar2 == 0x11) goto LAB_681689c6;
            }
            FUN_68167d08(iVar3 + 0x2470,iVar4);
          } while (*(code **)(param_1 + 0x28) == (code *)0x0);
          iVar2 = (**(code **)(param_1 + 0x28))
                            (*(undefined4 *)(param_1 + 0x18),iVar4,iVar3 + 0x3474);
        } while( true );
      }
      uVar1 = *(ushort *)(iVar3 + 0x3c);
LAB_681689c2:
    } while (uVar1 == 1);
LAB_681689c6:
    uVar5 = 0xffffffff;
LAB_681689ce:
    FUN_681637e8(iVar4);
    FUN_68167be8(iVar3);
  }
  return uVar5;
}

