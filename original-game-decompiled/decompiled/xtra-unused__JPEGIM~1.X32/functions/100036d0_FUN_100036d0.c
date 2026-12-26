
/* ==== FUN_100036d0 @ 100036d0 ==== 
 * signature: undefined __cdecl FUN_100036d0(int * param_1)
 * body: 100036d0-1000370f
 */

void __cdecl FUN_100036d0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x65];
  *puVar1 = FUN_10003400;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x66])(param_1);
  param_1[0x25] = 0;
  return;
}


