// FUN_68077912 @ 0x68077912 (360 bytes)

int FUN_68077912(int param_1,undefined4 *param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = FUN_680777ee(param_1,*param_2);
  *param_4 = iVar1;
  if (iVar1 == 0) {
    *param_5 = 0;
    pbVar3 = (byte *)*param_2;
    do {
      pbVar3 = *(byte **)(pbVar3 + 0x28);
      if ((*pbVar3 & 1) == 0) {
        *param_4 = (int)pbVar3;
LAB_68077976:
        uVar4 = *(uint *)(param_1 + 0x44);
        uVar2 = *(uint *)(DAT_68077d58 + param_1);
        if (param_3 == 0xffffffff) {
          *(undefined4 *)(*param_4 + 0x1c) = 0xffffffff;
          *(undefined4 *)(*param_4 + 8) = *(undefined4 *)(*param_4 + 4);
          uVar4 = (uint)*(ushort *)*param_4;
          if ((int)(uVar4 << 0x1c) < 0) {
            *(uint *)((ushort *)*param_4 + 10) = uVar2;
          }
          else if (-1 < (int)(uVar4 << 0x1b)) {
            return 0x22;
          }
          *param_5 = 1;
        }
        else {
          pbVar3 = (byte *)*param_4;
          if ((int)((uint)*pbVar3 << 0x1d) < 0) {
            *(uint *)(pbVar3 + 0x1c) =
                 *(uint *)(pbVar3 + 0x14) * (param_3 / *(uint *)(pbVar3 + 0x14));
            iVar1 = *param_4;
            iVar5 = (param_3 - *(uint *)(iVar1 + 0x14) * (param_3 / *(uint *)(iVar1 + 0x14)) <<
                    *(sbyte *)(param_1 + 0x2e)) + *(int *)(iVar1 + 4);
          }
          else {
            if ((*(char *)(param_1 + 0x2d) == '\x02') || (*(char *)(param_1 + 0x2d) == '\x03')) {
              if ((param_3 < uVar4) || (*(uint *)(param_1 + 0x14) <= param_3)) {
                if (*(uint *)(param_1 + 0x20) != param_3) {
                  return 0x22;
                }
                pbVar3[0x14] = 1;
                pbVar3[0x15] = 0;
                pbVar3[0x16] = 0;
                pbVar3[0x17] = 0;
                *(uint *)(*param_4 + 0x1c) = param_3;
                iVar1 = *param_4;
                iVar5 = *(int *)(iVar1 + 4);
                goto LAB_68077a3e;
              }
            }
            else if (param_3 < uVar4) {
              *(uint *)(pbVar3 + 0x14) = uVar2;
              *(uint *)(*param_4 + 0x1c) = uVar2 * (param_3 / uVar2);
              iVar1 = *param_4;
              *(uint *)(iVar1 + 8) =
                   (param_3 - *(uint *)(iVar1 + 0x14) * (param_3 / *(uint *)(iVar1 + 0x14)) <<
                   *(sbyte *)(param_1 + 0x2e)) + *(int *)(iVar1 + 4);
              uVar6 = *(int *)(*param_4 + 0x1c) + uVar2;
              if (uVar4 < uVar6) {
                *(uint *)(*param_4 + 0x14) = uVar2 - (uVar6 - uVar4);
              }
              goto LAB_68077a64;
            }
            uVar4 = param_3 - uVar4;
            *(uint *)(pbVar3 + 0x14) = uVar2;
            *(uint *)(*param_4 + 0x1c) = param_3 - (uVar4 - uVar2 * (uVar4 / uVar2));
            iVar1 = *param_4;
            iVar5 = (uVar4 - *(uint *)(iVar1 + 0x14) * (uVar4 / *(uint *)(iVar1 + 0x14)) <<
                    *(sbyte *)(param_1 + 0x2e)) + *(int *)(iVar1 + 4);
          }
LAB_68077a3e:
          *(int *)(iVar1 + 8) = iVar5;
        }
LAB_68077a64:
        *(ushort *)*param_4 = *(ushort *)*param_4 | 1;
        goto LAB_68077a6e;
      }
      if (*(int *)(pbVar3 + 0x1c) != -1) {
        *param_4 = (int)pbVar3;
        if (pbVar3 != (byte *)0x0) {
          iVar1 = FUN_6807787e(param_1);
          if (iVar1 != 0) {
            *param_4 = 0;
            return iVar1;
          }
          FUN_68078512(*param_4);
          goto LAB_68077976;
        }
        goto LAB_6807796c;
      }
    } while (pbVar3 != (byte *)*param_2);
    *param_4 = 0;
LAB_6807796c:
    iVar1 = 0x1e;
  }
  else {
    *param_5 = 1;
LAB_68077a6e:
    FUN_68077852(param_2,*param_4);
    iVar1 = 0;
  }
  return iVar1;
}

