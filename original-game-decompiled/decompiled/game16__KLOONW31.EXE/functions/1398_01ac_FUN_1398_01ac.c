
/* ==== FUN_1398_01ac @ 1398:01ac ==== 
 * signature: undefined __stdcall16far FUN_1398_01ac(undefined4 param_1)
 * body: 1398:01ac-1398:0208
 */

void __stdcall16far FUN_1398_01ac(long param_1)

{
  undefined2 *puVar1;
  long lVar2;
  
  if (param_1 == 0) {
    lVar2 = -0x7ffbfffa;
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)((int)param_1 + 0x118) + 0x48);
    lVar2 = (*(code *)*puVar1)();
    if (lVar2 == 0) {
      FUN_11c0_0164(param_1);
      return;
    }
  }
  FUN_1608_70c6((uint)lVar2,(int)((ulong)lVar2 >> 0x10));
  return;
}


