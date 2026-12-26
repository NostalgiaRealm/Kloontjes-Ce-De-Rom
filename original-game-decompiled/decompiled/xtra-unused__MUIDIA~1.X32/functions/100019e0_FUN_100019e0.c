
/* ==== FUN_100019e0 @ 100019e0 ==== 
 * signature: undefined __fastcall FUN_100019e0(undefined4 * param_1)
 * body: 100019e0-10001a02
 */

void __fastcall FUN_100019e0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_10020030;
  iVar1 = *(int *)(param_1[1] + 0x18);
  if (iVar1 != 0) {
    FUN_10005e70(iVar1);
    FUN_10013d60(iVar1);
  }
  return;
}


