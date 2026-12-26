
/* ==== FUN_10001b60 @ 10001b60 ==== 
 * signature: undefined __fastcall FUN_10001b60(int param_1)
 * body: 10001b60-10001ba2
 */

void __fastcall FUN_10001b60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 4);
  while ((puVar1 != (undefined4 *)0x0 && (iVar2 = FUN_10006e00(), iVar2 != 0))) {
    (**(code **)(*(int *)puVar1[2] + 0x20))();
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}


