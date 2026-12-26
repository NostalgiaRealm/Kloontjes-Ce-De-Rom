
/* ==== FUN_1260_00fe @ 1260:00fe ==== 
 * signature: ulong * __stdcall16far FUN_1260_00fe(int param_1, long param_2)
 * body: 1260:00fe-1260:013b
 */

ulong * __stdcall16far FUN_1260_00fe(int param_1,long param_2)

{
  ulong *puVar1;
  undefined2 unaff_SS;
  ulong *local_a;
  undefined2 local_4;
  
  local_a = FUN_10b0_082c(param_1,param_2);
  local_4 = (undefined2)((ulong)local_a >> 0x10);
  puVar1 = (ulong *)local_a;
  if (local_a != (ulong *)0x0) {
    FUN_1088_0b5a((long *)&local_a,unaff_SS);
    FUN_10f8_0102((ulong *)CONCAT22(local_4,puVar1));
  }
  return local_a;
}


