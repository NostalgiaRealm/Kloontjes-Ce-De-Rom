
/* ==== FUN_1120_089a @ 1120:089a ==== 
 * signature: undefined4 __stdcall16far FUN_1120_089a(undefined2 param_1, long param_2, undefined2 * param_3, int * param_4)
 * body: 1120:089a-1120:090d
 */

ulong * __stdcall16far
FUN_1120_089a(undefined2 param_1,long param_2,undefined2 *param_3,int *param_4)

{
  long lVar1;
  ulong *puVar2;
  int local_6;
  
  puVar2 = (ulong *)param_4;
  lVar1 = FUN_1068_03d0(param_4);
  puVar2 = FUN_1078_02d4(param_1,lVar1 + param_2,(ulong *)puVar2,(int)((ulong)puVar2 >> 0x10));
  local_6 = (int)lVar1;
  if (DAT_1628_11b2 == 0) {
    FUN_1120_0a98(param_2,(undefined2 *)
                          CONCAT22(((int *)param_4)[1],(undefined2 *)(local_6 + *param_4)),param_3);
  }
  else {
    puVar2 = (ulong *)0x0;
  }
  return puVar2;
}


