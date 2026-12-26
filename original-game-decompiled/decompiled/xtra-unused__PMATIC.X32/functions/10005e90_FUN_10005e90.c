
/* ==== FUN_10005e90 @ 10005e90 ==== 
 * signature: undefined __stdcall FUN_10005e90(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10005e90-10005f45
 */

void FUN_10005e90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_40 [2];
  tagTEXTMETRICA local_38;
  
  iVar1 = FUN_1000c7f0(*DAT_1003431c);
  GetTextMetricsA(*(HDC *)(iVar1 + 8),&local_38);
  iVar1 = FUN_1000caf0((void *)*DAT_1003431c,local_40);
  *param_1 = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_1000caf0((void *)*DAT_1003431c,local_40);
  *param_2 = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_1000caf0((void *)*DAT_1003431c,local_40);
  *param_3 = *(undefined4 *)(iVar1 + 4);
  return;
}


