
/* ==== FUN_1608_6396 @ 1608:6396 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_6396(int param_1, long * param_2)
 * body: 1608:6396-1608:63d6
 */

undefined2 __stdcall16far FUN_1608_6396(int param_1,long *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  if (DAT_1628_0d2e != (undefined4 *)0x0) {
    puVar2 = FUN_11c0_095a(param_1,(long *)0x0,(undefined4 *)0x0,param_2,(undefined4 *)DAT_1628_0d2e
                           ,(int)((ulong)DAT_1628_0d2e >> 0x10));
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined2 *)((int)*puVar2 + 0x804);
    }
  }
  return uVar1;
}


