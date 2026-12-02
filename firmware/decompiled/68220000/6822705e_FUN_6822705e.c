// FUN_6822705e @ 0x6822705e (78 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6822705e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int unaff_r11;
  int unaff_pc;
  undefined1 *puVar4;
  longlong lVar5;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  software_interrupt(9);
  uRam00000015 = 9;
  if (!SCARRY4(param_3,param_4 + 0x38)) {
    coprocessor_function2(6,4,0,in_cr2,in_cr11,in_cr8);
    func_0x67dcaa98(0x580000,9,param_3,9,param_1,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_storelong(0xd,in_cr6,unaff_pc + 0x340);
  coprocessor_storelong(6,in_cr2,unaff_r11 + 0x3d8);
  puVar1 = (undefined1 *)0x300;
  puVar2 = (undefined1 *)0x308;
  puVar3 = (undefined1 *)0x310;
  lVar5 = 8;
  puVar4 = _DAT_68227b58;
  while( true ) {
    *puVar4 = *puVar1;
    puVar4[1] = *puVar2;
    puVar4[2] = *puVar3;
    puVar4 = puVar4 + 3;
    lVar5 = lVar5 + -1;
    if (lVar5 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

