
/* ==== FUN_1000d20a @ 1000d20a ==== 
 * signature: undefined __cdecl FUN_1000d20a(PEXCEPTION_RECORD param_1, EHRegistrationNode * param_2, DWORD param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 1000d20a-1000d296
 */

void __cdecl
FUN_1000d20a(PEXCEPTION_RECORD param_1,EHRegistrationNode *param_2,DWORD param_3,undefined4 param_4,
            int param_5,byte *param_6,byte *param_7,int *param_8,int param_9,
            EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (byte *)0x0) {
    FUN_1000d3d8((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  FUN_1000b41a(param_10,param_1);
  FUN_1000d147((int)param_2,param_4,param_5,*param_8);
  *(int *)(param_2 + 8) = param_8[1] + 1;
  pvVar1 = (void *)FUN_1000d297((int *)param_1,(int)param_2,param_3,param_5,
                                *(undefined **)(param_6 + 0xc),param_9);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}


