
/* ==== FUN_1608_0fc6 @ 1608:0fc6 ==== 
 * signature: undefined __stdcall16far FUN_1608_0fc6(void)
 * body: 1608:0fc6-1608:0ff0;1608:0ff2-1608:0ff8
 */

void __stdcall16far FUN_1608_0fc6(void)

{
  undefined2 *puVar1;
  
  if (*(long *)0xd034 != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xd034 + 0xc);
    (*(code *)*puVar1)();
    return;
  }
  return;
}


