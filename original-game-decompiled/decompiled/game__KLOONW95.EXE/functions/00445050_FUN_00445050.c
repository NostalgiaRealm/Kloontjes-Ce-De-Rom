
/* ==== FUN_00445050 @ 00445050 ==== 
 * signature: undefined4 __stdcall FUN_00445050(undefined4 * param_1)
 * body: 00445050-00445065
 */

undefined4 FUN_00445050(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0044eb17();
  uVar2 = FUN_0044c17a(piVar1);
  *param_1 = uVar2;
  return 0;
}


