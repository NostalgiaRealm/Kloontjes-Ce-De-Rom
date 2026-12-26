
/* ==== FUN_004507f5 @ 004507f5 ==== 
 * signature: undefined4 __stdcall FUN_004507f5(undefined4 param_1, uint * param_2)
 * body: 004507f5-00450859
 */

undefined4 FUN_004507f5(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int *in_stack_00000018;
  uint local_108 [65];
  
  puVar1 = param_2;
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)&DAT_00527088;
  }
  FUN_0050e960(local_108,puVar1);
  uVar2 = FUN_004507b7((char *)local_108,&DAT_00528094);
  if ((uVar2 == 0) && (uVar2 = FUN_004507b7((char *)local_108,&DAT_0052808c), uVar2 == 0)) {
    return 0;
  }
  (**(code **)(*in_stack_00000018 + 0x10))(in_stack_00000018,param_2);
  return 0;
}


