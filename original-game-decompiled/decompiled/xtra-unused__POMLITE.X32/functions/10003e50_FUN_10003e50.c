
/* ==== FUN_10003e50 @ 10003e50 ==== 
 * signature: undefined __stdcall FUN_10003e50(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10003e50-10003f05
 */

void FUN_10003e50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_40 [2];
  tagTEXTMETRICA local_38;
  
  iVar1 = FUN_10006890(*DAT_1002a0bc);
  GetTextMetricsA(*(HDC *)(iVar1 + 8),&local_38);
  iVar1 = FUN_10006b90((void *)*DAT_1002a0bc,local_40);
  *param_1 = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_10006b90((void *)*DAT_1002a0bc,local_40);
  *param_2 = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_10006b90((void *)*DAT_1002a0bc,local_40);
  *param_3 = *(undefined4 *)(iVar1 + 4);
  return;
}


