
/* ==== FUN_1608_6a1a @ 1608:6a1a ==== 
 * signature: undefined __stdcall16far FUN_1608_6a1a(long * param_1, undefined2 param_2)
 * body: 1608:6a1a-1608:6a7c
 */

void __stdcall16far FUN_1608_6a1a(long *param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 local_a;
  
  local_a = (long *)CONCAT22(param_2,param_1);
  puVar3 = (uint *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_2,param_1));
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (uint *)puVar3;
  FUN_1198_0356((int)puVar1,uVar2);
  FUN_1198_050e(puVar1,uVar2);
  FUN_11a8_0352(*(undefined4 **)(puVar1 + 0x39));
  FUN_1258_02b0((undefined2 *)param_1,param_2,DAT_1628_0d2e);
  FUN_1010_0404();
  FUN_1058_0774(local_a);
  return;
}


