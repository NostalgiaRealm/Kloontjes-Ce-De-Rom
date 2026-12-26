
/* ==== FUN_0043ef4b @ 0043ef4b ==== 
 * signature: bool __stdcall FUN_0043ef4b(HWND param_1, int * param_2, undefined2 * param_3)
 * body: 0043ef4b-0043efe0
 */

bool FUN_0043ef4b(HWND param_1,int *param_2,undefined2 *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if ((param_1 == (HWND)0x0) || (DAT_005271bc == 0)) {
    pvVar1 = (HANDLE)0x0;
  }
  else {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_005271bc);
  }
  if ((((uint)pvVar1 & 1) == 0) && ((DAT_0052b24c == 0 || (param_1 != DAT_0052b250)))) {
    iVar2 = 0;
    if (DAT_0052b240 != 0) {
      iVar2 = DAT_0052b244;
      uVar3 = DAT_005364b8;
    }
  }
  else {
    iVar2 = GetWindowLongA(param_1,0x1e);
    if (iVar2 != 0) {
      uVar3 = *(undefined2 *)(**(int **)(iVar2 + 0x82) + 0x14);
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = uVar3;
  }
  return (bool)('\x01' - (iVar2 == 0));
}


