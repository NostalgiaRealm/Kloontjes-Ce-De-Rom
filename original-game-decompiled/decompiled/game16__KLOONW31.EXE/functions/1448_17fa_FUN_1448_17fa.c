
/* ==== FUN_1448_17fa @ 1448:17fa ==== 
 * signature: ulong __stdcall16far FUN_1448_17fa(long * param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1448:17fa-1448:1838
 */

ulong __stdcall16far
FUN_1448_17fa(long *param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  long lVar1;
  ulong uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar1 = FUN_15d8_5bea((undefined4 *)CONCAT22(unaff_SS,&local_6),
                        (undefined4 *)CONCAT22(param_4,param_3));
  uVar2 = CONCAT22(local_4,local_6);
  if (lVar1 != 0) {
    uVar2 = FUN_15d8_6b18(param_1,1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  }
  return uVar2;
}


