// env_setup @ 0x68068858 (236 bytes)
// Envelope breakpoints from attack/hold/release (words 22/23/24): attack and release = value*144000/127 frames (127 = 3 s at 48 kHz); hold end = start + len*hold/100; release ends at the hold end; if they overlap they meet at len*A/(A+R)

/* Envelope breakpoints from attack/hold/release (words 22/23/24): attack and release =
   value*144000/127 frames (127 = 3 s at 48 kHz); hold end = start + len*hold/100; release ends at
   the hold end; if they overlap they meet at len*A/(A+R) */

void env_setup(int *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7
              )

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  param_1[0xd] = param_4;
  iVar3 = (int)((longlong)(param_4 * 0x23280) * -0x7efdfbf7 +
                ((ulonglong)(uint)(param_4 * 0x23280) << 0x20) >> 0x20);
  param_1[0xe] = param_5;
  uVar5 = (iVar3 >> 6) - (iVar3 >> 0x1f);
  param_1[0xf] = param_6;
  iVar3 = (int)param_2 >> 0x1f;
  uVar6 = uVar5 + param_2;
  *param_1 = param_3;
  param_1[3] = iVar3;
  param_1[4] = uVar6;
  iVar7 = ((int)uVar5 >> 0x1f) + iVar3 + (uint)CARRY4(uVar5,param_2);
  param_1[0x10] = param_7;
  param_1[1] = param_3 >> 0x1f;
  param_1[2] = param_2;
  param_1[5] = iVar7;
  uVar11 = thunk_EXT_FUN_0000e5a4
                     ((int)((longlong)param_5 * (longlong)param_3),
                      (int)((ulonglong)((longlong)param_5 * (longlong)param_3) >> 0x20),100,0);
  uVar1 = (uint)uVar11;
  uVar4 = param_6 * 0x23280;
  param_1[6] = uVar1 + param_2;
  iVar2 = (int)((longlong)(int)uVar4 * -0x7efdfbf7 + ((ulonglong)uVar4 << 0x20) >> 0x20);
  param_1[7] = (int)((ulonglong)uVar11 >> 0x20) + iVar3 + (uint)CARRY4(uVar1,param_2);
  iVar3 = (iVar2 >> 6) - (iVar2 >> 0x1f);
  iVar2 = (int)((ulonglong)((longlong)(int)uVar4 * 0x7efdfbf7) >> 0x20) + param_6 * -0x23280;
  param_1[10] = iVar3;
  param_1[0xb] = iVar3 >> 0x1f;
  uVar4 = ((iVar2 >> 6) - (iVar2 >> 0x1f)) + uVar1 + param_2;
  param_1[8] = uVar4;
  iVar2 = (int)uVar4 >> 0x1f;
  if ((int)((iVar2 - iVar7) - (uint)(uVar4 < uVar6)) < 0 !=
      (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)(uVar4 < uVar6)))) {
    fVar8 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(iVar3 + uVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = VectorFloatToUnsigned((fVar8 / fVar9) * fVar10,3);
    param_1[0xc] = iVar3 + param_2;
  }
  return;
}

