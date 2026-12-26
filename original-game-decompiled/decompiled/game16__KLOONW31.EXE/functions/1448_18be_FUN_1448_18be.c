
/* ==== FUN_1448_18be @ 1448:18be ==== 
 * signature: ulong __stdcall16far FUN_1448_18be(long * param_1, undefined4 param_2, long param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1448:18be-1448:1900
 */

ulong __stdcall16far
FUN_1448_18be(long *param_1,undefined4 param_2,long param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined2 unaff_SS;
  long lVar1;
  ulong uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar1 = FUN_15d8_5bea((undefined4 *)CONCAT22(unaff_SS,&local_6),
                        (undefined4 *)CONCAT22(param_5,param_4));
  uVar2 = CONCAT22(local_4,local_6);
  if (lVar1 != 0) {
    uVar2 = FUN_15d8_8290(param_1,1,param_2,param_3,(undefined4 *)CONCAT22(param_5,param_4));
  }
  return uVar2;
}


