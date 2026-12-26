
/* ==== FUN_1000db00 @ 1000db00 ==== 
 * signature: LSTATUS __stdcall FUN_1000db00(int param_1, GUID * param_2, undefined4 * param_3)
 * body: 1000db00-1000dbbc
 */

LSTATUS FUN_1000db00(int param_1,GUID *param_2,undefined4 *param_3)

{
  int *piVar1;
  IUnknownVtbl *pIVar2;
  LSTATUS LVar3;
  LPUNKNOWN local_4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_4 = (IUnknown *)0x0;
  *param_3 = 0;
  LVar3 = FUN_1000d7c0(param_2);
  if ((LVar3 == 0) &&
     (LVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b648,&DAT_1001b2d8,&local_4), LVar3 == 0)
     ) {
    pIVar2 = local_4[1].lpVtbl;
    pIVar2[2].QueryInterface = (_func_5021 *)param_2->Data1;
    pIVar2[2].AddRef = *(_func_5022 **)&param_2->Data2;
    pIVar2[2].Release = *(_func_5023 **)param_2->Data4;
    pIVar2[3].QueryInterface = *(_func_5021 **)(param_2->Data4 + 4);
    (*local_4->lpVtbl->AddRef)(local_4);
    LVar3 = CoRegisterClassObject(param_2,local_4,4,1,(LPDWORD)&local_4[1].lpVtbl[3].AddRef);
    if (LVar3 == 0) {
      *param_3 = local_4;
      LVar3 = 0;
    }
  }
  if (local_4 != (IUnknown *)0x0) {
    (*local_4->lpVtbl->Release)(local_4);
  }
  return LVar3;
}


