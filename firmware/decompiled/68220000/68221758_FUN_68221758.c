// FUN_68221758 @ 0x68221758 (92 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68221758(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  undefined8 in_d2;
  undefined8 in_d3;
  
  uVar1 = VectorGetElement(in_d2,2,2,0);
  auVar2._8_8_ = in_d3;
  auVar2._0_8_ = in_d2;
  VectorMultiply(auVar2,uVar1,2);
  if ((unaff_r4 >> 4 & 1) != 0 && unaff_r4 >> 5 != 0) {
    *(uint *)((unaff_r4 >> 5) + 0x68) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = *(uint *)(param_2 >> 3);
  uVar4 = uVar3 >> 6;
  uVar5 = *(uint *)(uVar4 + 0x10);
  if (uVar3 >> 3 != 0) {
    if (SCARRY4(uVar4,((uint *)(param_2 >> 3))[2])) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(uint *)(uVar5 + 0x2c) = uVar5;
    *(char *)((uVar5 >> 2) + 0x15) = (char)(uVar5 >> 2);
    *(short *)(uVar5 + 0x38) = (short)(uVar5 >> 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

