
/* ==== FUN_1000e7e0 @ 1000e7e0 ==== 
 * signature: undefined __cdecl FUN_1000e7e0(int * param_1, int * param_2)
 * body: 1000e7e0-1000eb7d
 */

void __cdecl FUN_1000e7e0(int *param_1,int *param_2)

{
  int local_8;
  
  FUN_100137b4(param_1);
  FUN_100137d2(param_1,*param_2,param_2[1],(uint)*(byte *)(param_2 + 6),
               (uint)*(byte *)((int)param_2 + 0x19),(uint)*(byte *)((int)param_2 + 0x1a),
               (uint)*(byte *)((int)param_2 + 0x1b),(uint)*(byte *)(param_2 + 7));
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    FUN_10013e33(param_1);
  }
  if ((*(byte *)(param_2 + 2) & 2) != 0) {
    FUN_10013e7f(param_1,(byte *)(param_2 + 0xe),(uint)*(byte *)((int)param_2 + 0x19));
  }
  if ((*(byte *)(param_2 + 2) & 4) != 0) {
    FUN_10014046(param_1,(double)(float)param_2[0x1d],(double)(float)param_2[0x1e],
                 (double)(float)param_2[0x1f],(double)(float)param_2[0x20],
                 (double)(float)param_2[0x21],(double)(float)param_2[0x22],
                 (double)(float)param_2[0x23],(double)(float)param_2[0x24]);
  }
  if ((*(byte *)(param_2 + 2) & 8) == 0) {
    if (*(char *)((int)param_2 + 0x19) == '\x03') {
      FUN_100054e0(param_1,s_Valid_palette_required_for_palet_1002f6a8);
    }
  }
  else {
    FUN_10013cc7(param_1,(byte *)param_2[4],(uint)*(ushort *)(param_2 + 5));
  }
  if ((*(byte *)(param_2 + 2) & 0x10) != 0) {
    FUN_10014397(param_1,(byte *)param_2[0x10],(int)(param_2 + 0x11),
                 (uint)*(ushort *)((int)param_2 + 0x16),(uint)*(byte *)((int)param_2 + 0x19));
  }
  if ((*(byte *)(param_2 + 2) & 0x20) != 0) {
    FUN_100144b2(param_1,(byte *)((int)param_2 + 0x4e),(uint)*(byte *)((int)param_2 + 0x19));
  }
  if ((*(byte *)(param_2 + 2) & 0x40) != 0) {
    FUN_100145b3(param_1,param_2[0x1c],(uint)*(ushort *)(param_2 + 5));
  }
  if ((*(byte *)(param_2 + 2) & 0x80) != 0) {
    FUN_10014c17(param_1,param_2[0x19],param_2[0x1a],(uint)*(byte *)(param_2 + 0x1b));
  }
  if ((*(byte *)((int)param_2 + 9) & 1) != 0) {
    FUN_10014c7d(param_1,param_2[0x16],param_2[0x17],(uint)*(byte *)(param_2 + 0x18));
  }
  if ((*(byte *)((int)param_2 + 9) & 2) != 0) {
    FUN_10014ce3(param_1,(undefined2 *)(param_2 + 0xc));
    param_1[0x18] = param_1[0x18] | 1;
  }
  if (param_2[9] != 0) {
    for (local_8 = 0; local_8 < param_2[9]; local_8 = local_8 + 1) {
      if (*(int *)(param_2[0xb] + local_8 * 0x10) < 0) {
        FUN_10014665(param_1,*(byte **)(param_2[0xb] + 4 + local_8 * 0x10),
                     *(byte **)(param_2[0xb] + 8 + local_8 * 0x10),
                     *(int *)(param_2[0xb] + 0xc + local_8 * 0x10));
      }
      else {
        FUN_10014732(param_1,*(byte **)(param_2[0xb] + 4 + local_8 * 0x10),
                     *(undefined4 *)(param_2[0xb] + 8 + local_8 * 0x10),
                     *(int *)(param_2[0xb] + 0xc + local_8 * 0x10),
                     *(int *)(param_2[0xb] + local_8 * 0x10));
      }
    }
  }
  return;
}


