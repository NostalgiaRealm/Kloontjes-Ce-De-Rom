
/* ==== FUN_004513a2 @ 004513a2 ==== 
 * signature: undefined __stdcall FUN_004513a2(int param_1, byte * param_2, int * param_3)
 * body: 004513a2-004513d4
 */

void FUN_004513a2(int param_1,byte *param_2,int *param_3)

{
  int iVar1;
  undefined4 local_c [2];
  
  iVar1 = FUN_0044555a((short *)(*(int *)(param_1 + 4) + 0x18),param_2,local_c);
  if (iVar1 == 0) {
    FUN_004512f0(local_c,param_3);
  }
  return;
}


