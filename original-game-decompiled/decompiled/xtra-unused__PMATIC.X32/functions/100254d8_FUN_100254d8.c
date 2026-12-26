
/* ==== FUN_100254d8 @ 100254d8 ==== 
 * signature: undefined FUN_100254d8(void)
 * body: 100254d8-1002551b
 */

bool __thiscall FUN_100254d8(void *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_10025452(param_1,param_2);
  if (piVar1 != (int *)0x0) {
    iVar3 = 0;
    uVar2 = GetWindowLongA((HWND)piVar1[7],-0x10);
    FUN_10024f1b(piVar1,(uint)((uVar2 & 0x10000000) == 0),iVar3);
  }
  return piVar1 != (int *)0x0;
}


