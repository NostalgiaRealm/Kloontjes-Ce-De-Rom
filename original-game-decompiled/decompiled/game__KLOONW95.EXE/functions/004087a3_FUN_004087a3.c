
/* ==== FUN_004087a3 @ 004087a3 ==== 
 * signature: undefined __stdcall FUN_004087a3(int * param_1)
 * body: 004087a3-00408823
 */

void FUN_004087a3(int *param_1)

{
  int *piVar1;
  short *psVar2;
  int local_48 [12];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  byte local_5;
  
  local_5 = 0;
  piVar1 = param_1 + 8;
  if ((*(ushort *)(*piVar1 + 8) & 0x1000) == 0) {
    if ((*(ushort *)(*piVar1 + 8) & 1) == 0) {
      FUN_00407e5e(param_1,local_48);
      FUN_0044ca5d(*(int **)*piVar1,local_48,param_1,&local_5);
    }
  }
  else {
    psVar2 = (short *)param_1[2];
    local_18 = (int)*psVar2;
    local_14 = (int)psVar2[1];
    local_10 = (int)psVar2[2];
    local_c = (int)psVar2[3];
    local_5 = FUN_0044a88a(&local_18,param_1);
    *(ushort *)(*piVar1 + 8) = *(ushort *)(*piVar1 + 8) & 0xefff;
  }
  param_1[7] = (uint)local_5;
  return;
}


