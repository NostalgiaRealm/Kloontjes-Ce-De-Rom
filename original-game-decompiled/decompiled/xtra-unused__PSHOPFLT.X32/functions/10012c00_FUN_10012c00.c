
/* ==== FUN_10012c00 @ 10012c00 ==== 
 * signature: int __cdecl FUN_10012c00(int * param_1, int * param_2, short * param_3, int param_4, short param_5)
 * body: 10012c00-10012e42
 */

int __cdecl FUN_10012c00(int *param_1,int *param_2,short *param_3,int param_4,short param_5)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  short local_18;
  short local_c;
  short local_8;
  
  for (local_18 = *param_3; local_18 < param_3[2]; local_18 = local_18 + 1) {
    for (local_c = param_3[1]; local_c < param_3[3]; local_c = local_c + 1) {
      uVar3 = *(uint *)(param_4 +
                       ((((int)param_3[3] - (int)param_3[1]) * ((int)local_18 - (int)*param_3) -
                        (int)param_3[1]) + (int)local_c) * 4);
      if (((((uint)(int)*(short *)((int)param_1 + 6) <= uVar3 >> 0x10) &&
           (uVar3 >> 0x10 <= (uint)(int)*(short *)((int)param_1 + 10))) &&
          ((short)param_1[1] <= local_18)) && (local_18 <= (short)param_1[2])) {
        pcVar1 = (char *)(*param_2 + ((int)local_18 - (int)*param_3) * param_2[3] +
                         ((int)local_c - (int)param_3[1]) * param_2[4]);
        if (param_5 == 0) {
          local_8 = (short)(uVar3 >> 0x10);
          if (0xefff < (uVar3 & 0xffff)) {
            local_8 = local_8 + 1;
          }
          *pcVar1 = *(char *)(((int)local_18 - (int)(short)param_1[1]) * param_1[3] +
                              ((int)local_8 - (int)*(short *)((int)param_1 + 6)) * param_1[4] +
                             *param_1);
        }
        else {
          bVar2 = *(byte *)(((int)local_18 - (int)(short)param_1[1]) * param_1[3] + *param_1 +
                           ((uVar3 >> 0x10) - (int)*(short *)((int)param_1 + 6)) * param_1[4]);
          iVar4 = ((uint)*(byte *)(((int)local_18 - (int)(short)param_1[1]) * param_1[3] + *param_1
                                  + (((uVar3 >> 0x10) + 1) - (int)*(short *)((int)param_1 + 6)) *
                                    param_1[4]) - (uint)bVar2) * (uVar3 & 0xffff);
          *pcVar1 = (char)(iVar4 + (iVar4 >> 0x1f & 0xffffU) >> 0x10) + bVar2;
        }
      }
    }
  }
  return (uint)(ushort)(param_3[2] >> 0xf) << 0x10;
}


