
/* ==== FUN_10005bef @ 10005bef ==== 
 * signature: undefined __cdecl FUN_10005bef(int * param_1)
 * body: 10005bef-10005d08;10005d25-10005d57
 */

void __cdecl FUN_10005bef(int *param_1)

{
  void *pvVar1;
  undefined1 local_44 [64];
  
  FID_conflict__memcpy(local_44,param_1,0x40);
  _memset(param_1,0,0x1ac);
  FID_conflict__memcpy(param_1,local_44,0x40);
  param_1[0x1c] = 0x2000;
  pvVar1 = FUN_1000fc25(param_1,param_1[0x1c]);
  param_1[0x1b] = (int)pvVar1;
  pvVar1 = FUN_1000fcb0(param_1,0x38);
  param_1[0x1a] = (int)pvVar1;
  *(code **)(param_1[0x1a] + 0x20) = FUN_1000565b;
  *(code **)(param_1[0x1a] + 0x24) = FUN_100056e5;
  *(int **)(param_1[0x1a] + 0x28) = param_1;
  pvVar1 = operator_new(param_1[0x1a],s_1_0_4_1002f398,0x38);
  switch(pvVar1) {
  case (void *)0x0:
    break;
  case (void *)0xfffffffa:
    FUN_100054e0(param_1,s_zlib_version_1002f3ac);
    break;
  default:
    FUN_100054e0(param_1,s_Unknown_zlib_error_1002f3bc);
    break;
  case (void *)0xfffffffc:
  case (void *)0xfffffffe:
    FUN_100054e0(param_1,s_zlib_memory_1002f3a0);
  }
  *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
  *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
  FUN_1000596a((int)param_1,0,0);
  return;
}


