
/* ==== FUN_10003110 @ 10003110 ==== 
 * signature: undefined __cdecl FUN_10003110(int param_1)
 * body: 10003110-10003150
 */

void __cdecl FUN_10003110(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x18);
  *(undefined4 **)(param_1 + 0x194) = puVar1;
  *puVar1 = FUN_10003400;
  puVar1[1] = FUN_100036d0;
  puVar1[2] = FUN_10003160;
  puVar1[3] = FUN_100033e0;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  return;
}


