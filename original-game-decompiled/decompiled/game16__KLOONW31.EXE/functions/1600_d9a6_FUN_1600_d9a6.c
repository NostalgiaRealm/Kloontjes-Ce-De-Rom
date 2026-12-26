
/* ==== FUN_1600_d9a6 @ 1600:d9a6 ==== 
 * signature: undefined2 __stdcall16far FUN_1600_d9a6(ulong param_1)
 * body: 1600:d9a6-1600:d9c8;1600:d9ca-1600:d9cf
 */

undefined2 __stdcall16far FUN_1600_d9a6(ulong param_1)

{
  long lVar1;
  
  lVar1 = FUN_1600_115e(param_1);
  if (lVar1 != 0) {
    return (int)CONCAT31((uint3)((ulong)lVar1 >> 8) & 0xff,1);
  }
  return 0;
}


