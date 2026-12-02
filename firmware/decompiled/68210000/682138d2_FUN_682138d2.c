// FUN_682138d2 @ 0x682138d2 (812 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68213992) */
/* WARNING: Removing unreachable block (ram,0x682139a2) */
/* WARNING: Removing unreachable block (ram,0x682139b6) */
/* WARNING: Removing unreachable block (ram,0x682137ee) */
/* WARNING: Removing unreachable block (ram,0x682137f2) */
/* WARNING: Removing unreachable block (ram,0x682137f6) */
/* WARNING: Removing unreachable block (ram,0x68213ae6) */
/* WARNING: Removing unreachable block (ram,0x68213afc) */
/* WARNING: Removing unreachable block (ram,0x68213b14) */
/* WARNING: Removing unreachable block (ram,0x68213b2c) */
/* WARNING: Removing unreachable block (ram,0x68213a6a) */
/* WARNING: Removing unreachable block (ram,0x68213a7a) */
/* WARNING: Removing unreachable block (ram,0x68213a90) */
/* WARNING: Removing unreachable block (ram,0x68213a96) */
/* WARNING: Removing unreachable block (ram,0x68213aac) */
/* WARNING: Removing unreachable block (ram,0x68213aae) */
/* WARNING: Removing unreachable block (ram,0x68213ac4) */
/* WARNING: Removing unreachable block (ram,0x68213f10) */
/* WARNING: Removing unreachable block (ram,0x68213f54) */
/* WARNING: Removing unreachable block (ram,0x68213b30) */
/* WARNING: Removing unreachable block (ram,0x68213b34) */
/* WARNING: Removing unreachable block (ram,0x68213b38) */
/* WARNING: Removing unreachable block (ram,0x68213bf6) */
/* WARNING: Removing unreachable block (ram,0x6811fa16) */
/* WARNING: Removing unreachable block (ram,0x6811fa18) */
/* WARNING: Removing unreachable block (ram,0x68120fea) */
/* WARNING: Removing unreachable block (ram,0x6811f018) */
/* WARNING: Removing unreachable block (ram,0x68213c0c) */
/* WARNING: Removing unreachable block (ram,0x68213652) */
/* WARNING: Removing unreachable block (ram,0x6821365a) */
/* WARNING: Removing unreachable block (ram,0x68213668) */
/* WARNING: Removing unreachable block (ram,0x68213674) */
/* WARNING: Removing unreachable block (ram,0x68213676) */
/* WARNING: Removing unreachable block (ram,0x68213678) */
/* WARNING: Removing unreachable block (ram,0x6821367a) */
/* WARNING: Removing unreachable block (ram,0x6821367c) */
/* WARNING: Removing unreachable block (ram,0x6821367e) */
/* WARNING: Removing unreachable block (ram,0x6821368c) */
/* WARNING: Removing unreachable block (ram,0x6821369a) */
/* WARNING: Removing unreachable block (ram,0x682136a4) */
/* WARNING: Removing unreachable block (ram,0x682136b2) */
/* WARNING: Removing unreachable block (ram,0x682136c8) */
/* WARNING: Removing unreachable block (ram,0x682136d6) */
/* WARNING: Removing unreachable block (ram,0x682136d8) */
/* WARNING: Removing unreachable block (ram,0x682136dc) */
/* WARNING: Removing unreachable block (ram,0x682136de) */
/* WARNING: Removing unreachable block (ram,0x682136e0) */
/* WARNING: Removing unreachable block (ram,0x682136e2) */
/* WARNING: Removing unreachable block (ram,0x682136e4) */
/* WARNING: Removing unreachable block (ram,0x682136ec) */
/* WARNING: Removing unreachable block (ram,0x682136f0) */
/* WARNING: Removing unreachable block (ram,0x6821373e) */
/* WARNING: Removing unreachable block (ram,0x68212b44) */
/* WARNING: Removing unreachable block (ram,0x68213ba2) */
/* WARNING: Removing unreachable block (ram,0x68213afe) */
/* WARNING: Removing unreachable block (ram,0x68213b08) */
/* WARNING: Removing unreachable block (ram,0x68213b70) */
/* WARNING: Removing unreachable block (ram,0x68213b80) */
/* WARNING: Removing unreachable block (ram,0x68213bc4) */
/* WARNING: Removing unreachable block (ram,0x68213a32) */
/* WARNING: Removing unreachable block (ram,0x68213a34) */
/* WARNING: Removing unreachable block (ram,0x68213a48) */
/* WARNING: Removing unreachable block (ram,0x682137ea) */
/* WARNING: Removing unreachable block (ram,0x682138be) */
/* WARNING: Removing unreachable block (ram,0x682138d0) */

void FUN_682138d2(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *unaff_r6;
  undefined4 uVar2;
  undefined1 unaff_r7;
  char in_OV;
  bool bVar3;
  int in_stack_0000000c;
  
  uVar1 = (uint)param_2 >> 0x18;
  bVar3 = uVar1 == 0;
  if (param_2 == (byte *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while( true ) {
    if ((((uint)param_2 >> 0x17 & 1) != 0 && !bVar3) || (uVar1 == 0)) {
      *unaff_r6 = 0x62;
      unaff_r6[1] = 0x68213970;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (in_OV == '\0') {
      software_interrupt(0xcb);
      *(uint *)((int)param_2 * 0x100001) = (uint)param_2 >> 8;
      *(uint *)(param_2 + in_stack_0000000c) = (uint)param_2 >> 8;
      *(short *)(param_4 + (int)param_2 * 0x100000) = (short)param_4;
      uVar2 = *(undefined4 *)(param_2 + 0x30);
      *(undefined1 *)(in_stack_0000000c + (int)param_2 * 0x100000) = unaff_r7;
      param_2[in_stack_0000000c] = (byte)uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (uint)*(ushort *)(param_2 + uVar1);
    if (bVar3) break;
    if (in_OV != '\0') {
      *(uint *)(param_2 + 0x70) = (uint)*param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(byte **)(param_2 + 0x70) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

