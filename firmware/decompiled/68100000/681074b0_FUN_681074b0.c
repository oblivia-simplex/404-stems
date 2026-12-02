// FUN_681074b0 @ 0x681074b0 (578 bytes)

void FUN_681074b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
                    /* "A:/" */
  iVar1 = FUN_68088378(&LAB_681076fc);
  switch(*(undefined4 *)(param_1 + 0x24)) {
  case 0:
                    /* "a:/test.txt" */
    if ((iVar1 == 1 && DAT_8059187a != '\0') &&
       (iVar1 = FUN_680a4720(s_a__test_txt_8024511d,0), -1 < iVar1)) {
      FUN_680a4698();
      puVar2 = *(undefined4 **)(param_1 + 0x28);
      *(undefined4 *)*puVar2 = 0x1041f004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 4;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x12080004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x5001004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x6b000004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined2 *)puVar2[1] = 0xf705;
      FUN_6809eeb0(puVar2[1],4);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    break;
  case 1:
    if (DAT_8059187a == '\0') {
      puVar4 = *(undefined4 **)(param_1 + 0x28);
      *(undefined4 *)*puVar4 = 0x1041f004;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 4;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 0x12080004;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 0x5001004;
      FUN_6809eeb0(*puVar4,4);
      puVar2 = (undefined4 *)*puVar4;
      uVar3 = 0x6a000104;
LAB_681076d0:
      *puVar2 = uVar3;
      FUN_6809eeb0(*puVar4,4);
      *(undefined2 *)puVar4[1] = 0xf705;
      FUN_6809eeb0(puVar4[1],4);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      FUN_68086860(param_1);
      return;
    }
    break;
  case 2:
                    /* "a:/test.txt" */
    if ((iVar1 == 0 && DAT_8059187a != '\0') &&
       (iVar1 = FUN_680a4720(s_a__test_txt_8024511d,0), -1 < iVar1)) {
      FUN_680a4698();
      puVar4 = *(undefined4 **)(param_1 + 0x28);
      *(undefined4 *)*puVar4 = 0x1041f004;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 4;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 0x12080004;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 0x5001004;
      FUN_6809eeb0(*puVar4,4);
      puVar2 = (undefined4 *)*puVar4;
      uVar3 = 0x68000304;
      goto LAB_681076d0;
    }
    break;
  case 3:
    if (DAT_8059187a == '\0') {
      puVar4 = *(undefined4 **)(param_1 + 0x28);
      *(undefined4 *)*puVar4 = 0x1041f004;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 4;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 0x12080004;
      FUN_6809eeb0(*puVar4,4);
      *(undefined4 *)*puVar4 = 0x5001004;
      FUN_6809eeb0(*puVar4,4);
      puVar2 = (undefined4 *)*puVar4;
      uVar3 = 0x69000204;
      goto LAB_681076d0;
    }
    break;
  default:
    FUN_68084ae0(param_1);
    FUN_68086860(param_1);
    return;
  }
  FUN_68086860(param_1);
  return;
}

