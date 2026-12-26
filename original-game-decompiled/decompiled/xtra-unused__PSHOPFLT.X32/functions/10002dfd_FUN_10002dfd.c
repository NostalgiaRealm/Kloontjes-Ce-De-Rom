
/* ==== FUN_10002dfd @ 10002dfd ==== 
 * signature: undefined __cdecl FUN_10002dfd(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 10002dfd-10003186;10003191-100031aa;100031d3-100031e0
 */

void __cdecl
FUN_10002dfd(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  double dVar2;
  undefined2 *puVar3;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < param_2; local_c = local_c + 4) {
    puVar3 = (undefined2 *)(local_c + param_1);
    switch(*puVar3) {
    case 0:
      FID_conflict__memcpy
                ((void *)(local_8 + param_5),(void *)(local_8 + param_3),(int)(short)puVar3[1]);
      local_8 = local_8 + (short)puVar3[1];
      break;
    case 1:
      *(char *)(local_8 + param_5) =
           (char)((((int)*(char *)(local_8 + param_4) - (int)*(char *)(local_8 + param_3)) * param_6
                  ) / param_7) + *(char *)(local_8 + param_3);
      local_8 = local_8 + 1;
      break;
    case 2:
      *(short *)(local_8 + param_5) =
           (short)((((int)*(short *)(local_8 + param_4) - (int)*(short *)(local_8 + param_3)) *
                   param_6) / param_7) + *(short *)(local_8 + param_3);
      local_8 = local_8 + 2;
      break;
    case 3:
      *(int *)(local_8 + param_5) =
           *(int *)(local_8 + param_3) +
           ((*(int *)(local_8 + param_4) - *(int *)(local_8 + param_3)) * param_6) / param_7;
      local_8 = local_8 + 4;
      break;
    case 4:
      *(byte *)(local_8 + param_5) =
           (char)((int)(((uint)*(byte *)(local_8 + param_4) - (uint)*(byte *)(local_8 + param_3)) *
                       param_6) / param_7) + *(byte *)(local_8 + param_3);
      local_8 = local_8 + 1;
      break;
    case 5:
      *(ushort *)(local_8 + param_5) =
           (short)((int)(((uint)*(ushort *)(local_8 + param_4) -
                         (uint)*(ushort *)(local_8 + param_3)) * param_6) / param_7) +
           *(ushort *)(local_8 + param_3);
      local_8 = local_8 + 2;
      break;
    case 6:
      *(int *)(local_8 + param_5) =
           *(int *)(local_8 + param_3) +
           ((*(int *)(local_8 + param_4) - *(int *)(local_8 + param_3)) * param_6) / param_7;
      local_8 = local_8 + 4;
      break;
    case 7:
      uVar1 = *(undefined4 *)(local_8 + 4 + param_3);
      dVar2 = (((double)CONCAT44(*(undefined4 *)(local_8 + 4 + param_3),
                                 *(undefined4 *)(local_8 + param_3)) -
               (double)CONCAT44(uVar1,*(undefined4 *)(local_8 + param_3))) * (double)param_6) /
              (double)param_7 + (double)CONCAT44(uVar1,*(undefined4 *)(local_8 + param_3));
      uStack_6c = (undefined4)((ulonglong)dVar2 >> 0x20);
      *(undefined4 *)(local_8 + 4 + param_5) = uStack_6c;
      local_70 = SUB84(dVar2,0);
      *(undefined4 *)(local_8 + param_5) = local_70;
      local_8 = local_8 + 8;
      break;
    case 8:
      uVar1 = *(undefined4 *)(local_8 + 4 + param_3);
      dVar2 = (((double)CONCAT44(*(undefined4 *)(local_8 + 4 + param_3),
                                 *(undefined4 *)(local_8 + param_3)) -
               (double)CONCAT44(uVar1,*(undefined4 *)(local_8 + param_3))) * (double)param_6) /
              (double)param_7 + (double)CONCAT44(uVar1,*(undefined4 *)(local_8 + param_3));
      uStack_84 = (undefined4)((ulonglong)dVar2 >> 0x20);
      *(undefined4 *)(local_8 + 4 + param_5) = uStack_84;
      local_88 = SUB84(dVar2,0);
      *(undefined4 *)(local_8 + param_5) = local_88;
      local_8 = local_8 + 8;
      break;
    case 9:
      *(float *)(local_8 + param_5) =
           ((*(float *)(local_8 + param_3) - *(float *)(local_8 + param_3)) * (float)param_6) /
           (float)param_7 + *(float *)(local_8 + param_3);
      local_8 = local_8 + 4;
    }
  }
  return;
}


