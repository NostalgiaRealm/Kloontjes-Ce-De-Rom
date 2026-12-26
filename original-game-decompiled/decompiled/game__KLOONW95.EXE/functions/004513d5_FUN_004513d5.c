
/* ==== FUN_004513d5 @ 004513d5 ==== 
 * signature: undefined __stdcall FUN_004513d5(int param_1, byte * param_2, int * param_3)
 * body: 004513d5-0045140f
 */

void FUN_004513d5(int param_1,byte *param_2,int *param_3)

{
  int iVar1;
  int local_c [2];
  
  iVar1 = FUN_0044555a((short *)(*(int *)(param_1 + 4) + 0x18),param_2,local_c);
  if (iVar1 == 0) {
    FUN_00449138(local_c,(int *)(*(int *)(param_1 + 4) + 0x18),param_3);
  }
  return;
}


