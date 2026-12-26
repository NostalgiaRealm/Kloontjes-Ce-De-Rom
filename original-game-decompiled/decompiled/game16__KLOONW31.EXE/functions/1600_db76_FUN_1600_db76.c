
/* ==== FUN_1600_db76 @ 1600:db76 ==== 
 * signature: undefined2 __stdcall16far FUN_1600_db76(int param_1)
 * body: 1600:db76-1600:db97
 */

undefined2 __stdcall16far FUN_1600_db76(int param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_1600_138e((int *)(long)param_1,0);
  if (puVar1 != (uint *)0x0) {
    return (int)CONCAT31((uint3)((ulong)puVar1 >> 8) & 0xff,1);
  }
  return 0;
}


