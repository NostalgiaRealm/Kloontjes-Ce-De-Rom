
/* ==== FUN_10017492 @ 10017492 ==== 
 * signature: undefined1 __cdecl FUN_10017492(undefined4 * param_1, uint * param_2)
 * body: 10017492-100174d2
 */

undefined1 __cdecl FUN_10017492(undefined4 *param_1,uint *param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_100174d3(param_2,local_8);
  (**(code **)(*(int *)*param_1 + 0xac))(*param_1,local_8,local_c);
  return local_c[0];
}


