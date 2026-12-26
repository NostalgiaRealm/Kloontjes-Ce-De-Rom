
/* ==== FUN_1000dbc0 @ 1000dbc0 ==== 
 * signature: HRESULT __stdcall FUN_1000dbc0(undefined4 param_1, int * param_2)
 * body: 1000dbc0-1000dbf2
 */

HRESULT FUN_1000dbc0(undefined4 param_1,int *param_2)

{
  HRESULT HVar1;
  
  if (param_2 != (int *)0x0) {
    HVar1 = CoRevokeClassObject(*(DWORD *)(param_2[1] + 0x28));
    if (HVar1 != 0) {
      return HVar1;
    }
    (**(code **)(*param_2 + 8))(param_2);
  }
  return 0;
}


