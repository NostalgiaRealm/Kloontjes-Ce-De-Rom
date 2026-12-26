
/* ==== FUN_005017ce @ 005017ce ==== 
 * signature: ushort __stdcall FUN_005017ce(int * param_1, char param_2)
 * body: 005017ce-005017ee
 */

ushort FUN_005017ce(int *param_1,char param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_0044cf30(param_1,param_2);
  return (puVar1 == (uint *)0x0) - 1 & 0xffce;
}


