
/* ==== FUN_004b918b @ 004b918b ==== 
 * signature: uint __stdcall FUN_004b918b(int * param_1, void * param_2)
 * body: 004b918b-004b91bf
 */

uint FUN_004b918b(int *param_1,void *param_2)

{
  void *pvVar1;
  byte local_10c [264];
  
  FUN_004b9500(param_1,local_10c,0x104);
  pvVar1 = FUN_004b8a1f(local_10c,param_2);
  return (uint)pvVar1 & 0xffff0000;
}


