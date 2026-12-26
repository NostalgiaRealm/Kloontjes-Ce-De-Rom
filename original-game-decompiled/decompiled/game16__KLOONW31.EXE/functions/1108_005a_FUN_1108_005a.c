
/* ==== FUN_1108_005a @ 1108:005a ==== 
 * signature: undefined __stdcall16far FUN_1108_005a(undefined2 param_1, int param_2)
 * body: 1108:005a-1108:00a5
 */

void __stdcall16far FUN_1108_005a(undefined2 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)*(undefined4 *)0x4640;
  uVar1 = *puVar2;
  iVar3 = (int)uVar1 + param_2 * 6;
  *(undefined2 *)(iVar3 + -6) = param_1;
  *(undefined1 *)(iVar3 + -4) = 0;
  FUN_1108_0152((byte)param_1,param_2);
  return;
}


