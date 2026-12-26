
/* ==== FUN_1000cccb @ 1000cccb ==== 
 * signature: undefined4 __cdecl FUN_1000cccb(PEXCEPTION_RECORD param_1, EHRegistrationNode * param_2, DWORD param_3, undefined4 param_4, int * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 1000cccb-1000cd88
 */

undefined4 __cdecl
FUN_1000cccb(PEXCEPTION_RECORD param_1,EHRegistrationNode *param_2,DWORD param_3,undefined4 param_4,
            int *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  FARPROC pFVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  
  if (*param_5 != 0x19930520) {
    FUN_1000eb3d();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pFVar1 = *(FARPROC *)(param_1->ExceptionInformation[2] + 8), pFVar1 != (FARPROC)0x0)
         ) {
        bVar2 = FUN_1000eaa9(pFVar1);
        if (CONCAT31(extraout_var,bVar2) != 0) {
          uVar3 = (**(code **)(param_1->ExceptionInformation[2] + 8))
                            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          return uVar3;
        }
        FUN_1000eb3d();
      }
      else {
        FUN_1000cd89(param_1,param_2,param_3,param_4,(int)param_5,(char)param_8,param_6,param_7);
      }
    }
  }
  else if ((param_5[1] != 0) && (param_6 == 0)) {
    FUN_1000d147((int)param_2,param_4,(int)param_5,-1);
  }
  return 1;
}


