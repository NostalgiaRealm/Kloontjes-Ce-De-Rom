
/* ==== FUN_1608_6a7e @ 1608:6a7e ==== 
 * signature: undefined2 __stdcall16far FUN_1608_6a7e(undefined2 param_1, undefined2 param_2, long * param_3)
 * body: 1608:6a7e-1608:6ab0
 */

undefined2 __stdcall16far FUN_1608_6a7e(undefined2 param_1,undefined2 param_2,long *param_3)

{
  int iVar1;
  undefined2 uVar2;
  long *plVar3;
  
  uVar2 = 0;
  iVar1 = FUN_1608_6396(0,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffff;
  }
  else {
    plVar3 = (long *)FUN_1150_018e(iVar1,DAT_1628_0d2e);
    FUN_1608_6a1a((long *)plVar3,(int)((ulong)plVar3 >> 0x10));
  }
  return uVar2;
}


