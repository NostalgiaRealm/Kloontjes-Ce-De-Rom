
/* ==== FUN_1001b7e9 @ 1001b7e9 ==== 
 * signature: undefined FUN_1001b7e9(void)
 * body: 1001b7e9-1001b82c
 */

bool __thiscall FUN_1001b7e9(void *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_1001b763(param_1,param_2);
  if (piVar1 != (int *)0x0) {
    iVar3 = 0;
    uVar2 = GetWindowLongA((HWND)piVar1[7],-0x10);
    FUN_1001b22c(piVar1,(uint)((uVar2 & 0x10000000) == 0),iVar3);
  }
  return piVar1 != (int *)0x0;
}


