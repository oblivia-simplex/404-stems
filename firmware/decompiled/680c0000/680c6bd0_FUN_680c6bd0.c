// FUN_680c6bd0 @ 0x680c6bd0 (408 bytes)

void FUN_680c6bd0(undefined4 param_1,undefined4 *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_2c [8];
  
  FUN_68148bf0(param_1,auStack_2c);
  uVar2 = FUN_6809b1f0(param_2);
  uVar5 = *param_2;
  lVar1 = (longlong)(int)uVar2 * -0x6db6db6d + ((ulonglong)uVar2 << 0x20);
  FUN_68094240(param_1,0xffffff);
  iVar4 = (int)(short)(((short)(uint)((ulonglong)lVar1 >> 0x22) - (short)(lVar1 >> 0x3f)) +
                       (short)uVar5 + -1);
  FUN_6809a810(param_1,(int)(short)uVar5,(int)*(short *)(param_2 + 1),iVar4,
               (int)*(short *)(param_2 + 3));
  uVar5 = *param_2;
  uVar3 = (int)((ulonglong)((longlong)(int)(uVar2 << 1) * -0x6db6db6d) >> 0x20) + uVar2 * 2;
  FUN_68094240(param_1,0xffff00);
  iVar6 = (int)(short)(((short)(uVar3 >> 2) - (short)((int)uVar3 >> 0x1f)) + (short)uVar5 + -1);
  FUN_6809a810(param_1,iVar4,(int)*(short *)(param_2 + 1),iVar6,(int)*(short *)(param_2 + 3));
  uVar5 = *param_2;
  lVar1 = (longlong)(int)(uVar2 * 3) * -0x6db6db6d + ((ulonglong)(uVar2 * 3) << 0x20);
  FUN_68094240(param_1,0xffff);
  iVar4 = (int)(short)(((short)(uint)((ulonglong)lVar1 >> 0x22) - (short)(lVar1 >> 0x3f)) +
                       (short)uVar5 + -1);
  FUN_6809a810(param_1,iVar6,(int)*(short *)(param_2 + 1),iVar4,(int)*(short *)(param_2 + 3));
  uVar5 = *param_2;
  uVar3 = (int)((ulonglong)((longlong)(int)(uVar2 << 2) * -0x6db6db6d) >> 0x20) + uVar2 * 4;
  FUN_68094240(param_1,0xff00);
  iVar6 = (int)(short)(((short)(uVar3 >> 2) - (short)((int)uVar3 >> 0x1f)) + (short)uVar5 + -1);
  FUN_6809a810(param_1,iVar4,(int)*(short *)(param_2 + 1),iVar6,(int)*(short *)(param_2 + 3));
  uVar5 = *param_2;
  lVar1 = (longlong)(int)(uVar2 * 5) * -0x6db6db6d + ((ulonglong)(uVar2 * 5) << 0x20);
  FUN_68094240(param_1,0xff00ff);
  iVar4 = (int)(short)(((short)(uint)((ulonglong)lVar1 >> 0x22) - (short)(lVar1 >> 0x3f)) +
                       (short)uVar5 + -1);
  FUN_6809a810(param_1,iVar6,(int)*(short *)(param_2 + 1),iVar4,(int)*(short *)(param_2 + 3));
  uVar5 = *param_2;
  uVar3 = (int)((ulonglong)((longlong)(int)(uVar2 * 6) * -0x6db6db6d) >> 0x20) + uVar2 * 6;
  FUN_68094240(param_1,0xff0000);
  iVar6 = (int)(short)(((short)(uVar3 >> 2) - (short)((int)uVar3 >> 0x1f)) + (short)uVar5 + -1);
  FUN_6809a810(param_1,iVar4,(int)*(short *)(param_2 + 1),iVar6,(int)*(short *)(param_2 + 3));
  uVar5 = *param_2;
  FUN_68094240(param_1,0xff);
  FUN_6809a810(param_1,iVar6,(int)*(short *)(param_2 + 1),
               (int)(short)((short)uVar5 + (short)uVar2 + -1),(int)*(short *)(param_2 + 3));
  FUN_68088140(param_1,auStack_2c);
  return;
}

