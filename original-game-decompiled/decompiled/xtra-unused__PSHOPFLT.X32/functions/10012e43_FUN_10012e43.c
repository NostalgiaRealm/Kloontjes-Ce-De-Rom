
/* ==== FUN_10012e43 @ 10012e43 ==== 
 * signature: int __cdecl FUN_10012e43(int * param_1, int * param_2, short * param_3, int param_4, short param_5)
 * body: 10012e43-1001321f
 */

int __cdecl FUN_10012e43(int *param_1,int *param_2,short *param_3,int param_4,short param_5)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char local_34;
  char local_30;
  short local_20;
  short local_10;
  short local_c;
  short local_8;
  
  for (local_20 = *param_3; local_20 < param_3[2]; local_20 = local_20 + 1) {
    for (local_10 = param_3[1]; local_10 < param_3[3]; local_10 = local_10 + 1) {
      uVar2 = *(uint *)(param_4 +
                       ((((int)param_3[3] - (int)param_3[1]) * ((int)local_20 - (int)*param_3) -
                        (int)param_3[1]) + (int)local_10) * 8);
      uVar3 = *(uint *)(param_4 + 4 +
                       ((((int)param_3[3] - (int)param_3[1]) * ((int)local_20 - (int)*param_3) -
                        (int)param_3[1]) + (int)local_10) * 8);
      if (((((uint)(int)*(short *)((int)param_1 + 6) <= uVar3 >> 0x10) &&
           (uVar3 >> 0x10 <= (uint)(int)*(short *)((int)param_1 + 10))) &&
          ((uint)(int)(short)param_1[1] <= uVar2 >> 0x10)) &&
         (uVar2 >> 0x10 <= (uint)(int)(short)param_1[2])) {
        pcVar1 = (char *)(*param_2 + ((int)local_20 - (int)*param_3) * param_2[3] +
                         ((int)local_10 - (int)param_3[1]) * param_2[4]);
        if (param_5 == 0) {
          local_8 = (short)(uVar3 >> 0x10);
          if (0xefff < (uVar3 & 0xffff)) {
            local_8 = local_8 + 1;
          }
          local_c = (short)(uVar2 >> 0x10);
          if (0xefff < (uVar2 & 0xffff)) {
            local_c = local_c + 1;
          }
          *pcVar1 = *(char *)(((int)local_c - (int)(short)param_1[1]) * param_1[3] +
                              ((int)local_8 - (int)*(short *)((int)param_1 + 6)) * param_1[4] +
                             *param_1);
        }
        else {
          iVar4 = (0x10000 - (uVar3 & 0xffff)) *
                  (uint)*(byte *)(((uVar2 >> 0x10) - (int)(short)param_1[1]) * param_1[3] +
                                  ((uVar3 >> 0x10) - (int)*(short *)((int)param_1 + 6)) * param_1[4]
                                 + *param_1);
          iVar4 = (0x10000 - (uVar2 & 0xffff)) *
                  (((int)((uint)*(byte *)((((uVar3 >> 0x10) + 1) - (int)*(short *)((int)param_1 + 6)
                                          ) * param_1[4] +
                                          ((uVar2 >> 0x10) - (int)(short)param_1[1]) * param_1[3] +
                                         *param_1) * (uVar3 & 0xffff)) >> 0x10) +
                  ((int)(iVar4 + (iVar4 >> 0x1f & 0xffffU)) >> 0x10));
          iVar5 = (uint)*(byte *)((((uVar2 >> 0x10) + 1) - (int)(short)param_1[1]) * param_1[3] +
                                  ((uVar3 >> 0x10) - (int)*(short *)((int)param_1 + 6)) * param_1[4]
                                 + *param_1) * (0x10000 - (uVar3 & 0xffff));
          iVar5 = (uVar2 & 0xffff) *
                  (((int)((uint)*(byte *)((((uVar2 >> 0x10) + 1) - (int)(short)param_1[1]) *
                                          param_1[3] +
                                          (((uVar3 >> 0x10) + 1) - (int)*(short *)((int)param_1 + 6)
                                          ) * param_1[4] + *param_1) * (uVar3 & 0xffff)) >> 0x10) +
                  ((int)(iVar5 + (iVar5 >> 0x1f & 0xffffU)) >> 0x10));
          local_30 = (char)(iVar4 + (iVar4 >> 0x1f & 0xffffU) >> 0x10);
          local_34 = (char)(iVar5 + (iVar5 >> 0x1f & 0xffffU) >> 0x10);
          *pcVar1 = local_30 + local_34;
        }
      }
    }
  }
  return (uint)(ushort)(param_3[2] >> 0xf) << 0x10;
}


