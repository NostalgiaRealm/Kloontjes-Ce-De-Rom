
/* ==== FUN_15e0_0ffc @ 15e0:0ffc ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_0ffc(undefined4 param_1, char * param_2)
 * body: 15e0:0ffc-15e0:101c
 */

undefined2 __cdecl16far FUN_15e0_0ffc(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  lVar2 = FUN_1448_1dca(param_2,(int *)CONCAT22((int)((ulong)uVar1 >> 0x10),
                                                (int *)((int)uVar1 + 0x18)));
  return (int)lVar2;
}


