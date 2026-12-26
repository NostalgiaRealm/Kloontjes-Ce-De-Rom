
/* ==== FUN_1608_7254 @ 1608:7254 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_7254(undefined4 param_1)
 * body: 1608:7254-1608:7278;1608:727a-1608:729a
 */

undefined4 __stdcall16far FUN_1608_7254(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 local_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)*(int *)((int)param_1 + 0x11c);
  iVar2 = *(int *)((int)param_1 + 0x11e);
  if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
    local_a = 0xffffffff;
  }
  else {
    puVar3 = (undefined2 *)((int)*puVar1 + 0x20);
    (*(code *)*puVar3)();
  }
  return local_a;
}


