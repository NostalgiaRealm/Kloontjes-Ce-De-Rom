
/* ==== FUN_100024d1 @ 100024d1 ==== 
 * signature: undefined __cdecl FUN_100024d1(int param_1)
 * body: 100024d1-1000250c
 */

void __cdecl FUN_100024d1(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x18c);
  *(undefined1 *)((int)puVar1 + 0x155) = 0;
  puVar1[0x56] = 0;
  puVar1[8] = param_1;
  *puVar1 = FUN_1000250d;
  puVar1[1] = FUN_1000275b;
  puVar1[3] = FUN_100031eb;
  return;
}


