// FUN_67fa4120 @ 0x67fa4120 (1254 bytes)

void FUN_67fa4120(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  func_0x67fa42d8();
  uRame000ed88 = uRame000ed88 | 0xf00000;
  uRam400b8008 = uRam400b8008 & 0xfffe;
  uRam400d0008 = uRam400d0008 & 0xfffe;
  if ((int)((uint)uRam400b8000 << 0x1d) < 0) {
    uRam400b8000 = uRam400b8000 & 0xfffb;
  }
  if ((int)((uint)uRam400d0000 << 0x1d) < 0) {
    uRam400d0000 = uRam400d0000 & 0xfffb;
  }
  if ((int)(uRam400bc000 << 0x12) < 0) {
    uRam400bc004 = 0xd928c520;
  }
  else {
    uRam400bc004 = 0xd928;
  }
  uRam400bc008 = 0xffff;
  uRam400bc000 = uRam400bc000 & 0xffffff7f | 0x20;
  if ((uRame000e010 & 1) != 0) {
    uRame000e010 = uRame000e010 & 0xfffffffe;
  }
  uVar1 = uRame000ed14 << 0xe;
  uVar3 = uVar1;
  if (-1 < (int)uVar1) {
    uVar3 = uRame000ed14;
  }
  if (-1 < (int)uVar1 && -1 < (int)(uVar3 << 0xe)) {
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
    uRame000ef50 = 0;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
    uRame000ed14 = uRame000ed14 | 0x20000;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  uVar1 = uRame000ed14 << 0xf;
  uVar3 = uVar1;
  if (-1 < (int)uVar1) {
    uVar3 = uRame000ed14;
  }
  if (-1 < (int)uVar1 && -1 < (int)(uVar3 << 0xf)) {
    uRame000ed84 = 0;
    DataSynchronizationBarrier(0xf);
    uVar5 = (uRame000ed80 & 0x1fff) >> 3;
    uVar3 = (uRame000ed80 & 0xfffffff) >> 0xd;
    uVar1 = (uRame000ed80 >> 3) + 1 & 3;
    do {
      uVar6 = (uVar3 & 0x1ff) << 5;
      uVar2 = uVar5;
      if (((uVar1 != 0) &&
          (uRame000ef60 = (uRame000ed80 >> 3) << 0x1e | uVar6, uVar2 = uVar5 - 1, uVar1 != 1)) &&
         (uRame000ef60 = (uVar5 - 1) * 0x40000000 | uVar6, uVar2 = uVar5 - 2, uVar1 != 2)) {
        uRame000ef60 = (uVar5 - 2) * 0x40000000 | uVar6;
        uVar2 = uVar5 - 3;
      }
      if (2 < uVar5) {
        iVar4 = uVar2 + 1;
        uRame000ef60 = (uVar6 | uVar2 << 0x1e) + 0x40000000;
        do {
          iVar4 = iVar4 + -4;
        } while (iVar4 != 0);
      }
      bVar7 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar7);
    DataSynchronizationBarrier(0xf);
    uRame000ed14 = uRame000ed14 | 0x10000;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  if ((int)(uRame000ed14 << 0xe) < 0) {
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
    uRame000ed14 = uRame000ed14 & 0xfffdffff;
    uRame000ef50 = 0;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  if ((int)(uRame000ed14 << 0xf) < 0) {
    uRame000ed84 = 0;
    DataSynchronizationBarrier(0xf);
    uRame000ed14 = uRame000ed14 & 0xfffeffff;
    DataSynchronizationBarrier(0xf);
    uVar1 = (uRame000ed80 & 0x1fff) >> 3;
    uVar3 = (uRame000ed80 & 0xfffffff) >> 0xd;
    uVar5 = (uRame000ed80 >> 3) + 1 & 3;
    do {
      uVar6 = (uVar3 & 0x1ff) << 5;
      uVar2 = uVar1;
      if (((uVar5 != 0) &&
          (uRame000ef74 = (uRame000ed80 >> 3) << 0x1e | uVar6, uVar2 = uVar1 - 1, uVar5 != 1)) &&
         (uRame000ef74 = (uVar1 - 1) * 0x40000000 | uVar6, uVar2 = uVar1 - 2, uVar5 != 2)) {
        uRame000ef74 = (uVar1 - 2) * 0x40000000 | uVar6;
        uVar2 = uVar1 - 3;
      }
      if (2 < uVar1) {
        iVar4 = uVar2 + 1;
        uRame000ef74 = (uVar6 | uVar2 << 0x1e) + 0x40000000;
        do {
          iVar4 = iVar4 + -4;
        } while (iVar4 != 0);
      }
      bVar7 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar7);
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  DataMemoryBarrier(0x1f);
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  uRame000ed9c = 0x80000018;
  uRame000eda0 = 0x3030033;
  uVar3 = 0;
  do {
    uVar1 = uVar3;
    uVar3 = uVar1;
    if (((0x10000U >> (uVar1 & 0xff) < 2) || (uVar3 = uVar1 + 1, 0x10000U >> (uVar3 & 0xff) < 2)) ||
       (uVar3 = uVar1 + 2, 0x10000U >> (uVar3 & 0xff) < 2)) goto LAB_67fa44ea;
    uVar3 = uVar1 + 4;
  } while (1 < 0x10000U >> (uVar1 + 3 & 0xff));
  uVar3 = uVar1 + 3;
LAB_67fa44ea:
  if (uVar3 != 0) {
    uRame000ed9c = 0x83ff0019;
    uRame000eda0 = uVar3 * 2 + 0x3e & 0x3e | 0x3080001;
  }
  DataMemoryBarrier(0x1f);
  uRame000ed94 = 5;
  uRame000ed24 = uRame000ed24 & 0xfffeffff | 0x10000;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  if (-1 < (int)(uRame000ed14 << 0xf)) {
    uRame000ed84 = 0;
    DataSynchronizationBarrier(0xf);
    uVar1 = (uRame000ed80 & 0x1fff) >> 3;
    uVar3 = (uRame000ed80 & 0xfffffff) >> 0xd;
    uVar5 = (uRame000ed80 >> 3) + 1 & 3;
    do {
      uVar6 = (uVar3 & 0x1ff) << 5;
      uVar2 = uVar1;
      if (((uVar5 != 0) &&
          (uRame000ef60 = (uRame000ed80 >> 3) << 0x1e | uVar6, uVar2 = uVar1 - 1, uVar5 != 1)) &&
         (uRame000ef60 = (uVar1 - 1) * 0x40000000 | uVar6, uVar2 = uVar1 - 2, uVar5 != 2)) {
        uRame000ef60 = (uVar1 - 2) * 0x40000000 | uVar6;
        uVar2 = uVar1 - 3;
      }
      if (2 < uVar1) {
        iVar4 = uVar2 + 1;
        uRame000ef60 = (uVar6 | uVar2 << 0x1e) + 0x40000000;
        do {
          iVar4 = iVar4 + -4;
        } while (iVar4 != 0);
      }
      bVar7 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar7);
    DataSynchronizationBarrier(0xf);
    uRame000ed14 = uRame000ed14 | 0x10000;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  if (-1 < (int)(uRame000ed14 << 0xe)) {
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
    uRame000ef50 = 0;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
    uRame000ed14 = uRame000ed14 | 0x20000;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
    return;
  }
  return;
}

