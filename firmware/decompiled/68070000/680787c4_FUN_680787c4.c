// FUN_680787c4 @ 0x680787c4 (276 bytes)

undefined4 FUN_680787c4(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_28;
  
  uVar6 = 0;
  local_28 = 0;
  if ((((((param_1 == 0) || (*param_2 == 0)) || (param_2[1] == 0)) ||
       (((param_2[2] == 0 || (param_2[3] == 0)) ||
        ((param_2[4] == 0 || ((param_2[5] == 0 || (param_2[6] == 0)))))))) || (param_2[7] == 0)) ||
     ((param_2[8] == 0 || (param_2[9] == 0)))) {
    uVar6 = 10;
  }
  else {
    cVar1 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
    iVar3 = DAT_68078b2c;
    *(int **)(param_1 + 0xaa124) = param_2;
    puVar5 = (undefined4 *)(param_1 + iVar3);
    uVar2 = FUN_67ff9864(*puVar5,6,cVar1 + -0x41);
    *puVar5 = uVar2;
    puVar5[1] = param_3;
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0xaa124))(puVar5);
    if (-1 < iVar3) {
      *(undefined4 *)(param_1 + 0xaa120) = 1;
      iVar4 = FUN_67ff86da(param_1);
      if ((((iVar4 != 0) && (iVar4 = FUN_67ff86f2(param_1), iVar4 == 0)) &&
          ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0)) &&
         ((*(char *)(param_1 + 0x2d) != '\0' && (*(char *)(param_1 + 0x2d) != '\x03')))) {
        uVar2 = FUN_680787a8(param_1);
        iVar3 = (**(code **)(*(int *)(param_1 + 0xaa124) + 8))(uVar2,0,&local_28);
        FUN_680787a8(param_1);
        if (iVar3 < 0) {
          *puVar5 = 0;
          FUN_680787a8(param_1);
          (**(code **)(*(int *)(param_1 + 0xaa124) + 4))();
          *(undefined4 *)(param_1 + 0xaa120) = 0;
        }
        else if (local_28 == 1) {
          *(undefined4 *)(param_1 + 0xaa120) = 3;
        }
      }
    }
    iVar4 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
    *(int *)(*(int *)(param_1 + 0xaa06c) + iVar4 * 4 + 0x10f8) = iVar3;
    if (iVar3 < 0) {
      *(undefined4 *)(param_1 + 0xaa124) = 0;
      uVar6 = 0x2a;
      *(undefined4 *)(param_1 + 0xaa128) = 0;
      *(undefined4 *)(param_1 + 0xaa12c) = 0;
    }
  }
  return uVar6;
}

