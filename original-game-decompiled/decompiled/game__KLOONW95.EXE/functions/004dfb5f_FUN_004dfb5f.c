
/* ==== FUN_004dfb5f @ 004dfb5f ==== 
 * signature: void * __stdcall FUN_004dfb5f(byte * param_1, void * param_2)
 * body: 004dfb5f-004dfb82
 */

void * FUN_004dfb5f(byte *param_1,void *param_2)

{
  byte bVar1;
  
  bVar1 = *param_1;
  FID_conflict__memcpy(param_2,param_1 + 1,(uint)bVar1);
  *(undefined1 *)((uint)bVar1 + (int)param_2) = 0;
  return param_2;
}


