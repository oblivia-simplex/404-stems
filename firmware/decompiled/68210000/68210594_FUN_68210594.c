// FUN_68210594 @ 0x68210594 (578 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68210330) overlaps instruction at (ram,0x6821032e)
    */
/* WARNING: Removing unreachable block (ram,0x682102fa) */
/* WARNING: Removing unreachable block (ram,0x6820ff78) */
/* WARNING: Removing unreachable block (ram,0x6820fee4) */
/* WARNING: Removing unreachable block (ram,0x6820ff8e) */
/* WARNING: Removing unreachable block (ram,0x68210030) */
/* WARNING: Removing unreachable block (ram,0x6820ff96) */
/* WARNING: Removing unreachable block (ram,0x6820ff44) */
/* WARNING: Removing unreachable block (ram,0x6820ff4a) */
/* WARNING: Removing unreachable block (ram,0x6820feb6) */
/* WARNING: Removing unreachable block (ram,0x6820ff4e) */
/* WARNING: Removing unreachable block (ram,0x6820ff52) */
/* WARNING: Removing unreachable block (ram,0x6820fff2) */
/* WARNING: Removing unreachable block (ram,0x6820fff6) */
/* WARNING: Removing unreachable block (ram,0x68210068) */
/* WARNING: Removing unreachable block (ram,0x682101ba) */
/* WARNING: Removing unreachable block (ram,0x68210108) */
/* WARNING: Removing unreachable block (ram,0x6821010c) */
/* WARNING: Removing unreachable block (ram,0x6820f824) */
/* WARNING: Removing unreachable block (ram,0x6820f83a) */
/* WARNING: Removing unreachable block (ram,0x6820f840) */
/* WARNING: Removing unreachable block (ram,0x68210110) */
/* WARNING: Removing unreachable block (ram,0x6821011c) */
/* WARNING: Removing unreachable block (ram,0x68210120) */
/* WARNING: Removing unreachable block (ram,0x68210126) */
/* WARNING: Removing unreachable block (ram,0x6821014c) */
/* WARNING: Removing unreachable block (ram,0x68210078) */
/* WARNING: Removing unreachable block (ram,0x682100fc) */
/* WARNING: Removing unreachable block (ram,0x68210100) */
/* WARNING: Removing unreachable block (ram,0x68210182) */
/* WARNING: Removing unreachable block (ram,0x68210190) */
/* WARNING: Removing unreachable block (ram,0x682101b6) */
/* WARNING: Removing unreachable block (ram,0x682101b8) */
/* WARNING: Removing unreachable block (ram,0x68210104) */
/* WARNING: Removing unreachable block (ram,0x682101bc) */
/* WARNING: Removing unreachable block (ram,0x682101be) */
/* WARNING: Removing unreachable block (ram,0x682103bc) */
/* WARNING: Removing unreachable block (ram,0x6821042e) */
/* WARNING: Removing unreachable block (ram,0x68210434) */
/* WARNING: Removing unreachable block (ram,0x68210436) */
/* WARNING: Removing unreachable block (ram,0x682102f4) */
/* WARNING: Removing unreachable block (ram,0x6821031c) */
/* WARNING: Removing unreachable block (ram,0x68210320) */
/* WARNING: Removing unreachable block (ram,0x6781d374) */
/* WARNING: Removing unreachable block (ram,0x682100f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_68210594(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint unaff_r4;
  int unaff_r6;
  undefined4 *puVar9;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *puVar10;
  undefined1 in_stack_00000010;
  int in_stack_00000018;
  uint in_stack_000000b0;
  int in_stack_000000fc;
  
  *(short *)(unaff_r4 + 0x30) = (short)param_4;
  *(char *)((param_3 >> 0x1c) + 8) = (char)unaff_r4;
  uVar4 = (uint)*(byte *)(param_3 + (param_4 >> 0x1c));
  _IRQ = unaff_r4 >> 0x1c;
  if (_IRQ != 0) {
    uVar7 = (unaff_r4 >> 0x1c) - 0xef;
    uVar4 = uVar7 >> 0xe;
    if (uVar4 != 0) {
      uVar3 = _MasterStackPointer & 0xff;
      *(undefined4 *)(uVar4 + 0xc) = 0;
      *(undefined4 *)((uVar7 >> 0xe) + 0x4c) = 0;
      uVar8 = *(undefined4 *)(uVar3 + 0x10);
      if (0xb < (int)(uVar7 | uVar4)) {
        *(undefined1 *)(uVar4 + 0x15) = in_stack_00000010;
        *(undefined1 *)(uVar3 + 10) = 0x10;
        *(short *)(uVar3 + 0x1a) = (short)uVar8;
      }
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  _IRQ = uVar4;
  if (SBORROW4(param_3,0x66)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  _NMI = 0;
  uVar7 = (uint)BusFault;
  _MasterStackPointer = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
  _MasterStackPointer = 0xff92;
  piVar2 = _BusFault;
  _Reset = uRam0000006c;
  _HardFault = (uint)(unaff_r6 + unaff_r11) >> 0x1d;
  *(undefined1 *)(in_stack_00000018 + _DAT_68210420) = 0x18;
  uVar4 = piVar2[1];
  iVar6 = piVar2[2];
  bVar1 = *(byte *)(*piVar2 + in_stack_00000018);
  uVar3 = (uint)*(ushort *)(in_stack_00000018 + 0x10);
  if (uVar3 == 0) {
    _Reserved4 = uVar7;
    *(uint *)(uVar7 + 0x5c) = (uint)bVar1;
    *(char *)(iVar6 + 10) = (char)iVar6;
    *(undefined1 *)(bVar1 + 0x17) = 0xe6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar3 != 0) {
    *(int *)(*(short *)(uVar3 - 0x1a) + 0x54) = in_stack_000000fc;
    *(undefined1 *)(uVar4 + in_stack_000000fc) = 0x6c;
    puVar9 = (undefined4 *)(uVar4 >> 0x17);
    puVar10 = (undefined4 *)(unaff_r8 & ~((int)(in_stack_000000b0 >> 0x17) >> 3));
    puVar5 = (undefined4 *)*puVar9;
    puVar10[0x70] = 0;
    *(char *)(in_stack_000000b0 * 0x2000 + 0xb) = (char)puVar9 + '\f';
    *puVar5 = 0;
    _MasterStackPointer = *puVar10;
    _Reset = puVar10[1];
    _NMI = puVar10[2];
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

