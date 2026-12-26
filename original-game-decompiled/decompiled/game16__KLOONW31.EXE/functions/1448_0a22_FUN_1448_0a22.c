
/* ==== FUN_1448_0a22 @ 1448:0a22 ==== 
 * signature: long __stdcall16far FUN_1448_0a22(undefined4 * param_1, undefined4 * param_2, ulong param_3, undefined4 param_4, int * param_5)
 * body: 1448:0a22-1448:0a6c
 */

long __stdcall16far
FUN_1448_0a22(undefined4 *param_1,undefined4 *param_2,ulong param_3,undefined4 param_4,int *param_5)

{
  int unaff_SS;
  long lVar1;
  undefined1 local_3e [56];
  long local_6;
  
  local_6 = FUN_1450_125c((int)local_3e,unaff_SS,param_5);
  if (local_6 == 0) {
    lVar1 = FUN_1500_00e4(param_1,param_2,param_3,param_4);
    local_6 = lVar1;
    FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_3e));
  }
  return local_6;
}


