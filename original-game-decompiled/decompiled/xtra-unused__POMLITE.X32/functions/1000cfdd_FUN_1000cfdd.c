
/* ==== FUN_1000cfdd @ 1000cfdd ==== 
 * signature: undefined __cdecl FUN_1000cfdd(PEXCEPTION_RECORD param_1, EHRegistrationNode * param_2, DWORD param_3, undefined4 param_4, int param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 1000cfdd-1000d0ae
 */

void __cdecl
FUN_1000cfdd(PEXCEPTION_RECORD param_1,EHRegistrationNode *param_2,DWORD param_3,undefined4 param_4,
            int param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  DWORD *pDVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  pDVar1 = FUN_1000d6d4();
  if (((pDVar1[0x19] == 0) ||
      (iVar2 = FUN_1000b517(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8)
      , iVar2 == 0)) &&
     (piVar3 = (int *)FUN_1000d0af(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4)) {
    do {
      if ((*piVar3 <= param_6) && (param_6 <= piVar3[1])) {
        iVar4 = piVar3[3] * 0x10 + piVar3[4];
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          FUN_1000d20a(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar4 + -0x10),(byte *)0x0,
                       piVar3,param_7,param_8);
        }
      }
      piVar3 = piVar3 + 5;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}


